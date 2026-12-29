# RDR2 PS5 Port  — Unofficial PS5 60 FPS & Native 4K Upgrade

**Red-Dead-Redemption-2-PS5-Port** (`theghostonline1/RDR2-PS5-PORT` **v1.1.3**, `PPSA91899`) delivers an unofficial PS5 homebrew upgrade for user-owned PS4 `v1.32` copies of Red Dead Redemption 2 — unlocking **60 FPS Performance**, **full native 3840x2160 4K Quality**, **39 PC graphics settings**, **DualSense adaptive triggers**, and a 17-section story-mode menu applied purely in RAM.

<img width="1280" height="720" alt="preview" src="https://github.com/user-attachments/assets/edcdd4a4-58e2-4769-a70e-3b823f374460" />

<img width="1920" height="1080" alt="image" src="https://github.com/user-attachments/assets/a0f1e788-05d7-45fe-b2fc-42958cbedec4" />


## PS5 Visual Modes & DualSense Features

- **Live Mode Switching**: Toggle seamlessly between **60 FPS Performance** (PS4 Pro 4K checkerboard with 60 FPS freeze fixes), **Native 4K 30 FPS Quality** (maxed shadows, volumetrics, and draw distance), or uncapped Quality (~40 FPS).
- **39 PC Graphics Controls**: Fine-tune volumetric lighting, water physics, TAA sharpening, anisotropic filtering, and geometry LOD directly inside the console menu.
- **DualSense Triggers & Light Bar**: Per-weapon R2 trigger resistance for revolvers, repeaters, rifles, and bows plus reactive light-bar feedback for Health and Dead Eye.

<img width="640" height="480" alt="image" src="https://github.com/user-attachments/assets/3fe42f7a-d082-4cfa-9102-e081f56c6358" />

## C11 Display Profile Inspector

Compile the native **C11** mode verifier with GCC or Clang:

```bash
make release
./bin/rdr2_ps5_profile --mode performance60 --dualsense-triggers --lightbar
```
<img width="1280" height="720" alt="images2" src="https://github.com/user-attachments/assets/0b2743ce-f40a-4177-ad57-2fef2c4b3e12" />
