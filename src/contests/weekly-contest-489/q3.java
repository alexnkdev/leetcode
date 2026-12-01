class Solution {

 boolean[][] lenMinus1;
  boolean[][] lenMinus2;
   boolean[][] good;

  public int almostPalindromic(String s) {
    int n = s.length();

    lenMinus1 = new boolean[n + 1][2];
    lenMinus2 = new boolean[n + 1][2];
    good = new boolean[n + 1][2];
    for (int i = 0; i < n; i++) {
        lenMinus1[i][1] = true;
    }

    int ret = 0;

    for (int len = 1; len <= n; len++) {
     
       
      for (int from = 0; from + len <= n; from++) {
        for (int removalUsed = 0; removalUsed < 2; removalUsed++) {
          char first = s.charAt(from);
          char last = s.charAt(from + len - 1);
          if (len <= 1) {
            good[from][removalUsed] = removalUsed == 1;
            continue;
          }
          if (first == last) {
            good[from][removalUsed] = lenMinus2[from + 1][removalUsed];
          } else {
            if (removalUsed == 1) {
                good[from][removalUsed] = false;
            } else {
              good[from][0] = 
                lenMinus1[from + 1][1]
                || lenMinus1[from][1];
            }
          }
          if (good[from][removalUsed]) {
            ret = Math.max(ret, len);
          }
        }
        
      }
      boolean[][] temp = lenMinus2;
      lenMinus2 = lenMinus1;
      lenMinus1 = good;
      good = temp;
    }

    return ret;

  }

}
