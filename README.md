# MultiThreaded In-Memory KV Store in C++

## Overview

This project implements a thread-safe, in-memory key-value store in C++, inspired by systems like Redis.
It supports concurrent access using modern C++ concurrency primitives and provides a simple command-based interface
for interacting with the data store.

The system is designed with modular object-oriented principles and optimized for read-heavy workloads using
read-write locking.

---

## Features

- Thread-safe key-value storage using `shared_mutex`
- Concurrent read access with exclusive writes
- Command-based interface (SET, GET, DEL)
- Persistence support (SAVE and LOAD)
- Modular and extensible design
- Optimized for read-heavy workloads
- Built using C++17

---

## Commands Supported

| Command       | Description               |
| ------------- | ------------------------- |
| SET key value | Insert or update a key    |
| GET key       | Retrieve value of a key   |
| DEL key       | Delete a key              |
| SAVE filename | Save current data to file |
| LOAD filename | Load data from file       |
| EXIT          | Exit the program          |

---

## Example Usage

SET name naveen
SET city sikar
GET name
SAVE data.txt
EXIT

Then restart:

LOAD data.txt
GET city

---

## Design Highlights

### Thread Safety

The key-value store internally uses a `shared_mutex`:

- Multiple threads can read concurrently
- Write operations are exclusive
- Prevents race conditions and ensures data consistency

### Modular Architecture

- `KeyValueStore` → Handles storage and synchronization
- `CommandHandler` → Parses and executes commands
- `main.cpp` → User interaction and control flow

This separation ensures maintainability and scalability.

---

## Build & Run

### Requirements

- C++17 or later
- g++ or any modern C++ compiler

### Compile

### Run

---

## Learning Outcomes

Through this project, I learned:

- Designing thread-safe systems in C++
- Using `shared_mutex`, `shared_lock`, and `unique_lock`
- Object-oriented modular design
- Handling concurrent data access
- File I/O for persistence
- Writing scalable and maintainable code

---

## Possible Extensions (Open for people who want's to contribute)

- TTL (time-to-live) for keys
- LRU cache eviction
- Network-based client-server interface
- JSON-based persistence
- Thread pool for client handling

---

## Author

Naveen Kumar
