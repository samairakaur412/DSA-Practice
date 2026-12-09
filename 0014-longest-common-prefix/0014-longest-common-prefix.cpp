class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int i,j;
        string ans="";
        for(j=0;j<strs[0].length();j++){
            for(i=1;i<strs.size();i++){
                if(j>=strs[i].length()||strs[0][j]!=strs[i][j])
                return ans;
            }
            ans=ans+strs[0][j];
        }
return ans;
    }
};