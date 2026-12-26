![DCT Patch Kit: use the game functions the ModKit keeps locked, straight from Blueprints](https://raw.githubusercontent.com/p0st21/DCT-PatchKit/main/docs/banner.png)

# DCT Patch Kit

An editor plugin for the DCT ModKit 1.0.3. It lets mod Blueprints use game functions and variables that the kit normally
locks. Mods stay normal Workshop mods: nothing from this plugin is packaged with them.

It works because these locks are flags that only the editor checks when it compiles a Blueprint. The plugin changes the
flags in the running editor. It changes no file of the kit or the game.

## Install

You need the official DCT ModKit 1.0.3 and Unreal Engine 5.8. This is for people who make mods: players don't need it.

1. Close the Unreal editor.
2. Download `DCTPatchKit-v0.1.1.zip` from [Releases](https://github.com/p0st21/DCT-PatchKit/releases).
3. Extract it into the kit's `Plugins` folder, so that `Plugins/DCTPatchKit/DCTPatchKit.uplugin` exists.
4. Open `AITycoon.uproject`, go to **Edit > Plugins**, tick **DCT Patch Kit** and restart the editor.
5. Check: the Output Log has a line that starts with `LogDCTPatchKit: Display: Opened to Blueprints`.

To remove it, untick the plugin and delete `Plugins/DCTPatchKit`.

## What it opens

| | |
|---|---|
| Call | 321 more game functions, for example `ServerHireStaff`, `ServerSetRackMode`, `ServerCreateProject` |
| Read and write | about 6,750 more variables of game classes and structs |
| Replace | network calls (`Server...`, `Client...`, `Multicast...`) in a Blueprint child of a game class |

In a graph, right-click and search for the name. Functions are under **DCT Patch**.
Full lists: [functions](FUNCTIONS.md) and [variables](VARIABLES.md). What each function does: https://dct.alastairw.uk/llms.txt

## Replacing a game object

1. Make a Blueprint child of the game's Blueprint, for example `BP_DCT_ServerRack`.
2. Point its build item at your child in `Mod/tweaks/<name>.json`:

```json
{ "tweaks": [
  { "target": "asset:/Game/DCT/Data/DA_Build_ServerRack",
    "set": { "ActorClass": "/MyMod/BP_MyRack.BP_MyRack_C" } }
] }
```

## Limits

- Code that C++ calls directly can't be replaced. That includes `OnRep_...` functions on the host.
- The game refuses to let mods swap the player controller, so its functions can be called but not replaced.
- Of 124 network calls offered for replacing, 116 were test-compiled: 102 work, 14 fail ("different signature").
- Numbers written into the game's code (for example 64 racks per project) can't be changed this way.
- What the game's mod sandbox blocks stays blocked: files, internet, console, Steam, player settings, other saves.
- Opened functions skip checks the game's menus make first. Call `Server...` functions with valid objects, and write
  variables only on the host (`Has Authority`).
- Everyone who edits such a mod needs this plugin. Without it, the kit reports errors when it compiles the Blueprint.
- A game update can rename or remove these functions. Test your mod again after each update.

## Getting past built-in limits

A number in the game's code can't be changed, but often only one function checks it. Reach the same result another way.
Tested in the kit's editor, not yet in the packaged game:

| Limit | Way around it | Test |
|---|---|---|
| 64 racks per project | Raise `Sizes[n].MaxRacks` in `DA_DCT_ProjectCatalog`, start the project with 64 racks or fewer, then add the rest with `ServerSetProjectRack` | 110 racks on one project |
| Selling an area over 60 m a side | Raise `MaxBuildDistance` and `ServerDistanceTolerance` in `BaquBuildSettings`, then call `ServerRequestRemove` for each object | 23 objects over 110 x 110 m sold |
| 160 things per blueprint paste | Split it and call `ServerPasteBlueprint` once per part, waiting for each part to finish | 196 things in two parts |

The game's own menus still show the old limits, so the mod needs its own button or tool for these.

## Replacing a system the game runs internally

`Set Component Tick Enabled` (off) stops a game component's per-frame work, and your Blueprint can do that work instead.
Tested on `DCTProjectManagerComponent`: a value the game normally overwrites stayed as the mod set it. This stops
everything that component does per frame, so your mod must do all of it. Turn it back on when the mod stops.

## Taking over the game's menus and buttons

Tested in the kit's editor by script, not yet from a packaged mod in the game.

- **Buttons:** a `DCTButton` holds a normal button in `Button`. Unbind all events from its `OnClicked`, then bind your own:
  a click now runs only the mod's code. Tested on `ProjectsNewButton` and `LabTrainButton` of `DCTAgentConsoleWidget`.
- **Whole menus:** `BP_DCT_HUD` has a class slot per menu. Change it before the level starts, because the game builds its
  menus at the start and keeps them:
  target `asset:/Game/DCT/UI/BP_DCT_HUD.Default__BP_DCT_HUD_C`, for example `RackServiceWidgetClass`.
  A child of `WBP_DCT_RackService` was used by the game. The agent console and the company menu always used the
  built-in version, whatever the slot said: take over their buttons instead.
- **Other class slots that accept a mod class** (only the value was tested, not the result in play): `EmployeeClass`,
  `FreightTruckClass`, `DeliveryPortClass`, the arcade, overdrive and whiteboard `WidgetClass`, `BuildManagerClass`,
  `HUDWidgetClass`, `MenuWidgetClass`, `HotbarWidgetClass`.
- **Calling a function by its name:** `Set Timer by Function Name` on a game object runs any of its functions that has no
  parameters. Tested with `OpenAgentConsole`.

## Building it yourself

The release already has the built plugin. To build it, you need Visual Studio with C++ and Unreal Engine 5.8:

```powershell
.\build.ps1 -EnginePath "C:\Program Files\Epic Games\UE_5.8"
```

The result is in `dist/`.

## Licence

MIT, see [LICENSE](LICENSE). This is a community project, not made or endorsed by the developer of DataCenter Tycoon.
It contains no files of the game or the ModKit.
