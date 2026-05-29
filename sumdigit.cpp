#include<iostream>
using namespace std;
int main(){
    int sum=0;
    int num=123456;
    while(num>0){
        int d=num%10;
        sum+=d;
        num/=10;
    }
    cout<<sum;
    return 99;
}