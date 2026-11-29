#include "InputPopup.hpp"

#include <UIBuilder.hpp>

using namespace geode::prelude;

namespace globed {

bool InputPopup::init(const char* font) {
    if (!BasePopup::init(0.f, 0.f)) return false;

    m_input = TextInput::create(0.f, "", font);
    m_input->setCommonFilter(CommonFilter::Any);
    m_mainLayer->addChild(m_input);

    m_submitBtn = Build(ButtonSprite::create("Submit", "bigFont.fnt", "GJ_button_01.png", 0.7f))
        .scale(0.8f)
        .intoMenuItem([this] {
            if (m_callback) {
                m_callback({
                    .text = m_input->getString(),
                    .cancelled = false
                });
            }

            this->onClose(this);
        })
        .scaleMult(1.1f)
        .parent(m_buttonMenu);

    return true;
}

void InputPopup::show() {
    if (m_size.width == 0.f) {
        // try to automatically determine the size based on other parameters, although not very good
        m_size.width = std::clamp(m_maxCharCount * 10.f, 160.f, 400.f);
    }

    m_size.height = 120.f;

    m_input->setContentWidth(m_size.width - 30.f);
    m_input->setPosition(m_size.width / 2.f, m_size.height / 2.f + 5.f);
    m_input->setString(m_defaultText);
    m_submitBtn->setPosition(m_size.width / 2.f, 24.f);
    m_mainLayer->setContentSize(m_size); // evil
    m_mainLayer->updateLayout();

    m_title->setLimitLabelWidth(m_size.width - 20.f, 0.7f, 0.1f);

    BasePopup::show();
}

void InputPopup::setPlaceholder(const std::string& placeholder) {
    m_input->setPlaceholder(placeholder);
}

void InputPopup::setFilter(const std::string& allowedChars) {
    m_input->setFilter(allowedChars);
}

void InputPopup::setCommonFilter(geode::CommonFilter filter) {
    m_input->setCommonFilter(filter);
}

void InputPopup::setMaxCharCount(size_t length) {
    m_maxCharCount = length;
    m_input->setMaxCharCount(length);
}

void InputPopup::setPasswordMode(bool password) {
    m_input->setPasswordMode(password);
}

void InputPopup::setDefaultText(const std::string& text) {
    m_defaultText = text;
}

void InputPopup::setCallback(geode::Function<void(InputPopupOutcome)> callback) {
    m_callback = std::move(callback);
}

void InputPopup::setWidth(float width) {
    m_size.width = width;
}

void InputPopup::onClose(cocos2d::CCObject*) {
    if (m_callback) {
        m_callback({
            .text = m_input->getString(),
            .cancelled = true
        });
    }

    Popup::onClose(nullptr);
}

InputPopup* InputPopup::create(geode::ZStringView font) {
    auto ret = new InputPopup;
    if (ret->init(font.c_str())) {
        ret->autorelease();
        return ret;
    }

    delete ret;
    return nullptr;
}

}
