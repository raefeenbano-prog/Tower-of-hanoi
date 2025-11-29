#include <iostream>
using namespace std;


void Tower(int n, int source, int aux, int dest) {
    if (n == 1) {
        cout << "Move ring from " << source << " to " << dest << endl;
        return;
    }

    Tower(n - 1, source, dest, aux);
    cout << "Move ring from " << source << " to " << dest << endl;
    Tower(n - 1, aux, source, dest);
}

int main() {
    int n;
    cout << "No. of rings: ";
    cin >> n;

    Tower(n, 1, 2, 3);
    return 0;
}
