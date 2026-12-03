#include <bits/stdc++.h>
using namespace std;
void Bangla( long long int num){
    if(num >= 10000000){
        Bangla( num / 10000000 );
        num %= 10000000;
        printf(" kuti");
    }
    if(num >= 100000){
        printf(" %lld lakh", num / 100000);
        num %= 100000;
    }
    if(num >= 1000){
        printf(" %lld hajar", num / 1000);
        num %= 1000;
    }
    if(num >= 100){
        printf(" %lld shata", num / 100);
        num %= 100;
    }
    if(num > 0){
        printf(" %lld", num);
    }
}

int main(){
    long long int num;
    int index = 1;
    while( scanf("%lld", &num) == 1 ){
        printf("%4d.", index++);
        if(num == 0) printf(" 0");
        Bangla( num );
        printf("\n");
    }

}
