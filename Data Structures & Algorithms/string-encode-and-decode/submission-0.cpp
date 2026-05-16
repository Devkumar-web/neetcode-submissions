class Solution {
public:

    string encode(vector<string>& strs) {
        string s;
        for(string& a:strs){
            int len=a.length();
            s+=to_string(len)+'#';
            s+=a;
        }
        return s;
    }
 vector<string> decode(string s) {
                int n=s.size();
                int i=0;
                vector<string> ans;
                while(i<n){
                    string len;
                            while(i < n && s[i]!='#'){
                                len+=s[i];
                                i++;
                            }
                        int length=stoi(len);
                        i++; // Skip the '#'
                        string curr=s.substr(i,length);
                        ans.push_back(curr);
                        i += length; // Move i forward by the length of the string
                }
                return ans;
    }
};
