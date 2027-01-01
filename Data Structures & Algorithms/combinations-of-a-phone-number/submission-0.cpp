class Solution {
public:

    std::map<char, string> nokia = {
                {'2', "abc"},
                {'3', "def"}, 
                {'4', "ghi"},
                {'5', "jkl"},
                {'6', "mno"},
                {'7', "pqrs"},
                {'8', "tuv"},
                {'9', "wxyz"}
            };

    void combo(string digits, int cur, vector<string>& out, string sofar){
        if(cur>=digits.size()){
            out.push_back(sofar);
            return;
        }
        for(char c : nokia[digits[cur]]){
            sofar+=c;
            combo(digits, cur+1, out, sofar);
            sofar.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        if(digits=="") return {};
        vector<string> output;
        string sofar="";
        combo(digits, 0, output, sofar);
        return output;
    }
};
