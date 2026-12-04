class Solution {
public:
    int firstMatchingIndex(string s) {
        int j=s.size()-1;
        for (int i=0;i<s.size();i++)
        {
            if (s[i]==s[j--])
                return i;
        }

        return -1;
        
    }
};