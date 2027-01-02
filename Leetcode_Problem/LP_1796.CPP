// 1796. Second Largest Digit in a String
class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int first = -1;
        int second = -1;

        for(int i=0;i<n;i++){
            if( s[i]<'0' || s[i]>'9') continue;
            int d = s[i] - '0';
            if(d>first){
                second = first;
                first = d;
            }
            else if( d<first && d>second){
                second = d;
            }
        }
        return second;
    }
};