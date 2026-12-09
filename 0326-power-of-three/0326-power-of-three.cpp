class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n<=0)
        return 0;
        double val=log10(n)/log10(3);
        if(fmod(val,1.0)==0)
        return true;
        return false;
    }
};