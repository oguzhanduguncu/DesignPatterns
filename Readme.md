
This branch is intentionally kept simple so that every pattern refactor can be
clearly understood as an architectural transformation.

---

## 🌿 Branch Strategy

Each design pattern is implemented in a **separate branch**:

| Branch Name        | Pattern |
|--------------------|--------|
| `main`             | Baseline (No Patterns) |
| `dp-strategy`      | Strategy Pattern |
| `dp-observer`      | Observer Pattern |
| `dp-factory`       | Factory Method / Abstract Factory |
| `dp-decorator`     | Decorator Pattern |
| `dp-command`       | Command Pattern |
| `dp-state`         | State Pattern |
| `dp-final-engine` | Full Engine with All Patterns |

This makes it easy to:
- Compare architectural changes
- Study each pattern in isolation
- Use this repo as a learning & reference project

---

## ✅ Implemented Patterns

- ✅ Strategy Pattern (`dp-strategy`)
- ⏳ Observer Pattern (`dp-observer`) — next
- ⏳ Factory Pattern
- ⏳ Decorator Pattern
- ⏳ Command Pattern
- ⏳ State Pattern

---

## ⚙️ Build Instructions (CMake)

```bash
cmake -S . -B build
cmake --build build
