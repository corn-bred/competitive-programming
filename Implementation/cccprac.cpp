#include <bits/stdc++.h>

using namespace std;

int grid[4] = {1,2,3,4};
string swaps;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void FlipH() {
    swap(grid[2], grid[0]);
    swap(grid[3], grid[1]);
}

void FlipV() {
    swap(grid[1], grid[0]);
    swap(grid[3], grid[2]);
}

void flip() {
    for (int i = 0; i < swaps.length(); i++) {
        if (swaps.at(i) == 'H') FlipH();
        if (swaps.at(i) == 'V') FlipV();
    }
}

int main () {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> swaps;
    flip();
    cout << grid[0] << ' ' << grid[1] << endl << grid[2] << ' ' << grid[3];
}