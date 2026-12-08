#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    vector<string> words(n);
    for (string& word : words) cin >> word;

    stable_sort(words.begin(), words.end(), [](const string& a, const string& b) {
        return a.size() < b.size();
    });

    for (int i = 0; i < n; ++i) {
        if (i > 0) cout << ' ';
        cout << words[i];
    }
    cout << '\n';
}
