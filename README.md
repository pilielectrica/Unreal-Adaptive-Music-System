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

## How to Use

### 1. Prepare the music layers

Import the `SoundWave` files that will make up the adaptive music. For vertical remixing, the layers should be prepared so they can play together as parts of the same musical arrangement.

### 2. Create an Adaptive Music Configuration

Create a Data Asset based on `AdaptativeMusicConfiguration`. This asset contains the musical information used by the system.

Set:

- **BPM** — tempo of the music.
- **Beats Per Bar** — number of beats in each measure.
- **Beat Type** — Quartz time-signature quantization value.
- **Layers** — the music layers used by the configuration.

### 3. Configure each layer

For every entry in the `Layers` array, assign:

- **Wave Asset** — the `SoundWave` for that layer.
- **Display Name** — a readable identifier for the instrument or stem.
- **Start Active** — whether the layer should be active when the music begins.
- **Loop** — whether the layer should loop.
- **Fade In Time** — transition time when bringing the layer in.
- **Fade Out Time** — transition time when taking the layer out.

This makes it possible to build configurations such as drums, bass, harmony and lead layers that belong to the same piece of music.

### 4. Use the Audio Manager

The plugin includes `BP_Audio_Manager`, the Blueprint-side manager for the adaptive music system, together with `MS_Music_Layers`, the MetaSound asset used by the layered implementation.

Add/use the Audio Manager in the gameplay context where the adaptive score is controlled and provide it with the music configuration.

### 5. Drive the music from gameplay

Use the Audio Manager from Blueprint gameplay logic to change which layers are active as the game state changes. For example, a musical arrangement can begin with only a base layer and introduce additional stems during combat, higher intensity, boss phases, or other gameplay events.

The layer configuration provides the initial state and fade times, allowing transitions to be designed musically instead of treating every stem as an unrelated sound.

> **Note:** `BP_Audio_Manager` and `MS_Music_Layers` are Unreal binary assets (`.uasset`). Their Blueprint/MetaSound graphs are included in the plugin and can be inspected directly in Unreal Engine.

## Why I Built It

This project explores the intersection of **gameplay programming and interactive music design**. The goal is to make vertical remixing easier to configure inside Unreal while keeping musical parameters and layer behavior accessible to designers.

## Author

**Pilar Marco**  
Technical Audio / Music Designer & Game Programmer
