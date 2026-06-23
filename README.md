# 🎵 C++ Music Player

A console-based music player built in C++ — inspired by Spotify!
Play, search, and manage your songs right from the terminal.

---

## 🚀 Features

- 🎵 View your full song library
- ▶️ Play songs using Windows Media Player
- ⏭️ Next / ⏮️ Previous song controls
- ⏹️ Stop music anytime
- ➕ Add new songs to your library
- 🔍 Search songs by name

---

## 🛠️ Technologies Used

- **Language:** C++
- **Platform:** Windows
- **Compiler:** g++ (MinGW)
- **Audio:** Windows `start` command (system call)

---

## ⚙️ How to Run

### 1. Clone the repository
```bash
git clone https://github.com/adityaraj07-afk/music-player.git
cd music-player
```

### 2. Add your MP3 files
Place your `.mp3` files in the project folder and update the song names in `music.cpp`:
```cpp
string songs[MAX_SONGS] = {
    "your_song1.mp3",
    "your_song2.mp3",
    "your_song3.mp3",
    ...
};
```

### 3. Compile the code
```bash
g++ music.cpp -o music
```

### 4. Run the app
```bash
.\music.exe
```

---

## 📋 Menu Options

```
=============================
   C++ Music Player
=============================
1. Show All Songs
2. Add a Song
3. Play a Song
4. Next Song
5. Previous Song
6. Stop Music
7. Search Song
8. Exit
=============================
```

---

## 📁 Project Structure

```
music-player/
│
├── music.cpp       # Main source code
├── README.md       # Project documentation
├── song1.mp3       # Your mp3 files (add your own)
└── song2.mp3
```

---

## 👨‍💻 Author

**Aditya Raj**
- GitHub: [@adityaraj07-afk](https://github.com/adityaraj07-afk)
- B.Tech CSE | UIET Rohtak

---

## 📌 Note

This is a beginner-level C++ project built for learning purposes.
Future improvements may include volume control, favorites playlist, and a GUI version.
