# FlightSim

A small 6-degree-of-freedom flight simulator in modern C++ and OpenGL, built from scratch with a clean separation between physics, rendering and the application layer.

> **Status: in active development.** Milestone M0 (repo, CMake build and module structure) is complete. Milestone M1 (rendering basics) is in progress. See the [design doc](docs/design.md) for the full plan.

## Goals for v1.0

- One aircraft with a simple aerodynamic model: lift, drag, thrust, gravity, and control-surface moments for pitch, roll and yaw
- Fixed-timestep simulation that is independent of frame rate, with a semi-implicit Euler integrator and an RK4 integrator behind the same interface
- Keyboard or gamepad controls for throttle, elevator, aileron and rudder
- Chase and free cameras over a ground grid and sky gradient
- A Dear ImGui panel with live telemetry (altitude, airspeed, angle of attack, attitude) and tunable parameters
- Deterministic recording and replay of flights, used to compare physics changes on identical inputs
- Unit tests (CTest) that check free-fall, projectile and trim results against textbook answers

Stretch goal: publish DIS Entity State packets so a second instance can display the aircraft.

## Architecture

```
app ──► core       (physics, aircraft model, integrators: no OpenGL, no GLFW)
  └───► graphics   (OpenGL rendering through GLAD: no GLFW)
```

- **core** depends on nothing, so the physics can be built and tested headless.
- **graphics** never sees the windowing library; it receives a GL loader function at init.
- **app** owns the GLFW window, the main loop and input, and wires the other two together.

Because core and graphics do not depend on each other, a change to one never rebuilds the other.

## Building

Requires CMake 3.28+, a C++ compiler with C++20 support, and an OpenGL 4.6 driver. GLFW 3.4 is fetched automatically; GLAD is vendored in `external/`.

```bash
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
```

## Roadmap

| Milestone | Focus |
|---|---|
| M0 | Design, repo, CMake targets, window |
| M1 | Shader pipeline, ground plane, free camera, ImGui |
| M2 | Rigid body, fixed-step loop, physics tests |
| M3 | Aircraft forces and control moments, trim test |
| M4 | Fly it: mesh, chase camera, controls, telemetry |
| M5 | Replay and RK4, integrator drift comparison |
| M6 | v1.0 release with GIF and numbers |

## Author

Corvin Erdos · [corvinerdos.com](https://corvinerdos.com)
