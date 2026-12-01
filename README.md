# anyps5

Command-line PlayStation 5 binary relinker and matched PRX runtime workspace (`boykopovar/AnyPS5`). Bundles zero game assets or console firmware.

<img width="1344" height="768" alt="images1" src="https://github.com/user-attachments/assets/c21f7b26-6c85-4e1a-a02b-9bb2c62f9e2c" />
<img width="1000" height="310" alt="images2" src="https://github.com/user-attachments/assets/f569c7a9-8c03-4f78-8cf1-122a08ce78d1" />

## Relinking Workflow

```sh
relinker-v0.1.5.exe --input eboot.bin --output game_native.exe
# Place matching prx runtime libraries inside ./libs/
```
<img width="447" height="447" alt="images3" src="https://github.com/user-attachments/assets/9c1eabb6-2b4d-4ecd-a608-2143a4607fc7" />
<img width="739" height="415" alt="images4" src="https://github.com/user-attachments/assets/033786ad-5e61-46a9-9fb7-edf45a27bb92" />

## Runtime Features

- **FSR 1 Window Scaling**: Spatial upscaling pass for converted Vulkan executables.
- **Linux `mimalloc` Option**: Low-fragmentation allocator toggle on ELF targets.
- **Structured Run Reports**: Generates `run-report.md` diagnostics with matched PRX library hashes.
<img width="1200" height="630" alt="images5" src="https://github.com/user-attachments/assets/c0c497b3-3b38-4f51-87b9-82f1d982d798" />

## PRX Manifest Checker

Build `src/prx_manifest.cpp` (`CMakeLists.txt`) to verify `./libs/` library presence before launching converted binaries.
<img width="739" height="415" alt="images6" src="https://github.com/user-attachments/assets/a74f40f4-dbdd-4b35-9ba7-b13ef6bb7cd1" />

## Build Captures

<table>
<img width="780" height="470" alt="images7" src="https://github.com/user-attachments/assets/7abaaa61-0012-4501-91f7-a14b88de62ef" />
<img width="447" height="447" alt="images3" src="https://github.com/user-attachments/assets/c2d0da02-4cdd-4c28-9645-9eb30e036278" />

</table>
