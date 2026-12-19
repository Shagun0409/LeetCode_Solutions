class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {


        string word="";

        for(char i=0;i<words.size();i++){
            word=word+words[i];

            if(word==s){
                return true;
            }

            if(s.size()<word.size()){
                return false;
            }

             
        }
    
        return false;
        
    }
};