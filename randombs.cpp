#include <iostream>
#include <vector>

using namespace std;

int main () {
    unsigned int N;
    cin >> N;

    vector<int> H(N);
    for (int i = 0; i < N; i++) {
        cin >> H[i];
    }

    unsigned int counter = 0;
    for (int i = 0; i < N/2; i++) {
        int halfway1 = i-(N/2);
        int halfway2 = i+(N/2);
        if (halfway1 >= 0 && halfway1 < N) {
            if (H[i] == H[halfway1]) counter+=2;
        } else {
            if (H[i] == H[halfway2]) counter+=2;
        }
    }
    cout << counter << endl;

    return 0;
}