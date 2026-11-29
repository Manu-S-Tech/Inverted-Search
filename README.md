# Inverted-Search
🔍 Inverted Search Engine implemented in C using Hash Tables and Linked Lists. Indexes words across multiple text files and supports word searching, database creation, display, saving, and updating.

# 🔍 Inverted Search Engine

## 📌 Project Overview

Inverted Search is a command-line application developed using C programming that creates a searchable index from multiple text files.

It uses **Hash Tables and Linked Lists** to store unique words, their corresponding filenames, and the frequency of each word in individual files.

Instead of scanning every file whenever a search is performed, the application searches directly through the generated index, making word retrieval more efficient.

## ✨ Features

- 📂 **File Validation** – Validates input files and skips invalid or duplicate files.
- 🗂️ **Create Database** – Builds an inverted index from multiple text files.
- 🔎 **Search Word** – Searches for a word and displays the files containing it along with its frequency.
- 📊 **Display Database** – Displays the contents of a saved database file.
- 💾 **Save Database** – Saves the generated index into a file.
- 🔄 **Update Database** – Reconstructs the index from a previously saved database.
- ⚡ **Duplicate File Handling** – Prevents already indexed files from being processed again.

## 🛠️ Technologies & Concepts Used

- C Programming
- Hash Tables
- Singly Linked Lists
- Pointers
- Dynamic Memory Allocation
- File Handling
- Command-Line Arguments
- Modular Programming

## 📂 Project Structure

```text
Inverted-Search/
│
├── main.c              # Main function and menu-driven operations
├── main.h              # Structure definitions, macros and prototypes
│
├── create.c            # Creates the inverted index database
├── search.c            # Searches for a specific word
├── save.c              # Saves the database into a file
├── update.c            # Updates the database from a saved file
├── display.c           # Displays saved database contents
├── validaton.c         # Validates command-line input files
│
├── makefile            # Automates compilation
│
├── f1.txt              # Sample input file
├── f2.txt              # Sample input file
├── f3.txt              # Sample input file
├── file.txt            # Additional sample input
│
├── database.txt        # Sample saved database
└── Description.txt     # Project documentation
```

## 🧩 Data Structure Design

The project uses a **Hash Table with 27 buckets**.

- Indexes 0–25 represent words starting with letters a–z.
- Index 26 stores words starting with other characters.

### Main Data Structures

| Structure | Purpose |
|---|---|
| `hash_t` | Maintains the hash table buckets |
| `main_node` | Stores unique words and file count |
| `sub_node` | Stores filenames and word frequencies |
| `Slist` | Maintains validated input files |
| `file_node` | Tracks already indexed files |

### How It Works

1. Accepts text files through command-line arguments.
2. Validates the input files.
3. Reads words and calculates their hash index.
4. Stores unique words in the hash table.
5. Maintains filenames and word frequencies using linked lists.
6. Allows users to search, display, save, and update the database.

## ⚙️ Compilation

Compile the project using the provided Makefile:

```bash
make
```

This generates the executable:

```text
a.out
```

## ▶️ Execution

Pass the input text files as command-line arguments:

```bash
./a.out f1.txt f2.txt f3.txt
```

## 📋 Menu Operations

After execution, the application provides the following options:

| Option | Operation |
|---|---|
| 1 | Create Database |
| 2 | Display Database |
| 3 | Search Word |
| 4 | Save Database |
| 5 | Update Database |
| 6 | Exit |

## 🎯 Learning Outcomes

- Understanding Hash Table implementation.
- Practical application of Linked Lists.
- Efficient word indexing and searching.
- Dynamic memory allocation and pointer manipulation.
- File handling and database persistence.
- Developing modular applications using C.

## 👨‍💻 Author

**Manoj Sai**

C Programming | Data Structures | Embedded Systems

---

⭐ If you find this project interesting, consider giving the repository a star!
