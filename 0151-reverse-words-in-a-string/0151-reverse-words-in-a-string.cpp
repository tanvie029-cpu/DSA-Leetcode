class Solution {
public:
    string reverseWords(string s) {

        // Store all valid words
        vector<string> words;

        // Build current word character by character
        string currentWord = "";

        for(char c : s)
        {
            // Character belongs to a word
            if(c != ' ')
            {
                currentWord += c;
            }
            else
            {
                // Space encountered
                // Push only if word exists
                // Avoid empty words due to multiple spaces
                if(!currentWord.empty())
                {
                    words.push_back(currentWord);

                    // Reset for next word
                    currentWord = "";
                }
            }
        }

        // Push the last word
        // (because last word usually has no space after it)
        if(!currentWord.empty())
        {
            words.push_back(currentWord);
        }

        string ans = "";

        // Traverse from back to front
        for(int i = words.size() - 1; i >= 0; i--)
        {
            ans += words[i];

            // Don't put extra space after last word
            if(i != 0)
            {
                ans += " ";
            }
        }

        return ans;
    }
};
