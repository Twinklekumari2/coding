#include <iostream>
#include <cstdlib>
#include <string>

using namespace std;

// Function to show the closed box
void showClosedBox() {
    cout << "┌────────────┐" << endl;
    cout << "│   Tap me   │" << endl;
    cout << "└────────────┘" << endl;
}

// Function to show the open box with the message
void showOpenBox() {
    cout << endl;
    cout << "🎁 Box Opened!" << endl;
    cout << "╔══════════════════════╗" << endl;
    cout << "║  I love you Babu ❤  ║" << endl;
    cout << "╚══════════════════════╝" << endl;
}

int main() {
    system("cls"); // Use "clear" instead of "cls" if on Linux/Mac

    showClosedBox();

    cout << "\n>> Tap the box by pressing Enter... ";
    cin.ignore(); // Wait for Enter key

    system("cls"); // Clear screen again
    showOpenBox();

    return 0;
}