#include <iostream>
#include <vector>

using namespace std;

int main () {
    int N, Q;
    cin >> N >> Q;
    vector<long long> prefix;
    long long A = 0;
    prefix.resize(N + 1);
    long long addA = 0;
    for (int i = 0; i < N; i++) {
        cin >> addA;
        A += addA;
        prefix[i + 1] = A;
    }
    int l, r; 
    long long Output;
    for (int i = 0; i < Q; ++i) {
        Output = 0;
        cin >> l >> r;
        cout << prefix[r] - prefix[l] << endl;
    }
    return 0;
}