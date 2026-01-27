# MultiThreaded In-Memory Key-Value Store (C++)

## 🚀 Overview

This project is a **thread-safe, in-memory key-value store** implemented in C++, inspired by systems like **Redis**.  
It supports concurrent access, TTL-based expiration, persistence, and a command-driven interface.

The project focuses on **clean backend design**, modern C++ concurrency, and extensible object-oriented architecture, making it suitable for learning system programming and backend engineering concepts.

---

## ✨ Features

- Thread-safe key-value storage using `shared_mutex`
- Concurrent reads with exclusive writes
- Command-based interface (`SET`, `GET`, `DEL`, `SAVE`, `LOAD`)
- TTL (Time-To-Live) support for automatic key expiration
- Background cleaner thread for expired keys
- Persistent storage (save/load to file)
- Modular OOP design using interfaces and Command Pattern
- Built using C++17
- Easy to extend and maintain

---

## 📌 Commands Supported

| Command           | Description                             |
| ----------------- | --------------------------------------- |
| SET key value     | Insert or update a key                  |
| SET key value ttl | Insert key with expiration (in seconds) |
| GET key           | Retrieve value of a key                 |
| DEL key           | Delete a key                            |
| SAVE filename     | Save current data to file               |
| LOAD filename     | Load data from file                     |
| EXIT              | Exit the program                        |

---

## 💡 Example Usage

```
SET name naveen
SET city guwahati
GET name
SET otp 1234 5
(wait 6 seconds)
GET otp
SAVE data.txt
EXIT
```

Then restart:

```
LOAD data.txt
GET city
```

---

## 🧠 Design Highlights

### 🔐 Thread Safety

The store uses a `shared_mutex` to ensure:

- Multiple threads can read simultaneously
- Writes are mutually exclusive
- No race conditions or data corruption

### 🧩 Modular Architecture

The system is divided into clear components:

- `IKeyValueStore` → Interface defining KV operations
- `KeyValueStore` → Core storage, TTL, persistence, concurrency
- `CommandHandler` → Command parsing and execution
- `main.cpp` → CLI interface and application flow

This ensures:
✔ Clean separation of concerns  
✔ Extensibility  
✔ Maintainability

---

## 🛠 Build & Run

### Requirements

- C++17 or later
- g++ or any modern C++ compiler
- pthread support

### Build

```bash
make
```

### Run

```bash
./kvstore
```

### Clean

```bash
make clean
```

---

## 📚 Learning Outcomes

Through this project, I gained hands-on experience with:

- Designing thread-safe systems in C++
- Using `shared_mutex`, `shared_lock`, and `unique_lock`
- Applying SOLID principles and OOP design
- Implementing TTL and background cleanup
- Command Pattern and modular architecture
- File-based persistence
- Writing maintainable backend systems

---

## 🤝 Contributing

Contributions are welcome! 🎉

### You can contribute by:

- Adding new features (e.g., LRU eviction, metrics)
- Improving performance
- Enhancing documentation
- Adding unit tests
- Refactoring for better readability
- Integrating APIs (e.g., Node.js / REST)
- Fixing bugs

### How to Contribute

1. Fork the repository
2. Create a new branch (`feature/my-feature`)
3. Commit your changes
4. Push to your fork
5. Create a Pull Request

Please keep changes clean, readable, and well-documented.

---

## 🔮 Future Improvements

- LRU cache eviction policy
- Network-based client-server mode
- JSON-based persistence
- REST API integration via Node.js
- Thread pool for parallel command handling
- Monitoring & logging support
- Unit testing framework

---

## 👤 Author

**Naveen Kumar**

---

## ⭐ If You Like This Project

Give it a ⭐ on GitHub and feel free to use it for learning, research, or as a base for your own systems!
