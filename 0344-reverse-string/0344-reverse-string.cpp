class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();
      for (int j = 0; j <= n / 2; j++) {
        if (j >= (n - j - 1)) {
          return;
        }
        swap(s[j], s[n - j - 1]);
      }
    }
};