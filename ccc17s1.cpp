#include <bits/stdc++.h>

using namespace std;

long globN, K;
    vector<int> Swifts, Semaphores;

void queryPrefixArray(vector<int> &out, int N) {
    out.resize(N);
    long long input;
    long long total = 0;
    for (int i = 0; i < N; i++) {
        cin >> input;
        total += input;
        out[i] = total;
    }
}

int RangeSum(vector<int> &in, int L, int R) {
    return in[R] - in[L];
}

int findSameAdd() {
    int K = -1;
    for (int i = 0; i < globN; i++) {
        if (Swifts[i] == Semaphores[i]) {
            K = i + 1;
        }
    }
    if (K == -1) {return 0;} else {
        return K;
    }
}

int main () {
    cin >> globN;
    queryPrefixArray(Swifts, globN);
    queryPrefixArray(Semaphores, globN);
    cout << findSameAdd() << endl;
    return 0;
}