class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        int n = s.length();

        for (int i = 0; i < s.length(); i++) {
            freq[s[i]]++;
        }
         vector<int> v;

        for (auto it : freq) {
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());
        int dlt = 0;

     int extra = max(0, (int)freq.size() - k);
            for (int i = 0; i < extra; i++) {
                dlt = dlt + v[i];
            }
        
        return dlt;
    }
};