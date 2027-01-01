#include <string>
class Solution {
public:
    bool isPalindrome(string s) {

      string str = s;
transform(str.begin(), str.end(), str.begin(),
          [](unsigned char c) { return tolower(c); });

          std::string clean = "";
for (unsigned char c : str) {
    if (std::isalnum(c)) {
        clean += c;
    }
}

        int i = 0;
        int j = clean.size()-1;
        bool pal = true;
        while(i<=j)
        {
            if(clean[i]==clean[j])
            {
                pal = true;
                 i++;
                j--;
            }
            else
            {
                pal = false;
                break;
             }
            
        }
        return pal;
        
    }
};
