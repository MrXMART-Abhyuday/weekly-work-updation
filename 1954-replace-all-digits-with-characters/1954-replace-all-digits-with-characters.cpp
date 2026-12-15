class Solution {
public:
    string replaceDigits(string s) {
            
    // int ascii = (int)ch;    // 'a' -> 97
    // ascii = ascii + 2;     // 97 + 2 = 99

    // char result = (char)ascii
    for (int i = 0; i < s.size(); i++) {
        if (isdigit(s[i])){
            int ascii= int(s[i-1]);
            ascii = ascii+(s[i]-'0');
            s[i]= char(ascii);
        }
    }
    return s;
    }
};