class Solution {
public:
    bool isPalindrome(const string& s) {

        int i = 0, j = s.length() - 1;

        while (i < j) {

            while (i < j && !isAlphaNum((unsigned char)s[i])) i++;
            while (i < j && !isAlphaNum((unsigned char)s[j])) j--;

            if (toLower((unsigned char)s[i]) != toLower((unsigned char)s[j]))
                return false;

            i++;
            j--;
        }

        return true;
    }

private:
    bool isAlphaNum(char c) {
        return ( (c >= 'a' && c <= 'z' ) || 
        (c >= 'A' && c <= 'Z') || 
        (c >= '0' && c <= '9') );
    }

    char toLower(char c){
        if (c >= 'A' && c <= 'Z'){
            return c + 32; 
        }
        return c;
    }
};