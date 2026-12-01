<h1 align="center">🎓 Student Record Management 📚</h1>

<p align="center">
  <em>Keep every student, every roll number and every mark neat and tidy ✨</em>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Made%20with-C-blue?style=for-the-badge&logo=c" alt="C">
  <img src="https://img.shields.io/badge/Web-HTML%20%7C%20CSS%20%7C%20JS-orange?style=for-the-badge" alt="Web">
  <img src="https://img.shields.io/badge/Made%20with-%F0%9F%92%9C-purple?style=for-the-badge" alt="Made with love">
</p>

---

## 🌸 What is this?

A tiny but mighty student record manager that lives in **two forms**:

- 💻 a **C console program** (where it all began)
- 🌐 a **web app** that runs right in your browser, no installs needed

Add students, find them by roll number, sort them, and watch the stats update. Your data is saved in the browser, so nothing disappears when you refresh. 🎉

🔗 **Live demo:** https://triptii-05.github.io/Student-Records-Management/

---

## 🍭 Features

| | Feature | What it does |
|---|---|---|
| ➕ | **Add student** | Roll number, name (spaces allowed!) and marks |
| 🛡️ | **Smart checks** | Unique roll numbers, marks from 0 to 100, max 100 records |
| 📋 | **Display** | A tidy table with an automatic grade for everyone |
| 📊 | **Stats** | Total students, average marks and highest marks |
| 🔍 | **Search** | Find a student by roll number (highlighted in yellow) |
| ↕️ | **Sort** | By order added, roll number, marks or name |
| 🗑️ | **Delete** | Remove a record, with a confirmation first |
| 💾 | **Auto-save** | Stored in your browser's local storage |

---

## 🏅 Grading scale

| Marks | Grade |
|---|---|
| 90 and above | 🌟 A+ |
| 80 to 89 | ⭐ A |
| 70 to 79 | 😊 B |
| 60 to 69 | 🙂 C |
| 50 to 59 | 😅 D |
| Below 50 | 💪 F (try again!) |

---

## 🗂️ Project structure

```
Student-Records-Management/
├── 🌐 index.html          # The web version (HTML, CSS and JS in one file)
├── 💻 student_records.c   # The console version in C
└── 📝 README.md           # You are here!
```

---

## 🚀 How to run

### 🌐 Web version

Just open `index.html` in any modern browser. That's it! 🎈

### 💻 C version

```bash
gcc student_records.c -o student_records
./student_records
```

On Windows, run `student_records.exe` instead of `./student_records`.

You'll see a menu like this:

```
--- STUDENT RECORD MANAGEMENT ---
1. Add Student
2. Display Students
3. Search Student
4. Exit
```

---

## 🔧 Bug fixes in the C version

The first draft got a glow-up. 🪄

- 🚧 Stops at 100 records instead of writing past the array
- 📝 Reads names with spaces and can't overflow the buffer
- ♾️ Typing a letter at a number prompt no longer causes an infinite loop
- 🚫 Duplicate roll numbers and marks outside 0 to 100 are rejected

---

## 🧰 Built with

- 🅲 C (standard library only)
- 🎨 HTML, CSS and JavaScript (no frameworks, no libraries)

---

## 🌈 Coming soon

- [ ] ✏️ Update a student's marks
- [ ] 📁 Save and load records from a file in the C version
- [ ] 📤 Export records as CSV from the web version

---

## 👩‍💻 Author

Made with 💜 by **Tripti Patra**, BCA (AI) student at Bennett University.

If you like this project, give it a ⭐ on GitHub!
