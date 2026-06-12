#include <bits/stdc++.h>
using namespace std;

vector<int> NGE(vector<int> v){
    stack<int> stc;
    stc.push(v[0]);

    vector<int> sol(v.size());

    for(int i=1; i < v.size(); i++){
        while(v[i] > v[stc.top()] && !stc.empty()){
            sol[stc.top()] = i;
            stc.pop();
        }
        stc.push(i);
    }

    while(!stc.empty()){
        sol[stc.top()] = -1;
        stc.pop();
    }

    return sol;
}

int main() {
    int t;
    cin >> t;

    vector<int> a(t);
    for(int i=0; i<t; i++){
        int k;
        cin >> k;
        a.push_back(k);
    }

    vector<int> sol = NGE(a);

    for(int i=0; i<t; i++){
        if(sol[i] == -1){
            cout << -1;
        }
        else{
            cout << a[sol[i]];
        }
    }
}