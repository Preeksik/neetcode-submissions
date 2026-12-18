class Solution {
public:
    int lengthOfLastWord(string s) {
        int licznik = 0;
        int i = s.size() - 1;
        while(i >= 0 and s[i] == ' ') i--;
        while(i >= 0 and s[i] != ' '){
            i--;
            licznik++;
        }
        return licznik;
    }
};