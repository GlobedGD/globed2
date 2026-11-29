## v2.3.1

* Fix crash during preloading on Android32
* Fix platformer saves being broken and sometimes crashing the game when connected to a server
* Fix 2-player mode buttons being always visible and allowing you to show a popup to any person
* Fix numbers being impossible to type in some text inputs
* Fix crash in settings on MacOS (by requiring Geode v6.1.0+, which fixes this)
* Prompt to refresh login when an authentication error happens

## v2.3.0

* Geometry Dash v2.2091 support
* Switch to the Async Load API mod for even faster loading of player icons & death effects
* Switch to the Argon mod for authentication and linking of Discord accounts
* Fix link button in levels not being clickable without Better Touch Prio mod
* Fix potential corruption of textures during texture reload
* Expand soft-link API: add support for making Globed modules plus 2 new API namespaces
* Fix API functions not being exported in the mod
* Several other API fixes, including making `api::room` thread-safe and the introduction of level ID namespaces

## v2.2.2

* Fix missing text in consent popup
* Fix crash after issuing moderation actions

## v2.2.1

* Fix crash when opening player list on Windows

## v2.2.0

While a small update on the outside, this update brought a lot of internal reworks, as well as a server event system that allows mod developers to send custom data to other players through the Globed API!

* Add back level percentage & best platformer time of other players in the pause menu
* Disable user settings by default - if you want to hide yourself, you must first re-enable them in settings
* Allow unlinking a Discord account in-game
* Remove error popup when Separate Dual Icons is loaded, since the recent update fixed the incompatibility
* Add buttons to ban/kick players from the room without exiting the level
* Improve player interpolation, reduce jitter and random teleports
* Add a button to copy the link for Discord link process, in case opening a browser fails
* The game server list now shows the player count on each server
* Update Argon to v1.5.0 to fix authentication failures if the user is comment/message banned
* Automatic game server selection no longer uses ping alone, now also factoring in server load
* Make it possible to opt out of the progress bar fix, due to it breaking certain mods
* Fix player names being mirrored when entering mirror portal
* Fix a bug causing IPv6 connections to sometimes be deprioritized unintentionally
* Fix a bug leading to IPv6 system DNS servers never being used
* Many internal improvements

For mod developers using the API:
* New Server Events API, see [documentation](https://github.com/GlobedGD/globed2/blob/main/docs/server-events.md)
* New `globed::api::room` namespace with room-related functions

## v2.1.4

* Fix tiny player textures when using High Graphics on Mobile mod (and other mods that may use absolute paths for icons)

## v2.1.3

* Fix crash when starting switcheroo
* Fix texture loading crashing on Android due to unsafe file reading
* Fix the line over players in the progress bar being invisible
* Several network fixes for unstable links (namely reconnection, quicker disconnects, retransmission improvements)

## v2.1.2

* Fix room settings not being modifiable on the room creation menu

## v2.1.1

* Fix a deadlock causing hangs or crashes during authentication

## v2.1.0

* Add <cg>fast asynchronous icon loading</c>, eliminating most <cr>lag spikes</c> when a player joins even if <cy>Preload Assets</c> is disabled
* Add several more <cg>optimizations</c> to improve performance with a large amount of players
* Add <cy>emote opacity</c> setting
* Replace the clumsy <cb>Discord</c> link system with a faster, more convenient system that uses OAuth2
* Allow linking a <cb>Discord</c> account without exiting the level
* Add a developer option to show a <cy>performance overlay</c>
* Add a <cy>packet loss</c> counter to the ping overlay (only shown when loss is detected)
* Offload all audio decoding to a thread, preventing lag spikes when someone uses voice chat
* Hook some slow parts of the game to increase performance
* Disable culling in the editor to prevent all players disappearing
* Refresh icons every time you reopen a level instead of having to reconnect to the server
* Allow everybody in the room to see room settings instead of just the owner
* Make the level list scrollable by dragging the view button (note: this requires the Better Touch Prio mod to be installed)
* Remove some duplicate emotes; add heart & broken heart emotes
* Show the keybind to undeafen in the deafened notification
* Fix players staying on the voice overlay forever after leaving the level
* Add `globed::api::getPlayerIds`, `getPlayers`, `getPlayerCount`; fix crash in `globed::api::available()`
* Fix misnamed SFX files causing 2 emotes to not play SFX
* Fix several rare crashes & visual bugs
* Fix Globed features to have consistent names
* Fix minor typos in the UI
* Fix server label in the menu not respecting room override

## v2.0.2

* Fix emote SFX being loud for a millisecond when played
* Fix players (including own player) completely disappearing on Android
* Fix iOS robot animation crash

## v2.0.1

* Improve performance by a lot, especially on levels with lots of people
* Fix progress being tracked on startpos levels when connected to Globed (sorry!)
* Fix crash on MacOS when connecting to the server
* Fix lagspikes when emote SFX are played, by loading sounds asynchronously
* Fix main menu looking messy on more squary aspect ratios like 4:3
* Fix wss:// connections being non functional and ws:// connnections using wrong port
* Skip preloading icons and/or death effects if the device is low on free memory
* Add `globed::api::game::updateLocalIcons()`

## v2.0.0

After a long pause, this update brings <cg>an entire rewrite</c> to Globed and the server, and we are very happy to finally release it.

Major changes:
* <cj>Quick Chat</c> was added, allowing players to send <cp>emotes</c> during gameplay!
* Player interpolation has been <cy>rewritten</c>, and now player movement should be <cj>way smoother</c>, even on worse connections
* Servers are now only used for <cg>gameplay</c>, meaning you can see rooms and players across <cj>different servers</c>
* Rooms now can be <cj>Follower Rooms</c>, which makes it so that every player gets <cg>automatically warped</c> to any level the <cj>room creator</c> joins
* Rooms now can have <cj>Teams</c>, to make it easy to separate players for minigames
* A new mode was added (as a <cy>room setting</c>): <cy>Switcheroo!</c> In this mode players randomly swap and take turns to beat the level together, first commissioned by Doggie for a [video](https://www.youtube.com/watch?v=u-3rZHIZZsE)
* Regular players will no longer be able to set <cy>room names</c>, due to frequent <cr>abuse</c> of the feature to type <cy>offensive messages</c>
* Room owners can now <cy>kick and ban</c> people from their rooms
* Players now must link their <cb>Discord</c> account to use <cy>voice chat</c>, to help reduce ban evasion
* Added <cj>two APIs</c> that allow mod developers to interact with various parts of Globed (see [Globed API page](https://github.com/GlobedGD/globed2/blob/main/docs/link-api.md))

Added / reworked:
* Networking was remade from scratch, featuring full support for <cy>IPv4 and IPv6</c> over <cj>UDP/TCP/QUIC</c> connections, better <cp>bandwidth</c> usage and significantly improved (re)connecting logic
* <cj>2 player mode</c> received a bunch of fixes, and linking to others is now way clearer
* Rooms will by default <cg>automatically pin</c> the level played by the host, making it easier for everyone to join
* Discord linking is now <cg>more interactive</c> and simpler to do
* Asset preloading has been made much faster, which should be especially noticable on Windows, MacOS and Android. The [ImagePlus](mod:prevter.imageplus) mod is now an optional dependency which makes it *even faster*, allowing Globed to decode all textures straight into your GPU
* Credits menu is now automatically updated server-side
* Community Figures now have their own role in-game (if you have it in <cb>Discord</c>, get it by linking your account)
* UI has been touched up in many places for better looks and clarity
* <cj>Streamer Mode</c> setting was added, which will hide room password and ID
* <cj>Ping overlay</c> is now hidden by default when not connected to Globed
* Certain settings were split into two, for choosing different behavior for classic and platformer
* You can now search for players in the in-game player list menu
* Most textures are now in separate files rather than a spritesheet, making it easier for texture pack developers to change Globed textures
* <cj>Name gradients</c> have been changed to be way more pretty for the roles that have them
* Added <cj>Contributor</c> role and badge for people that contributed to the mod
* Added player counts inside level lists
* Added an improved consent popup when first launching the mod
* Added a setting that allows you to disable receiving <cy>notices from moderators</c>
* Show rooms of friends at the top of room list
* Automatically lower the used bandwidth when the game is minimized or user is AFK for a while
* Voice chat overlay now doesn't show players unless actively speaking (or making other noise)
* Voice chat overlay can now be repositioned
* Featured levels now have a queue system and will be consistently featured
* The level list now has a message that clarifies its purpose, due to people often finding it confusing
* Players, names, emotes, etc. are now rendered in front of all level objects (experimental and may be reverted in the future)

Fixed / removed:
* Player list and room list menus now should be way less laggy
* Certain <cy>rarely used</c> settings were removed, however they might get added in the future: DNS over HTTPS, Server relays
* Discord RPC setting was removed, the <cb>Discord Rich Presence</c> mod is planning on adding Globed support entirely in that mod
* Levels are redownloaded less, e.g. when joining someone Globed will try to see if the level is saved already
* Default mini icon now will apply for other players if you have it enabled
* Various small bugs have been fixed, of which I cannot remember any :D

## v1.8.5

* Fix crash when receiving a notice in the editor
* Fix huge memory leak that happens overtime whenever you join a level with other players
* Fix the room owner rotation feature not actually working when the original room host rejoins a room
* Fix one of the players having broken 2nd player mechanics in 2-player mode rooms (this makes it way more playable)
* Add the ability to cancel a connection, without having to wait until it finally fails
* Add DNS over HTTPS setting, to help bypass potential DNS-based blocks

## v1.8.4

* Fix rare crash when leaving a level
* Fix `globed-no-ssl-verification` launch option not applying to Argon
* Fix some SSL verification errors on Windows
* Rebuild against Geode v4.5.0 to fix crashes during game exit

## v1.8.3

* fix mod not loading

## v1.8.2

* Add a new setting that forces the use of TCP for all packets, which may fix some connection issues at the cost of potential higher latency
* Fix connection popup showing blank text sometimes
* Fix unlisted levels being joinable through the player list in some situations
* Fix friends not showing at the top of the player list anymore
* Fix the popup saying microphone doesn't work showing up on Windows
* Try to load mod's default textures if a broken texture pack is detected
* Add new consent notice when first using the mod (will be shown to everyone after updating)
* Add proper mod panel button in the globed menu
* Hopefully fix some SSL issues

## v1.8.1

* Fix more issues related to texture packs
* Fix authentication not working on Amazon store version of GD
* Fix argon token not being regenerated upon auth failure

## v1.8.0

* Add iOS support (may be unstable, please report issues!), for guide on installing Geode on iOS check [this page](https://github.com/geode-sdk/ios-launcher/blob/main/INSTALL.md)
* Add ability to create <cg>setting profiles</c> and toggle between them
* \-- This allows you to easily change many settings at once, for example if attending some event
* \-- The amount of save slots is unlimited and you can give them custom names
* Add a <cg>Connection Test</c> menu in settings, to make it easier to debug network issues
* Added a <cg>Connection Relay</c> feature, and now the main servers have a relay hosted in Russia, to combat the common connection issues for people in Russia
* Remove <cy>Custom Keybinds</c> dependency, add ability to change the keybinds <cg>in settings</c> (thanks [LimeGradient](user:7214334)!)
* Add ability to <cj>reply</c> when you get a Globed notice from a moderator (not always enabled)
* Gauntlet levels now show the <cg>player count</c> under them (thanks [LimeGradient](user:7214334)!)
* Added the total room count to the rooms list popup (thanks [LimeGradient](user:7214334)!)
* Make even more corrections to the texture pack detection algorithm, add better debug information
* Make it so that the original room owner becomes the owner again if they leave and rejoin the room
* Added a keybind that lets you toggle <cj>visibility</c> of other players while in a level
* Show the <cg>server rules</c> to the user when first connecting (thanks [TechStudent10](user:20284359))
* Fix bugs with <cr>deaths not being detected</c> in 2-player mode or Death Link
* Significant performance <cg>improvements</c>
* Automatically suggest the user to run a <cg>Connection Test</c> if it's detected that players are not appearing in levels
* Improve UX during server connection
* Use new authentication API (Argon), improve error messages for authentication issues, especially for people that are at the limit of sent messages
* Add GDPS detection, warn user if trying to connect to the main server on a GDPS (thanks [km7dev](user:7236822) for the mod Server API!)
* Highlight and show an icon near the room host
* Only load maximum 250 people in the global room to prevent freezes
* Show a more descriptive popup when getting muted / banned
* If trying to talk while muted, the icon above the player will reflect the mute state
* Improve textures of some buttons
* Fix error 10038 when trying to connect to a server
* Fix crashing when connecting to a server that is down
* Fix very rare crash when closing the Globed layer
* Fix rare "invalid unordered_map key" crash when in a level
* Fix certain rare crashes and hangs when closing the game
* Fix some minor incompatibilities with More Icons
* Some other small fixes and qol additions

For developers: Added an event based API to allow mod developers to implement better compatibility with Globed.

* Currently not many functions are available, but the API will expand in the future
* Feel free to suggest more features by making an issue or simply messaging me (dank_meme01) on Discord
* Documentation is available [here](https://github.com/GlobedGD/globed2/blob/main/docs/api-docs.md)

## v1.7.2

* Make some corrections to the texture pack detection algorithm
* Fix rare crash when viewing changelog popup
* Fix rare crash caused by a race condition

## v1.7.1

* Fix room password popup having broken UI

## v1.7.0

* Port to Geode v4.0.0
* Added a <cg>2-player mode room setting</c>, allowing you to play 2-player levels with a remote friend
* Added a way to <cg>filter levels</c> in the Globed level list
* Added a mechanism that allows for compatibility with <cr>outdated mod versions and game versions</c>
* Make the direct connection popup allow for 64 characters in the address instead of 21
* Added some guides to the GitHub repository (currently only a guide on how to use certain launch options)
* Added a 'cheat indicator' to the room creation UI, to show which settings enable safe mode
* Improve error messages in failed web requests
* Improve sliders (volume, etc.) in UI, now no longer squished!
* Improve server security & performance
* Improve packet fragmentation algorithm
* Revamp moderator panel
* Add a way to override the main server URL (for GDPS owners). The searched sources are, in order:
* \-- `GLOBED_MAIN_SERVER_URL` environment variable
* \-- `globed-server-url.txt` in the game folder
* \-- `globed-server-url.txt` in the mod config folder
* \-- `globed-server-url.txt` in the mod save directory
* \-- Default value, `https://main.globed.dev`
* Fix crash when trying to join a room with an unlisted/deleted level
* Fix minor memory leak whenever any player leaves the level :P (thanks sleepyut)
* Fix crashes when using an outdated texture pack that modifies Globed textures
* Fix some logic issues in the audio recording system
* Fix a rare crash during closing the game that no one except Brittank88 ever experienced :D
* Fix rare multithreading crash when loading into the main menu

## v1.6.2

* Fix crashes on some Windows devices

## v1.6.1

* Fix crash when pressing any key on Mac
* Fix crash when opening the globed menu on Mac
* Fix player list looking weird after leaving a room with a pinned level
* In Death Link, faster reset will now be enabled for everyone if the room creator has it enabled
* Add verification for discord linking
* Only show 1 badge near a player's name when in a level

## v1.6.0

* Add a way to <cg>pin a specific level</c> in a room
* \-- If you are a room creator, there will now be a <cp>new button</c> whenever opening an online level
* \-- The chosen level will be <cg>pinned</c> at the top of the player list in the globed menu
* \-- Thanks [TechStudent10](user:20284359) for implementing this (and [Dasshu](user:1975253) for the textures!)
* Add a <cg>popup</c> showing the <cy>changelog</c> of the most recent update
* Change the invisibility button to instead open a popup with more advanced options
* \-- You can now choose to separately hide yourself from the player list, the level, or the invite list
* Add a new Discord bot for supporters to be able to obtain their in-game roles without having to ask a staff member
* Show all the <cp>badges</c> of a player instead of just one at a time (for example <cg>Mod</c> & <cp>Booster</c>) (thanks [Kiba](user:4569963)
* When playing in a <cj>Death Link</c> room, the faster reset option is now <cy>forcefully disabled</c> for all players (to prevent <cr>desync</c>)
* Automatically <cr>block</c> invites from users that you have <cr>blocked</c> on GD
* Change the player list to sort players in a <cp>random order</c>, to fight against people making alt accounts to promote their levels
* Add a <cy>Force Progress Bar</c> setting, that makes it so that the progress bar is enabled if you are connected to the server, when it's otherwise disabled (thanks TechStudent10!)
* Add Node IDs dependency
* Remove Custom Keybinds dependency from Android, as it was unused
* Various security improvements

Bugfixes:

* Fixed some <cy>login issues</c> (login taking a very long time and sometimes failing for no reason)
* Fixed player names and status icons <cr>not rotating</c> together with the camera (i.e. arrow trigger)
* \-- You can return to the old behavior by disabling the "Rotate names" setting
* \-- Thanks [TheSillyDoggo](user:16778880) for implementing this!
* Fixed crash caused by closing the globed menu too fast
* Fixed crash when muting a user that has exited the level
* Fixed room name <cr>overlapping</c> other UI elements in the room listing
* Fixed player count going up to 4 digits on android (and cap to 10000 instead of 65535)
* Fixed crash on entering a level when Force Platformer is enabled in <cg>Megahack</c>
* Fixed the room listing getting <cr>closed</c> when trying to join a room, even if joining fails
* Fixed <cg>"Player"</c> with default icons showing up in the player list
* Fixed ship fire showing near invisible players
* Change max web request timeout to be <cg>10 seconds</c> in most places instead of <cy>3 or 5 seconds</c>

## v1.5.1

* Fix Globed not loading on Android due to missing Custom Keybinds dependency

## v1.5.0

* Add a Death Link setting to rooms, which causes all players in the level to die if one of them dies
* \-- **Huge thanks to <cg>Alphalaneous</c> for making the DeathLink mod and allowing us to use their idea**
* Add ability for the room owner to close the room (kicks all players)
* Change the Receive Invites From setting to friends only by default instead of everyone
* Fix the player not being disconnected from the server if they log out of their GD account
* Fix crash when closing the featured level list too fast
* Fix spammy error popups on self-hosted servers when no featured level is selected
* Add an age warning to the discord invite button

## v1.4.5

* Add player counts to the featured level list
* Make player names in invites clickable to bring up their profile
* Fix some bugs with the featured level list
* Fix level ordering in the saved tab (again)
* Fix "Receive Invites From" setting crashing the game
* Fix the next arrow button showing on the last page of the featured level list

## v1.4.4

* Add Globed Featured Levels (thanks [Kiba](user:4569963))
* \-- A level will be chosen every few days to be featured on Globed
* \-- Levels can be rated Featured, Epic and Outstanding
* Levels played on Globed are now put at the top of the saved levels list, rather than the bottom
* Hopefully fix room list not loading on some devices
* Change the icon used in Discord RPC integration to a better one
* Various small fixes and UI changes

## v1.4.3

* Fix crash on ARM MacOS when a player with an animated name is online
* Fix rare crash with devtools
* Add error message when entering wrong room password
* Minor UI changes

## v1.4.2

* Put yourself at the top of the player list (thanks [Kiba](user:4569963))
* Add integration with the Discord Rich Presence mod
* \-- If you have the mod installed, you will have a special rich presence while playing on Globed
* Playing an unlisted level in the editor will no longer show the level on the level list
* \-- Note: joining an unlisted level NOT through the editor will still cause the level to be shown on the level list, as the game does not know whether the level is unlisted or not.
* Add option to disable multiplayer in the level editor
* Fix crash when completing created levels on ARM MacOS
* Fix server list being broken on MacOS
* Fix joining a room while in a level causing visual glitches until you reopen the level
* Small UI changes and fixes
* Make the main room menu significantly more optimized
* Fix weirdness when opening someone's levels or lists while in a level and then coming back
* Fix hitboxes of mini icons being too big in collision rooms
* Remove version checks when adding a new server
* Small fixes to asset preloading

## v1.4.1

* Add MacOS support
* Improve the room listing (now shows player count/limit and whether the room has collision enabled or a password set)
* Sort room list by player count
* Fix room list not starting at the top
* Fix the Audio Device and Receive Invites From settings not saving when exiting the game
* Fix weirdness when receiving an invite while in a level

## v1.4.0

* Overhaul the room system
* \-- You can now send room invites to other players
* \-- Rooms have various settings, i.e. password, collision, player limit, name, invite-only
* \-- Public room listing that lets you discover rooms without having to be invited
* \-- You can control whether you can be invited by anybody, only friends, or by nobody
* Add user roles
* \-- Staff, supporters, etc. will have special name color, text chat color, and a badge near their name
* \-- Thanks to [LimeGradient](user:7214334), [Terma](user:4706010) and [Capeling](user:18226543) for help!
* Add editor compatibility
* \-- This does **NOT** mean you can build levels together!
* \-- If you are the creator of a level, you will be able to see other people playing while in the editor
* \-- When [EditorCollab by alk1m123](https://github.com/altalk23/EditorCollab) comes out, you will also be able to playtest non-uploaded levels together with others
* \-- Experimental, might have issues
* Add automatic reconnection to the server in case of a disconnect
* Add credits to the globed menu (thanks [TechStudent10](user:20284359) for partial help)
* Fix all unsynced clock issues (auth no longer uses TOTP)
* Fix most "unhandled packet" errors by rewriting networking core
* Fix many connection related bugs
* Ask the user if they want voice chat enabled or not on first startup
* Add a Compressed Player Count setting which changes the "X players" label to be more compact (thanks [Uproxide](user:25397826)!)
* Add support & voice chat guide buttons in the menu (thanks [Kiba](user:4569963) for the design)
* Add a gradient and an icon to your friends on the player list
* Add a way to hide yourself from the player list in menus (thanks [TechStudent10](user:20284359))
* Redesign the main menus and change textures for many of the icons
* Add much better error messages for outdated clients
* Don't play effects and animations if the player is too far, to decrease lag
* Replace the Overlay settings tab with Menus and move overlay settings into Level UI
* Pin the main server to the top of the server list and disallow deleting or modifying it
* Make some of the UI look better on weird aspect ratios (such as 4:3)
* Fix "already inside of a level" error sometimes appearing when it shouldn't, and add a way to bypass it
* Fix settings menu looking a bit broken due to a Geode update
* Fix the placeholder green icon color being a slightly different shade than the actual default green
* Fix a missing texture crash when asset preloading is disabled
* Fix progress indicator line going out of the progressbar (thanks [Terma](user:4706010))
* Lots of internal restructuring and rewrites, for improved performance and user experience
* Protocol optimization (slightly less bandwidth usage)
* Change the compiler used for Windows releases

Some of the features have been co-developed by [ninXout](user:7479054), who has now also become an official Globed developer :)

## v1.3.7

* Add a mysterious button to the room menu
* Fix interpolation issues related to vsync
* Fix being unable to restart a level with the Confirm Restart feature in BetterPause (and other bugs similar to this)

## v1.3.6

* Fix crash on startup on Android

## v1.3.5

* Fix crashes and other weird behavior when opening profiles of others when in a level
* ^ also makes it impossible to open another level while already in a level
* Fix issues with zip file texture packs
* Fix own name setting not working on Mac
* Fix crash when having the confirm quit menu open without a visible pause menu and trying to quit the level (yes this is very specific and there's like 1 person who ever encountered this)
* Fix rare crash when exiting a level
* Fix rare crash when exiting the game

## v1.3.4

* Fix player collision being broken in the editor
* Fix crash when opening player list
* Fix crash when quickly closing the level browser on Android
* Make the icons above players change their opacity too when changing player opacity

## v1.3.3

* Speed up asset preloading even more (death effects now don't preload if they are disabled or if Default death effects is enabled)
* Add a way to hide specific players
* Add an option to load assets when first joining an online level instead of on the loading screen (for Colon)
* Add an option that shows your own name above your icon
* Add ability to copy room IDs by pressing the title
* Death effects and spider animations of other players now play while paused
* Some player animations are now paused when that player is also paused
* Fix some (but not all) crashes related to asset preloading and texture packs
* Fix platformer squish animation looking wrong when jumping sideways from a wall
* Fix (yet again) progressing in levels with start positions

## v1.3.2

* **Improve loading times** - Asset preloading is now up to **3-5 times faster** on Windows (not as fast on other platforms, but still slightly faster)
* Fix rare crash when exiting a level
* Fix some crashes in the level browser on android
* Improve the platformer squish animation slightly
* Make the "outdated client" message more straightforward
* Add player counts to tower levels (**requires** Node IDs mod to be installed first to work)
* Fix progressbar icons having wrong glow when the Colored Icon Kit mod is installed
* Try to fix progressing in levels with startpos (again)
* Try to fix crashes when using a Level Edit hack
* Hide loopback devices from audio settings
* Add a way to manually set packet limit
* Fix players not appearing in a level until you move away from the spawn position

## v1.3.1

* Fix being unable to join a room on some Android devices (due to room ID input being limited to 5 characters)
* Fix the "application was in the background for too long" disconnect error sometimes appearing when it shouldn't
* Fix portal gauntlet progress resetting
* Fix some voice chat crashes on Android
* Fix progressing in levels with start positions
* Fix undeafen notification not showing up in platformers if you had proximity chat on
* Remove voice chat hints on Mac and Android (since you can't really press V there)
* Disable audio device setting on Mac and Android
* Added a report button in the user list that redirects to the Globed Discord
* Server level lists now show up to 30 levels by default, with a new option being added to increase it back to 100

## v1.3.0

**Add support for Android (both 32-bit and 64-bit) and MacOS!**

This is a **required** update, and you will not be able to connect to the server until you update the mod.

Please note that those platforms are not as thoroughly tested, so they may have issues. Additionally, talking in voice chat is **currently impossible** on all platforms except Windows, but you will still be able to hear others.

Other changes include:

* Redesign the settings menu to be more convenient (it now has tabs!)
* Enable Lower audio latency by default
* Enable Hide conditionally by default (for ping overlay)
* Add the squish animation for other players whenever they jump in platformer mode
* Add a setting to always show players, even if they are invisible
* Add deafen notifications (can be disabled in settings)
* Add better server messages for failed login attempts
* Add a voice volume slider in the player list on the pause menu
* Add player name colors to the room list
* Slightly improve bandwidth usage by optimizing the protocol
* Made the jump to level button jump to a main level page if it's a classic main level
* Fix the ball icon sometimes being displayed as a cube with Default mini icons enabled
* Fix crashes due to the menu button being removed by another mod
* Fix player count on main levels not animating together with the button
* Fix player count being in a wrong place with Compact Lists installed
* Change the scaling and pop animation of many buttons to look a bit more pretty

Thank you [Capeling](user:18226543), [ninXout](user:7479054) and [TheSillyDoggo](user:16778880) for their first contributions to the mod in this update :)

## v1.2.5

* Fix crash when browsing levels
* Fix player count label being shown in lists (in a silly place)
* Fix audio test in settings being broken
* Hide player count on levels with no people

## v1.2.4

* Add name colors to player list
* Fix the player count label being displayed when not connected to a server
* Fix player count being displayed in wrong places (like in map pack list)
* Fix the game not closing properly sometimes

## v1.2.3

* Add an option for proximity voice in non-platformer mode
* Add a player count to main levels
* Add player counts to the level browser
* Make it harder to accidentally close an error/notice popup
* Fix dual icon still being visible after exiting dual mode
* Slightly fix the layout of the voice chat overlay cells
* Fix the robot fire staying in the air after death
* Fix name searching in the admin panel

## v1.2.2

* Add a voice overlay to show who's currently speaking
* Don't record audio if voice chat is disabled (oops)
* Try to fix crashes that don't even show an error popup
* Fix a crash when connecting to an invalid server
* Fix login issues when the username has spaces
* Add a setting that lets you change opacity of the icons under the progressbar (or edge of the screen in platformer)
* Scale down the name of a server if it's too long

## v1.2.1

* Refresh server list more often (fixes some crashes and connection issues)
* Make the player list in-game more compact
* Fix some issues with the admin panel

## v1.2.0

* Fix deadlock on packet limit test failure
* Fix audio stack overflow due to high deltatime
* Add a geode setting to disable asset preloading (in case the game doesn't launch)
* Make own icon being above everyone else on the progress bar
* Server owners now have an advanced admin panel to moderate the server

## v1.1.2

* Add player searching in the player list menu
* Fix lag when activating voice chat
* Fix rare audio crashes caused by data races
* Fix crash when changing the Position setting
* Fix crash when editing a central server
* Fix robot fire sometimes randomly appearing in a level
* Fix login failed issue when changing the url of a server

## v1.1.1

* Add pages to the online level list (and fix some levels not appearing)
* Add a Hide Nearby Players setting that allows you to make nearby players transparent
* Fix some more network related issues (specifically keeping the TCP connection alive)
* Fix huge lag related to packet limit & fragmentation
* Fix huge lag when exiting a level
* Fix some audio related issues
* Fix the mute button not working immediately in platformer
* Fix the cube icon being default in levels starting with a non-cube gamemode
* Allow editing the server name even if the server is offline
* Fix being able to quit/resume the level while having the user popup opened on the pause menu
* Fix some lagspikes when recording audio
* Fix crash when connecting to an invalid server

## v1.1.0

Globed now uses a different networking protocol (hybrid TCP/UDP instead of just UDP). This should fix **many (but not all!) of the connection related issues**, such as players not loading in a level, or the player list popup taking an infinite amount of time to load.

That means this is a **required** update which bumps the protocol version to 2. You will not be able to connect to an updated server without updating the mod to this version.

If you are a server owner, please read the [server changelog](https://github.com/GlobedGD/globed2/blob/main/server/changelog.md) as there have been some changes to the server.

Additional changes include:

* Improve the **account verification** system (and enable it on the main server)
* Fix the freezes/crashes on the loading screen and update the message text at the bottom when loading icons
* Add a connection calibration button in settings (try to use it if you have connection issues)
* (Maybe) fix crash when applying a texture pack with Texture Loader
* Fix audio crash
* Add a volume indicator in the pause menu player list
* Fix the TPS cap setting being impossible to change
* Fix bug with blank names when clicking on a user to open their profile
* Make the mute button work immediately instead of with a delay
* Add an automatic rollback system for a certain save bug related to gauntlets
*  ^ in versions before v1.0.5 there used to be a bug that would cause your savefile to have some invalid levels. Now those will be automatically removed on startup.

## v1.0.5

* Preload icons on the loading screen (longer loading time but hopefully a lot less lagspikes in-game now)
* Fix disconnecting when minimizing the game
* Room popup now doesn't auto refresh, and sorts players alphabetically (also your friends are now shown before everyone else!)
* ^ same applies for the in-game player list popup
* Scroll position no longer resets when refreshing a list
* Changed the voice chat volume slider to be ranged from 0% to 200% instead of 100%
* You can now hear yourself when testing audio in settings
* Make asset preloading optional (if you have weird texture bugs, disable it in settings!)
* Hopefully fix a crash when disconnecting the active audio input device
* Maybe fixed death effects crashing the game
* Fix some crashes caused by corrupted data
* Fix gauntlet levels sometimes being broken
* Fix player opacity not working properly on spider and robot
* Add a message indicating how to use voice chat

## v1.0.4

* Make incompatible with More Level Tags (the issues were too hard to fix sorry)
* Make deafening immediate (you will stop hearing others as soon as you press B, no need to wait)
* Fix crashes on old CPUs, now for real

## v1.0.2

* Use github actions for releases (hopefully no more crashes on old CPUs)
* Add a volume slider for voice chat
* Add a button that opens the discord server
* Fixed a crash in the editor
* Fixed an incompatibility with the mod More Level Tags, should no longer crash when opening a level
