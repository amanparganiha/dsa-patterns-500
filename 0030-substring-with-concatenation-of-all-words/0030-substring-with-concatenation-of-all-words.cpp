class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> result;
        if(s.empty() || words.empty()) return result;

        int sLen = s.length();
        int numWords = words.size();
        int wordLen = words[0].length();
        int totalLen = numWords * wordLen;

        if(sLen < totalLen) return result;

        unordered_map<string , int> targetFreq;
        for(const string& w : words){
            targetFreq[w]++;
        }

        for(int offset = 0 ; offset < wordLen; offset++){
            int left = offset;
            int count = 0;
            unordered_map<string , int> windowFreq;

            for(int right = offset; right + wordLen <= sLen; right += wordLen){
                string currentWord = s.substr(right , wordLen);

                if(targetFreq.count(currentWord)){
                    windowFreq[currentWord]++;
                    count++;

                    while(windowFreq[currentWord] > targetFreq[currentWord]){
                        string leftWord = s.substr(left , wordLen);
                        windowFreq[leftWord]--;
                        count--;
                        left += wordLen;
                    }

                    if(count == numWords){
                        result.push_back(left);

                        string leftWord = s.substr(left , wordLen);
                        windowFreq[leftWord]--;
                        count--;
                        left += wordLen;
                    }
                }else {
                    windowFreq.clear();
                    count = 0;
                    left = right + wordLen;
                }
            }
        }

        return result;
    }
};