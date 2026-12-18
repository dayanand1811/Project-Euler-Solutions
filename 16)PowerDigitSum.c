#include <stdio.h>

int main() {
    int num[400]={0};
    num[0]=1;
    long long int sum=0;

    for(int i=0; i<1000; i++) {
        int carry=0;
    //   
        for(int j=0;j<400;j++){
            num[j]=num[j]*2 + carry;
            if(num[j]>=10){
                carry=1;
                num[j]=num[j]%10;
            }
            else carry=0;
        }
       
    }
     printf("Number Created\n Adding the digits\n"); 

    for(int i=0;i<400;i++){
        sum+=num[i];
    }
    printf("The sum is %lld",sum);
    return 0;
}