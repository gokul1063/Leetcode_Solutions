
class Solution {
private:
    unordered_map<char, int> freq;
    int required;
    int minLen;
    int startIndex;
    string s;

    // Function 1: Create dictionary using t
    void createDict(string t) {
        for (char c : t) {
            freq[c]++;
        }

        required = freq.size();
    }

    // Function 2: Recursive sliding window
    void solve(int left, int right, int formed) {

        if (right >= s.size()) {
            return;
        }

        char c = s[right];

        if (freq.find(c) != freq.end()) {

            freq[c]--;

            if (freq[c] == 0) {
                formed++;
            }
        }

        // All required characters are present
        if (formed == required) {

            while (left <= right) {

                minLen = min(minLen, right - left + 1);

                if (minLen == right - left + 1) {
                    startIndex = left;
                }

                char ch = s[left];
                left++;

                if (freq.find(ch) != freq.end()) {

                    freq[ch]++;

                    if (freq[ch] > 0) {
                        formed--;
                        break;
                    }
                }
            }
        }

        solve(left, right + 1, formed);
    }

public:
    string minWindow(string str, string t) {

        s = str;

        if (s.empty() || t.empty() || t.size() > s.size()) {
            return "";
        }

        createDict(t);

        minLen = INT_MAX;
        startIndex = 0;

        solve(0, 0, 0);

        if (minLen == INT_MAX) {
            return "";
        }

        return s.substr(startIndex, minLen);
    }
};
