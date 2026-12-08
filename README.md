# 🏏 Hand Cricket Game in C

![Hand Cricket Banner](images/banner.png)

A simple, console-based **Hand Cricket** game written in **C**. You play against the computer, just like the finger game played in school, with a toss, batting, bowling, runs and wickets.

> 📚 Made as part of **Project Based Learning (PBL)**

---

## 👤 Student Details

| Field | Details |
|-------|---------|
| **Name** | Vedhas Kushwanshi |
| **Batch** | B-44 |
| **SAP ID** | 590040045 |
| **Language** | C |

---

## 🎮 What is Hand Cricket?

Hand Cricket is a popular finger game where two players show numbers from **1 to 6**. It follows simple cricket rules: one player bats and the other bowls. In this project, the **user plays against the computer**, which picks its numbers randomly.

---

## 📜 Game Rules

1. **Toss:** Choose **Odd** or **Even**. You and the computer each pick a number. If the sum matches your choice, you win the toss.
2. The toss winner chooses to **Bat** or **Bowl** first.
3. Both players choose a number from **1 to 6**:
   - ✅ **Different numbers:** the batsman's number is added to the score.
   - ❌ **Same numbers:** the batsman is **OUT**.
4. Each side gets **one wicket**.
5. The second batsman must **beat the first score** to win.

---

## ⚙️ How the Program Works

```
Start
  │
  ▼
Toss (Odd / Even)
  │
  ▼
Toss winner chooses Bat / Bowl
  │
  ▼
1st Innings ──► play until OUT ──► Target = Score + 1
  │
  ▼
2nd Innings ──► play until OUT or target reached
  │
  ▼
Compare scores ──► Declare Winner / Tie
  │
  ▼
 End
```

---

## 🧠 C Concepts Used

| Concept | Where it is used |
|---------|------------------|
| `printf()` / `scanf()` | Taking input and showing output |
| `if-else` | Toss result, OUT check, final result |
| `while` loop | Running each innings until OUT |
| `rand()` / `srand(time(0))` | Random numbers for the computer |
| Functions | `getUserNumber()` and `playInnings()` |
| Input validation | Accepts only numbers from 1 to 6 |

---

## 🖥️ Sample Output

![Sample Output](images/output.png)

---

## 🚀 How to Run

**1. Clone the repository**
```bash
git clone https://github.com/VedhasKushwanshi/Hand-Cricket.git
cd Hand-Cricket
```

**2. Compile the program**
```bash
gcc hand_cricket.c -o hand_cricket
```

**3. Run the game**
```bash
./hand_cricket        # Linux / Mac
hand_cricket.exe      # Windows
```

> 💡 You can also open `hand_cricket.c` in **Code::Blocks**, **Dev-C++** or **VS Code** and click **Build & Run**.

---

## 📁 Project Structure

```
Hand-Cricket/
├── hand_cricket.c     # Main C program
├── README.md          # Project documentation
└── images/
    ├── banner.png     # Project banner
    └── output.png     # Sample output screenshot
```

---

## 🔮 Future Scope

- Add more wickets and overs
- Two-player mode
- Save high scores in a file
- Add a scoreboard after every ball

---

## 🙌 Thank You!

⭐ If you like this project, give it a **star** on GitHub!

**Made with ❤️ by Vedhas Kushwanshi**
