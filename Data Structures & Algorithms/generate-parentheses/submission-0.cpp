class Solution {
public:
    void gen(int n, int opens, string curr, vector<string>& out){
        if(opens==0 && n==0){
            out.push_back(curr);
            return;
        }
        else if(opens==0 && n>0){
            curr+='(';
            opens++;
            n--;
            gen(n, opens, curr, out);
            return;
        }
        else if(opens>0 && n>0){
            curr+='(';
            opens++;
            n--;
            gen(n, opens, curr, out);
            curr.pop_back();
            opens--;
            n++;
            curr+=')';
            opens--;
            gen(n, opens, curr, out);
            return;
        }
        else if(opens>0 && n==0){
            curr+=')';
            opens--;
            gen(n, opens, curr, out);
            return;
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> output;
        string curr="";
        gen(n, 0, curr, output);
        return output;
    }
};
