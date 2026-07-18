#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Function to compute LPS array
vector<int> computeLPS(string pattern) {
    int m = pattern.length();
    vector<int> lps(m);

    lps[0] = 0;
    int length = 0;
    int i = 1;

    while (i < m) {
        if (pattern[i] == pattern[length]) {
            length++;
            lps[i] = length;
            i++;
        } else {
            if (length != 0) {
                length = lps[length - 1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
    }

    return lps;
}

// KMP Search Function
vector<int> KMP_Search(string text, string pattern) {
    vector<int> matches;

    int n = text.length();
    int m = pattern.length();

    if (m == 0 || m > n)
        return matches;

    vector<int> lps = computeLPS(pattern);

    int i = 0; // index for text
    int j = 0; // index for pattern

    while (i < n) {
        if (text[i] == pattern[j]) {
            i++;
            j++;
        }

        if (j == m) {
            matches.push_back(i - j);
            j = lps[j - 1];
        }
        else if (i < n && text[i] != pattern[j]) {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }

    return matches;
}

// Print LPS Array
void printLPS(string pattern, vector<int> lps) {
    cout << "\nPattern: " << pattern << endl;
    cout << "LPS Array: ";

    for (int x : lps)
        cout << x << " ";

    cout << "\n\nExplanation:\n";

    for (int i = 0; i < pattern.length(); i++) {
        cout << "lps[" << i << "] = " << lps[i]
             << " for substring \"" << pattern.substr(0, i + 1) << "\"\n";
    }
}

int main() {
    string text = "ABABABCABABABABCABAB";
    string pattern = "ABABCABAB";

    cout << "Text: " << text << endl;
    cout << "Pattern: " << pattern << endl;

    vector<int> lps = computeLPS(pattern);
    printLPS(pattern, lps);

    vector<int> result = KMP_Search(text, pattern);

    if (result.empty()) {
        cout << "\nPattern not found.\n";
    } else {
        cout << "\nPattern found at positions: ";
        for (int pos : result)
            cout << pos << " ";
        cout << endl;
    }

    return 0;
}