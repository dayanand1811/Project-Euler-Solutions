#include    <stdio.h>
int main() {
    long long sum = 2;
    long long num[500]= {0};
    num[0] = 1;
    num[1] = 2;
    for (int i = 2; i < 500; i++) {
       num[i] = num[i-1] + num[i-2];

       if (num[i] < 4000000 && num[i] % 2 == 0) {
           sum += num[i];
       }
       if (num[i] >= 4000000) {
           break;
       }
    }
    printf("The sum is %lld\n", sum);
    return 0;
}