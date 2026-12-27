class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n = s.size();
        int k = p.size();

        if(n < k){
            return {};
        }

        array<int , 26> need{};
        array<int , 26> win{};
        vector<int> result;

        for(char ch : p){
            ++need[ch - 'a'];
        }

        for(int r = 0 ; r < n ; r++){
            ++win[s[r] - 'a'];

            if(r >= k){
                --win[s[r - k] - 'a'];
            }

            if(r >= k - 1 && win == need){
                result.push_back(r - k + 1);
            }
        }

        return result;
    }
};