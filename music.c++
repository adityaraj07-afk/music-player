#include <iostream>
#include <string>
using namespace std;

// ======= SONG LIBRARY =======
const int MAX_SONGS = 10;
string songs[MAX_SONGS] = {
    "song1.mp3",
    "song2.mp3",
    "song3.mp3",
    "", "", "", "", "", "", ""
};
int totalSongs = 3;
int currentSong = 0;

// ======= SHOW ALL SONGS =======
void showSongs() {
    cout << "\n=============================\n";
    cout << "       Song Library\n";
    cout << "=============================\n";
    if (totalSongs == 0) {
        cout << "No songs in library!\n";
        return;
    }
    for (int i = 0; i < totalSongs; i++) {
        if (i == currentSong)
            cout << i + 1 << ". >> " << songs[i] << " (playing)\n";
        else
            cout << i + 1 << ". " << songs[i] << "\n";
    }
    cout << "=============================\n";
}

// ======= ADD A SONG =======
void addSong() {
    if (totalSongs >= MAX_SONGS) {
        cout << "Library is full!\n";
        return;
    }
    cout << "Enter song filename (e.g. mysong.mp3): ";
    cin.ignore();
    getline(cin, songs[totalSongs]);
    totalSongs++;
    cout << "Song added!\n";
}

// ======= PLAY SONG =======
void playSong(int index) {
    if (index < 0 || index >= totalSongs) {
        cout << "Invalid song!\n";
        return;
    }
    currentSong = index;
    // opens the mp3 with Windows default media player
    string cmd = "start \"\" \"" + songs[index] + "\"";
    system(cmd.c_str());
    cout << "Now playing: " << songs[index] << "\n";
}

// ======= STOP MUSIC =======
void stopMusic() {
    system("taskkill /F /IM wmplayer.exe >nul 2>&1");
    cout << "Music stopped.\n";
}

// ======= SEARCH SONG =======
void searchSong() {
    cout << "Enter song name to search: ";
    string keyword;
    cin.ignore();
    getline(cin, keyword);
    bool found = false;
    for (int i = 0; i < totalSongs; i++) {
        if (songs[i].find(keyword) != string::npos) {
            cout << "Found: " << i + 1 << ". " << songs[i] << "\n";
            found = true;
        }
    }
    if (!found) cout << "No song found!\n";
}

// ======= MENU =======
void showMenu() {
    cout << "\n=============================\n";
    cout << "   C++ Music Player\n";
    cout << "=============================\n";
    cout << "1. Show All Songs\n";
    cout << "2. Add a Song\n";
    cout << "3. Play a Song\n";
    cout << "4. Next Song\n";
    cout << "5. Previous Song\n";
    cout << "6. Stop Music\n";
    cout << "7. Search Song\n";
    cout << "8. Exit\n";
    cout << "=============================\n";
    cout << "Enter your choice: ";
}

// ======= MAIN =======
int main() {
    int choice;

    while (true) {
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1: showSongs(); break;
            case 2: addSong(); break;
            case 3: {
                showSongs();
                cout << "Enter song number: ";
                int num;
                cin >> num;
                playSong(num - 1);
                break;
            }
            case 4: {
                if (currentSong + 1 < totalSongs)
                    playSong(currentSong + 1);
                else
                    cout << "Already at last song!\n";
                break;
            }
            case 5: {
                if (currentSong - 1 >= 0)
                    playSong(currentSong - 1);
                else
                    cout << "Already at first song!\n";
                break;
            }
            case 6: stopMusic(); break;
            case 7: searchSong(); break;
            case 8: stopMusic(); cout << "Goodbye!\n"; return 0;
            default: cout << "Invalid choice!\n";
        }
    }
    return 0;
}