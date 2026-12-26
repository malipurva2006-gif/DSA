class Solution {
public:
    bool isSubsequence(string s, string t) {
        int one =0;
        int two =0;
        int n1= s.size();
       int n2= t.size();
       int i=0; int j =0;
       while( i < n1 && j <n2)
       {
        if(s[i]==t[j]){
            i++;
            j++;
        }
        else{
            j++;
        }
         
       }
       if(i==n1){
        return true;
       }
       else{return false;}
    }
};