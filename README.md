# 🪨📄✂️ Object-Oriented Rock-Paper-Scissors (C++)

A fully modular, console-based **Rock-Paper-Scissors** game implemented in **C++** using advanced **Object-Oriented Programming (OOP)** principles. The project showcases robust encapsulation, clean property management, and data validation without relying on external visual libraries.

---

## ✨ Features

* **🧩 Strict Encapsulation:** Follows industry-standard clean coding practices, keeping data fields private (prefixed with `_`) and exposing them safely via public Getters/Setters.
* **🛡️ Secure Input Validation:** Integrated with a utility class (`clsInputValidate`) to handle user input boundaries safely, ensuring selections are strictly between 1 and 3, and round counts are within bounds (1 to 100).
* **🎮 Dynamic Round-Based Gameplay:** Supports customized match lengths with real-time evaluation of rules via efficient conditional `switch` logic.
* **📊 Comprehensive Live Scoreboard:** Tracks wins, losses, and draw counts independently for both the Player and CPU, displaying an aggregated final result panel at "Game Over".
* **🔄 Replay & Memory Reset:** Equipped with structural `.Reset()` methods across classes to completely flush previous session data for seamless consecutive games.

---

## 📂 Class Architecture

The project architecture isolates responsibilities across specialized classes:

### 👤 `clsPlayer`
* **Data Management:** Encapsulates core metrics (`_WinTimes`, `_DrawTimes`, `_LoseTimes`, `_Choice`) safely.
* **Type Safety:** Employs a dedicated `enum enChoice {eRock = 1, ePaper = 2, eScissors = 3}`.
* **Helper Utilities:** Features logic-to-string mapping functions like `ConvertChoiceToString()` to format output streams dynamically.

### 🎮 `clsGame`
* **Workflow Controller:** Drives the core game state loop via `PlayGame()` and `PlayRound()`.
* **Rule Evaluator:** Contains the internal algorithmic logic `_GetRoundWinner()` to match the player’s choice against the CPU.
* **UI Renderer:** Handles console formatting, round result banners, and the final scoreboard presentation.

### 🤖 `clsComputer`
* Specialized class engineered to automate randomized choice generations for the AI opponent.

### ⚙️ `clsInputValidate`
* A structural utility class used to filter out illegal console inputs dynamically.

---

## 🚀 How to Run the Project

1. **Clone the repository:**
   ```bash
   git clone [https://github.com/yousefwesam12/Rock-Paper-Scissors.git](https://github.com/yousefwesam12/Rock-Paper-Scissors.git)
