#include<bits/stdc++.h>;
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--){
        int n,q;
        cin >> n >> q;
        int a[n+10];
        int fwd[n+10];
        int bwd[n+10];
        fwd[0] = bwd[n-1] = 0;
        for(int i=0; i<n; i++){
            cin >> a[i];
        }
        for(int i=0; i<n; i++){
            fwd[i+1] =__gcd(fwd[i], a[i]);
        }
        for(int i=n-1; i>=0; i--){
            bwd[i-1] = __gcd(bwd[i], a[i]);
        }
        while(q--){
            int l,r;
            cin >> l >> r;
            // int gc = 0;
            // for(int i=0; i<l-1; i++){
            //     gc = __gcd(gc, a[i]);
            // }
            // for(int i=r; i<n; i++){
            //     gc = __gcd(gc, a[i]);
            // }
            cout << __gcd(fwd[l-1], bwd[r]) << endl;
        }
    }
}