# Unreal Adaptive Music System

An adaptive music plugin for **Unreal Engine 5.7** focused on vertical remixing: music is organized into configurable layers that can be enabled or disabled as gameplay changes.

The project combines **C++**, **Blueprints**, **MetaSounds**, and Unreal's **Quartz** timing concepts to provide a reusable technical-audio workflow.

## Features

- Data-driven adaptive music configuration through a `UPrimaryDataAsset`
- Configurable BPM and time-signature information
- Multiple music layers using `USoundWave` assets
- Per-layer display names and initial active state
- Optional looping per layer
- Independent fade-in and fade-out times
- Blueprint-accessible configuration data
- Runtime plugin module
- MetaSound-based layered music asset
- Blueprint Audio Manager asset

## Technical Architecture

### C++ configuration

`UAdaptativeMusicConfiguration` stores the musical setup used by the system:

- BPM
- beats per bar
- beat type / Quartz quantization
- an array of adaptive music layers

Each `FAdaptiveMusicLayer` contains:

- `USoundWave` reference
- display name
- start-active state
- loop state
- fade-in time
- fade-out time

The C++ types are exposed to Blueprints so the audio implementation can remain designer-friendly while the configuration model stays strongly structured.

### Unreal content

The plugin also contains:

- `BP_Audio_Manager` — Blueprint-side runtime management
- `MS_Music_Layers` — MetaSound asset for the layered music system

## Project Structure

```text
AdaptativeMusicSystem/
├── Content/
│   ├── BP_Audio_Manager.uasset
│   └── MS_Music_Layers.uasset
├── Resources/
│   └── Icon128.png
├── Source/
│   └── AdaptativeMusicSystem/
│       ├── Private/
│       ├── Public/
│       └── AdaptativeMusicSystem.Build.cs
└── AdaptativeMusicSystem.uplugin
```

## Installation

1. Copy the `AdaptativeMusicSystem` plugin folder into your Unreal project's `Plugins/` directory.
2. Open the project with Unreal Engine 5.7.
3. Enable the plugin if Unreal asks you to do so.
4. Rebuild the project/module when prompted.

Generated `Binaries/` and `Intermediate/` directories are intentionally excluded from source control.

## Why I Built It

This project explores the intersection of **gameplay programming and interactive music design**. The goal is to make vertical remixing easier to configure inside Unreal while keeping musical parameters and layer behavior accessible to designers.

## Author

**Pilar Marco**  
Technical Audio / Music Designer & Game Programmer
