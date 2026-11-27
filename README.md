# yuzu-emulator

Diagnostic configuration reference for running user-owned Switch backups across Vulkan and OpenGL backends alongside active downstream forks.

<img width="280" height="280" alt="images1" src="https://github.com/user-attachments/assets/9600ced4-1252-42c0-9d4f-445e060e580d" />
<img width="640" height="360" alt="images2" src="https://github.com/user-attachments/assets/0846f13b-19eb-486c-8070-f52e4e9a770c" />

## Graphics Backends

Vulkan serves as the default pipeline for lower draw-call latency and asynchronous shader compilation. Keep OpenGL as a targeted fallback for legacy drivers or title-specific Vulkan geometry quirks.

<img width="800" height="492" alt="images3" src="https://github.com/user-attachments/assets/2a7ca867-9740-4cf3-9f74-2888249c9775" />

## Cold Cache Behavior & Fork Lineage

Initial frame-time hitches stem from an unpopulated disk shader cache; enabling asynchronous shaders on current AMD Radeon and NVIDIA drivers smooths repeat sessions. Community continuations—**Citron**, **Eden**, **Sudachi**, and **Sumi**—share this configuration layout while shipping ongoing title fixes.

```bash
cmake -B build && cmake --build build
./build/cache_stat path/to/shader_cache
```

> Bring `prod.keys` and system firmware dumped strictly from your own console hardware.

<img width="1024" height="640" alt="images4" src="https://github.com/user-attachments/assets/4b19cf04-5ae4-477e-8dc2-8e852cb928d4" />
