#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(NULL);
    int a, b, n, i = 1, ans; cin >> a >> b >> n;
    while(true){
        int c = (i % 2 == 1 ? a : b), d = gcd(n, c);
        if(d > n){
            ans = i % 2;
            break;
        }else n -= d;
        i++;
    }
    cout << ans << "\n";
}
