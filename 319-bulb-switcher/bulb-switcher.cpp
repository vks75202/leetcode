class Solution {
public:
    int bulbSwitch(int n) {
        int cnt=0;
        if(n==0)
            return 0;
        int i=1;
        while(n>=i*i)
        {
            
            cnt++;
            i++;
        }
        return cnt;
    }
};