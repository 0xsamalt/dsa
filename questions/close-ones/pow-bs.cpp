#include<bits/stdc++.h>
using namespace std;

//learnings: ALways return type should be long long if using 1LL in multiplication
// modulus is also important when the number is greater than range of long long 
// so use something like this ((((x%d) * half)%d) * half)%d

long long multiply(long long x, long long n, int d){
    if(n == 0){
        if(x == 0){
            return 0;
        }
        else{
            return 1;
        }
    }
    if(n == 1){
        return x;
    }
    long long half = multiply(x, n/2,d);
    if(n%2 != 0){
        return ((((x%d) * half)%d) * half)%d;
    }else{
        return ((half%d) * half)%d;
    }
}

int main(){
    long long x,n;
    cin >> x >> n;
    cout << multiply(x,n,1000000007);
}