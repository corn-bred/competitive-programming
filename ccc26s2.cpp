#include <bits/stdc++.h>
using namespace std;
const int MM = 500000;
int N, L, Q, P[MM], S[MM], psa_P[MM];

bool FindIllumination() {
    
}

int main () {
    cin >> N;
    cin >> L;
    cin >> Q;

    for (int i = 0; i < L; i++) {
        cin >> P[i];
        cin >> S[i];
    }

    int Pspot;
    for (int i = 0; i < Q; i++) {
        cin >> Pspot;
        if (FindIllumination()) {
            cout << "Y" << endl;
        } else {
            cout << "N" << endl;
        }
    }

    return 0;
}