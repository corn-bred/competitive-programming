    #include <bits/stdc++.h>

    using namespace std;

    int N, K;
    std::array<int, 1000000> u, f;

    void naiveMethod(int fNum) {
        int floorAmt = f[fNum];
        for (int i = 0; i < K; i++) {
            if (u[i] < floorAmt) {
                f[fNum] -= 1;
            }
        }
    }

    void otherMethod(int fNum) {
        int floorAmt = f[fNum];
        int subtract = K;
        for (int i = K - 1; i >= 0; i--) {
            if (u[i] >= floorAmt) {
                subtract -= 1;
            } else {
                f[fNum] -= subtract;
                break;
            }
        }
    }

    int main () {
        cin >> K;
        for (int i = 0; i < K; i++) {
            cin >> u[i];
        }
        cin >> N;
        for (int i = 0; i < N; i++) {
            cin >> f[i];
        }
        std::sort(u.begin(), u.end());
        for (int i = 0 ; i < N; i++) {
            otherMethod(i);
            cout << f[i] << endl;
        }
        return 0;
    } 