class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for(string i : strs){
            int len =i.size();
            encoded+=to_string(len);
            encoded+="#";
            encoded+=i; 
        }
        return encoded;

    }

    vector<string> decode(string s) {
        vector<string> result;
        
        
        int i=0;
        while(i<s.size()){
            string temp;
        while(s[i]!='#'){
            temp+=s[i];
            i++;
        }

        int length = stoi(temp);
        i++;
        string s1 = s.substr(i,length);
        result.push_back(s1);
        i+=length;


    }
    return result;
    }
};
