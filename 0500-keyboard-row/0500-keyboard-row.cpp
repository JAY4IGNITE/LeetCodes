
class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        string a = "qwertyuiop";
        string b = "asdfghjkl";
        string c = "zxcvbnm";

        vector<string> ans;

        for (int i = 0; i < words.size(); i++) {
            string word = words[i];

            bool row1 = true, row2 = true, row3 = true;

            for (char ch : word) {
                ch = tolower(ch);

                if (a.find(ch) == string::npos)
                    row1 = false;

                if (b.find(ch) == string::npos)
                    row2 = false;

                if (c.find(ch) == string::npos)
                    row3 = false;
            }

            if (row1 || row2 || row3) {
                ans.push_back(word);
            }
        }

        return ans;
    }
};
