class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.size();
        int n = t.size();

        if(m < n) return "";

        vector<int> need(128 , 0);
        for(unsigned char c : t){
            need[c]++;
        }

        int required = n;
        int left = 0;
        int bestStart = 0;
        int bestLen = INT_MAX;

        for(int right = 0 ; right < m; right++){
            unsigned char rChar = s[right];
            if(need[rChar] > 0){
                required--;
            }
            need[rChar]--;

            while(required == 0){
                int windowLen = right -left + 1;
                if(windowLen < bestLen){
                    bestLen = windowLen;
                    bestStart = left;
                }

                unsigned char lChar = s[left];
                need[lChar]++;
                if(need[lChar] > 0){
                    required++;
                }
                left++;
            }
        }

        return bestLen == INT_MAX ? "" : s.substr(bestStart , bestLen);
    }
};