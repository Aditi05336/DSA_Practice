class Solution {
public:
    vector<int> diStringMatch(string s) {
         vector<int>res;
         int n = s.length();
         int l=0;
         int h=n;

         for(int i=0;i<=n;i++){
            if(s[i]=='I'){
                res.push_back(l);
                l++;
            }
            else{
                res.push_back(h);
                h--;
            }
         }
         return res;
        
    }
};