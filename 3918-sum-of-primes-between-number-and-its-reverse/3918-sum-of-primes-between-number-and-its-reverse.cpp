class Solution {
public:
    int sumOfPrimesInRange(int n) {
    int temp = n;
    int rev = 0;

    while(temp > 0) {
        int d = temp % 10;
        rev = rev * 10 + d;
        temp = temp / 10;
    }

    int sum = 0;

    int low = min(n, rev);
    int high = max(n, rev);

    for(int i = low; i <= high; i++) {
        int count = 0;

        for(int j = 1; j <= i; j++) {
            if(i % j == 0) {
                count++;
            }
        }

        if(count == 2) {
            sum += i;
        }
    }

    return sum;
    }
};