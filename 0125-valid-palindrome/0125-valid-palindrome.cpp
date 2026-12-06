class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        int left=0;
        int right=n-1;

        while(left<right){    //check till half string

            while(left < right && !isalnum(s[left]))    //skip space, symbols or characters
            left++;

            while(left < right && !isalnum(s[right]))   //similar to above, omly valud characters are allowed
            right--;

            if(tolower(s[left]) != tolower(s[right]))   //comparison in lowercase
            return false;

        left++;  //increment after comparison
        right--;
        }

        return true;
        
    }
};