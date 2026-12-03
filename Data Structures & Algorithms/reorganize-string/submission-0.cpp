class Solution {
public:
    string reorganizeString(string s) {
        int n = s.size();
        vector<int> cnt(26, 0);

        for (char c : s) {
            ++cnt[c - 'a'];
        }
        
        priority_queue<array<int, 2>> maxHeap;
        for (int i = 0; i < 26; ++i) {
            if (cnt[i] > (n + 1) / 2) {
                return "";
            }
            if (cnt[i] > 0) {
                maxHeap.push({cnt[i], i});
            }
        }

        string res(n, ' ');
        int idx = 0;
        while(!maxHeap.empty()) {
            auto [freq, charIdx] = maxHeap.top();
            maxHeap.pop();
            while(freq) {
                res[idx] = charIdx + 'a';
                idx += 2;
                if (idx >= n) {
                    idx = 1;
                }
                --freq;
            }
        }
        return res;
    }
};