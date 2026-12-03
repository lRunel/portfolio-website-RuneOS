# RuneOS — Browser Operating System & Engineering Portfolio

<p align="center">
  <strong>An interactive desktop operating system powered by a ~1,300-line monolithic C kernel compiled to WebAssembly</strong>
</p>

<p align="center">
  <a href="https://shubhamrchowta.pages.dev/os.html"><img src="https://img.shields.io/badge/Boot_Live_OS-shubhamrchowta.pages.dev%2Fos.html-2563eb?style=for-the-badge" alt="Boot RuneOS"></a>
  <a href="https://shubhamrchowta.pages.dev"><img src="https://img.shields.io/badge/Portfolio_Home-shubhamrchowta.pages.dev-0f172a?style=for-the-badge" alt="Portfolio"></a>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Kernel-C99-555555?logo=c&logoColor=white" alt="C">
  <img src="https://img.shields.io/badge/Runtime-WebAssembly_(Emscripten)-654ff0?logo=webassembly&logoColor=white" alt="WebAssembly">
  <img src="https://img.shields.io/badge/Desktop-Vanilla_JS_Window_Manager-f7df1e?logo=javascript&logoColor=black" alt="JavaScript">
  <img src="https://img.shields.io/badge/License-MIT-22c55e" alt="MIT License">
</p>

---

## Live Links

- **Boot RuneOS Desktop (`os.html`):** [https://shubhamrchowta.pages.dev/os.html](https://shubhamrchowta.pages.dev/os.html)
- **Main Portfolio Overview:** [https://shubhamrchowta.pages.dev](https://shubhamrchowta.pages.dev)
- **Kernel Architecture & Syscall Reference:** [https://shubhamrchowta.pages.dev/projects/runeos/](https://shubhamrchowta.pages.dev/projects/runeos/)

---

## Architecture

Every command typed into the RuneOS terminal (`ls`, `cd`, `cat`, `mkdir`, `touch`, `ps`, …) executes as a real system call dispatched into a WebAssembly-compiled C kernel:

```
┌───────────────────────────────────────────────────────────────────┐
│              Browser User Space (Vanilla JavaScript)              │
│   WindowManager.js  •  Shell.js  •  AppManager.js  •  3D Scene    │
└───────────────────────────────┬───────────────────────────────────┘
                                │  Emscripten FFI (kernel_wasm.c)
                                ▼
┌───────────────────────────────────────────────────────────────────┐
│                Monolithic C Kernel (kernel/core/)                 │
│                                                                   │
│  • Syscall Dispatcher (kernel.c):                                 │
│    PING, SPAWN, EXIT, REAP, READ, WRITE, MKDIR, LS, TOUCH,        │
│    CHDIR, GETCWD, SETSTATE                                        │
│  • Process Subsystem: Process Control Blocks (PCB), lifecycle     │
│    transitions, and cooperative round-robin task scheduler        │
│  • Virtual File System (vfs.c): Hierarchical in-memory tree +     │
│    live diagnostic pseudo-filesystems (/proc, /kernel/state)      │
└───────────────────────────────────────────────────────────────────┘
```

## Repository Layout

```text
os.html               Interactive RuneOS desktop & terminal environment
webpage.html          Clean engineering portfolio & project index
css/                  Desktop windowing, terminal, and responsive styling
js/                   Syscall shell bridge, window manager, 3D desktop scene
kernel/               Monolithic C kernel source + Emscripten Makefile
wasm/                 Compiled WebAssembly kernel binary (kernel.js + kernel.wasm)
projects/<name>/      Standalone technical deep-dives, architecture docs & figures
build-site.sh         Packages static bundle into dist/ for Cloudflare Pages
```

## Run Locally

```bash
python3 -m http.server 8000
# Open http://localhost:8000/os.html
```

## Rebuild the C Kernel from Source

Requires the [Emscripten SDK](https://emscripten.org/docs/getting_started/downloads.html) (`emcc`):

```bash
make -C kernel
```

## Deploy (Cloudflare Pages)

```bash
./build-site.sh
npx wrangler pages deploy dist
```

## Credits & License

- Interactive line figures powered by [hairline](https://hairline.lucasmarkes.com) by Lucas Marques (MIT), vendored at `js/vendor/hairline.js`.
- Kernel and portfolio source released under the [MIT License](LICENSE).
