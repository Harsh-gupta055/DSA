class Solution {
public:
    int smallestValue(int n) {
        while(true) {
        int sum = 0;
        int temp = n;

        for(int i = 2; i <= temp; i++) {
            while(n % i == 0) {
                sum += i;
                n /= i;
            }
          }

          if(sum == temp) return temp;

         n = sum;
        }
    }
};