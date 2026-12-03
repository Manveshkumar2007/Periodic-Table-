# Periodic Table Using C

A simple, menu-driven **Periodic Table Management System** developed using the **C programming language**. It allows users to explore all 118 chemical elements and retrieve element information through different search options.

---

## ✨ Features

- Display all 118 elements of the periodic table.
- Search elements by atomic number.
- Search elements by chemical symbol (e.g., Fe, Na, H).
- Search elements by name.
- Display elements according to their period.
- Display elements according to their group.
- View detailed information including atomic number, symbol, name, atomic mass, group, period, and category.
- Simple, menu-driven command-line interface.
- Input validation and error handling.

## 🛠️ Tech Stack

| **Item** | **Details** |
| -------- | ----------- |
| Language | C |
| Compiler | GCC / Clang |
| Platform | Windows / Linux / macOS |
| Libraries | Standard C libraries |

## 📂 Project Structure

```text
periodic-table-using-c/
├── periodic_table.c    # Main source code
└── README.md           # Project documentation
```

## 🚀 How to Run

1. **Clone the repository**

   ```bash
   git clone https://github.com/<your-username>/periodic-table-using-c.git
   cd periodic-table-using-c
   ```

2. **Compile**

   ```bash
   gcc -std=c11 -Wall -Wextra periodic_table.c -o periodic_table
   ```

3. **Run**

   **Linux / macOS**
   ```bash
   ./periodic_table
   ```

   **Windows**
   ```bash
   periodic_table.exe
   ```

## 💻 Sample Output

```text
========================================
          PERIODIC TABLE PROJECT
========================================
1. Display all 118 elements
2. Search element by atomic number
3. Search element by symbol
4. Search element by name
5. Display elements by period
6. Display elements by group
7. Exit
----------------------------------------
Enter your choice (1-7): 2

Enter atomic number (1-118): 26

========== ELEMENT DETAILS ==========
Atomic number : 26
Element name  : Iron
Symbol        : Fe
Atomic mass   : 55.845 u
Group         : 8
Period        : 4
Category      : Transition metal
======================================
```

## 🔮 Future Improvements

- Develop a graphical user interface (GUI).
- Add a visual representation of the periodic table.
- Include additional chemical properties of elements.
- Add interactive element selection and comparison.

## 👨‍💻 Authors

**Manvesh Kumar & Shourya Asthana**

BCA – First Year

**Project Mentor:** Ms. Vaibhavi Kaushik

## 📄 License

This project is created for educational and academic purposes.

---

⭐ If you find this project interesting, feel free to explore the code!
