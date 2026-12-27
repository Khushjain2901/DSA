class Solution {
public:
    bool checkString(string s) {
        int n=s.size();
        int i=0;
      while( i<n &&s[i]!='b'){
        i++;
      }
      while(i<n){
       if (s[i]=='a') return false ;
       else i++;
      }
      return true;
    }
    
};