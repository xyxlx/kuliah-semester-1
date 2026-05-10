#include <iostream>
#include <string>
using namespace std;

char board[3][3];

// Inisialisasi papan, return 0 jika sukses
int initializeBoard() {
    char pos = '1';
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = pos++;
        }
    }
    return 0;
}

// Tampilkan papan, return 0 jika sukses
int displayBoard() {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << "\n";
        if (i < 2) cout << "---+---+---\n";
    }
    cout << "\n";
    return 0;
}

// Cek apakah player menang, return 1 jika menang, 0 jika tidak
int checkWin(char player) {
    for (int i = 0; i < 3; i++) {
        if ((board[i][0] == player && board[i][1] == player && board[i][2] == player) ||
            (board[0][i] == player && board[1][i] == player && board[2][i] == player))
            return 1;
    }
    if ((board[0][0] == player && board[1][1] == player && board[2][2] == player) ||
        (board[0][2] == player && board[1][1] == player && board[2][0] == player))
        return 1;

    return 0;
}

// Cek apakah papan penuh (seri), return 1 jika penuh, 0 jika tidak
int isDraw() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return 0;
        }
    }
    return 1;
}

// Lakukan langkah pemain, return 1 jika berhasil, 0 jika gagal
int makeMove(char player, int position) {
    if (position < 1 || position > 9) {
        cout << "Posisi tidak valid! Pilih 1-9.\n";
        return 0;
    }
    int row = (position - 1) / 3;
    int col = (position - 1) % 3;

    if (board[row][col] == 'X' || board[row][col] == 'O') {
        cout << "Posisi sudah terisi! Pilih posisi lain.\n";
        return 0;
    }

    board[row][col] = player;
    return 1;
}

int main() {
    string player1, player2;
    initializeBoard();

    cout << "Masukkan nama Player 1 (X): ";
    getline(cin, player1);
    cout << "Masukkan nama Player 2 (O): ";
    getline(cin, player2);

    char currentPlayer = 'X';
    string currentName = player1;
    int position;
    int gameEnded = 0;

    cout << "\nSelamat datang di Tic-Tac-Toe, " << player1 << " dan " << player2 << "!\n";
    displayBoard();

    while (gameEnded == 0) {
        cout << "Giliran " << currentName << " (" << currentPlayer << "), masukkan posisi (1-9): ";
        cin >> position;

        if (makeMove(currentPlayer, position) == 0) {
            continue; // langkah gagal, ulang input
        }

        displayBoard();

        if (checkWin(currentPlayer) == 1) {
            cout << "Selamat, " << currentName << "! Kamu menang!\n";
            gameEnded = 1;
        } else if (isDraw() == 1) {
            cout << "Permainan seri!\n";
            gameEnded = 1;
        } else {
            // Ganti pemain dan nama
            if (currentPlayer == 'X') {
                currentPlayer = 'O';
                currentName = player2;
            } else {
                currentPlayer = 'X';
                currentName = player1;
            }
        }
    }

    return 0;
}

