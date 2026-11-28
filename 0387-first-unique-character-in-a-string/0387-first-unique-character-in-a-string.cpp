class Solution {
public:
    int firstUniqChar(string s) {
        int n = s.size();
        unordered_map<char, int> fun;
        
        for (int i = 0; i < n; i++) {
            fun[s[i]]++; // Frequency count store kar rahe hain
        }
        
        for (int i = 0; i < n; i++) {
            if (fun[s[i]] == 1) { // Map mein check karna hai ki count 1 hai ya nahi
                return i;
            }
        }
        
        return -1;
    }
};