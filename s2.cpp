#include <iostream>
#include <string>
#include <vector>
#include <map>

using namespace std;

int main () {
    int T, N;
    cin >> T >> N;
    vector<string> t(T);
    map<char, int> letters;
    for (int i = 0; i < T; i++) {
        cin >> t[i];
        letters.clear();
        for (int j = 0; j < N; j++) {
            if (letters.find(t[i].at(j)) == letters.end())
                letters.try_emplace(t[i].at(j), 1);
            else
                letters.at(t[i].at(j)) = letters.at(t[i]);
        }
        for (auto const &[key, value]: letters) {
            cout << key << " : " << value << endl;
        }
    }
    return 0;
}