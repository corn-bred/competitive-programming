#include <iostream>
#include <cmath>

using namespace std;

int main () {
    unsigned int T;
    cin >> T;
    int N;
    for (int i = 0; i < T; i++) {
        //A+B/2=N
        cin >> N;
        int sqrtN = floor(sqrt((float)(N)));

        int a;

        bool primeFound = false;

        for (int A = 2; A < sqrtN || primeFound; A++) {
            cout << "d";
            for (int I = 1; I < A - 1; I++) {
                if (A%(A-I) == 0) {cout << A << " no "; goto getout;}
            }
            cout << A << " yes ";
            primeFound == true;
            a = A;
            getout:
        }

        cout << a << " " << 2*N - a << endl;
    }
    return 0;
}