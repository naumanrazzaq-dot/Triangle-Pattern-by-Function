#include <iostream>
using namespace std;

void triang(int n) {
    // Outer loop ko n se shuru karein aur 1 tak le jayein
    for(int i = n; i > 0; i--) {

        // Inner loop i tak chalega
        for(int j = 0; j < i; j++) {
            cout << i << " "; // i print karne se 4 4 4 4, phir 3 3 3 aayega
        }
        cout << endl;
    }
}

int main() {
    triang(4);
    return 0;
}
