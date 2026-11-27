# 🌳 Second Project: Worlds – 3rd-Person Cozy Exploration Game

![Gameplay Screenshot](Media/screenshot.png)
*(Tipp: Ersetze das mit einem schönen Screenshot aus deinem Spiel)*

## 🌿 Description
Explore the world and collect all the glowing orbs.


## 🎮 About This Project
A small, 3rd-person cozy exploration prototype built in **Unreal Engine 5** using **C++**. I created this as a personal passion and learning project to dive deeper into open world game archetecture, creating a world (I'm not an artist or designer) and simple menus.

* **Engine:** Unreal Engine 5.6
* **Language:** C++, Blueprint
* **Playtime:** ~5–10 minutes


## 🛠️ What I Built & Learned
* **Open-World Environment & Optimization:** Built a large-scale level utilizing Level Streaming, auto-landscape materials, PCG (Procedural Content Generation) vegetation, and water systems, alongside lighting, fog, and Post Process Volumes.
* **Collectable System:** Designed and implemented an interactive item collection framework in C++.
* **Game Flow & UI:** Created core game-loop menus and triggers for starting, pausing, restarting, and quitting the game.
* **Debugging & State Validation:** Used temporary custom `UE_LOG` outputs across C++ classes to troubleshoot level-streaming states, trigger overlaps, and null-pointer exceptions during playtesting.

## ✅ Final Playtest Checklist TODO
Before uploading this repository, I ran a quick manual playtest pass to ensure everything works smoothly:
* [x] Player movement and jumping work without getting stuck in level geometry.
* [x] Interactive triggers fire reliably and reset properly.
* [x] UI prompts appear and disappear cleanly without overlapping.
* [x] No fatal errors or warnings in the Unreal Output Log during a full playthrough.


## 📂 What's Inside This Repo
* `/Source` – The C++ source files (`.h` and `.cpp`) I wrote for this prototype.
* `/Config` – Project, engine, and input configuration files.
* `/Media` – Screenshots of the prototype.
* *(Note: Heavy asset folders like `/Content`, `/Binaries`, and `/Intermediate` are excluded via `.gitignore` to keep the repo clean and lightweight.)*

## 🎨 Free Assets Used
* Different Megascans by Quixel Megascans
* "StampIT! Collection - FREE Examples" by Rowlan
* "Landscape Material | MW Landscape Auto Material" by MAWI United
* "Paragon: Yin" by Epic Games ???
* "Korean Traditional Pattern Effect" by kcisa
* "FREE Fantasy Music Pack" by Fictium Sound Design
* "Interface & Item Sounds Pack" by Daydream Sound
* "Small Sound Kit" by Sound Works 12
  
