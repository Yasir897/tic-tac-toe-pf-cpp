# ⭕ Tic-Tac-Toe Game (C++) — Programming Fundamentals Project

A feature-rich, two-player **Tic-Tac-Toe** game built in **C++** — my **Programming Fundamentals (PF) semester project**.

## 🎮 Gameplay
Two players enter their names, pick **X** or **O**, and take turns marking a **3×3 grid** by choosing a number from **1–9**. The first to line up three symbols in a row — horizontal, vertical, or diagonal — wins; a full board with no line is a draw.

## ✨ Special Features
While the game is running you can type a command instead of a number at any turn:

- **`exit`** — quit the game immediately at any point
- **`edit`** — open an in-game edit menu with options to:
  1. **Edit a player's name** — rename Player 1 or Player 2 mid-game
  2. **Undo the last move** — revert the previous move and free that cell again
  3. **Cancel** — change nothing and continue

Plus:
- 🎨 ASCII-art title & welcome screens
- ✅ Input validation (rejects taken cells and invalid entries)
- 🏆 Automatic win / draw detection after every move

## 🛠️ Tech
- **Language:** C++
- **Concepts:** Arrays, functions, conditionals, loops, string handling, game logic

## ▶️ Build & Run
```bash
g++ tic_tac_toc.cpp -o tictactoe
./tictactoe
```

## 📄 Documentation
**`Report on Game.docx`** — the full project report (introduction, data structures, algorithm & logic).

---
🎓 University project — Programming Fundamentals (Semester 1) · Developed by **Yasir Naeem**.

<!-- updated: 2026-12-30 15:41:30 -->
