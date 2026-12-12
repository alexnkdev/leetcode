class Solution {
public:
    long long swapAdjacentNibbles(long long x) {
        
        long long oddMask = 0xF0F0F0F0;
        long long evenMask = 0x0F0F0F0F;

        long long onlyOdd = x & oddMask;
        long long onlyEven = x & evenMask;

        onlyOdd = onlyOdd >> 4;
        onlyEven = onlyEven << 4;

        long long full = onlyOdd | onlyEven;

        return full;
        
    }
};
