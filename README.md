# CPP Module 00 — 42 School

## 📌 Overview

This module introduces the fundamentals of Object-Oriented Programming (OOP) in C++.  
The focus is on understanding classes, encapsulation, constructors, and basic program structure.

---

## 🧠 Concepts Covered

- Classes and objects
- Public vs private members (encapsulation)
- Constructors and destructors
- Member functions
- Input/output (`std::cin`, `std::cout`, `std::getline`)
- Basic formatting (`iomanip`)
- Separation of declaration (`.hpp`) and implementation (`.cpp`)

---

## 📂 Exercises

### 🔹 ex00 — Megaphone

A simple program that prints its arguments in uppercase.

#### Key Concepts:
- Basic C++ syntax
- Command-line arguments
- Character manipulation

#### Example:
```bash
./megaphone "Hello World"
HELLO WORLD
````

---

### 🔹 ex01 — PhoneBook

A small phonebook application that allows:

* Adding contacts
* Searching contacts
* Displaying contact details

#### Features:

* Stores up to 8 contacts
* Oldest contact is overwritten when full
* Displays formatted table using `std::setw`
* Input validation (no empty fields)
* Uses classes (`PhoneBook`, `Contact`)
* Encapsulation via getters and setters

#### Commands:

* `ADD` → add a new contact
* `SEARCH` → display contacts and select one
* `EXIT` → exit program

---

## ⚙️ Compilation

Each exercise includes a Makefile.

To compile:

```bash
make
```

To clean:

```bash
make clean
```

To recompile:

```bash
make re
```

---

## 🚀 Execution

Example (ex01):

```bash
./Phonebook
```

---

## 🧠 Learning Takeaways

* Importance of encapsulation (private variables + getters/setters)
* Difference between input methods (`cin >>` vs `getline`)
* Managing program flow with loops and conditions
* Structuring code into reusable components
* Writing clean and readable C++ code

---

## 🧪 Notes

* Input commands are case-sensitive (`ADD`, `SEARCH`, `EXIT`)
* Invalid inputs are safely ignored
* Index validation is handled during search
* Output is formatted to match subject requirements

---

## 📚 Author

Student at 42 School
CPP Module 00 completed as part of Common Core.

## 💡 Personal Notes

This project helped me understand the difference between structured programming in C and object-oriented programming in C++.  
The main challenge was managing user input correctly and implementing clean class design.
