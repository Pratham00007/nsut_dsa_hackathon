#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if(!(cin>>T)) return 0;
    while(T--){
        int n,k;
        cin>>n>>k;
        vector<ll>a(n+1), b(n+1);
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>b[i];

        vector<ll> leftEnd(n+1);
        ll cur = a[1]; leftEnd[1]=cur;
        for(int i=2;i<=n;i++){
            cur = max(a[i], cur + a[i]);
            leftEnd[i] = cur;
        }
        ll initial = leftEnd[1];
        for(int i=2;i<=n;i++) initial = max(initial, leftEnd[i]);

        if(k % 2 == 0){
            cout<<initial<<"\n";
            continue;
        }

        vector<ll> rightStart(n+2, 0);
        cur = a[n]; rightStart[n]=cur;
        for(int i=n-1;i>=1;i--){
            cur = max(a[i], cur + a[i]);
            rightStart[i] = cur;
        }

        ll ans = initial;
        for(int i=1;i<=n;i++){
            ll left = (i>1 ? max(0LL, leftEnd[i-1]) : 0LL);
            ll right = (i<n ? max(0LL, rightStart[i+1]) : 0LL);
            ll cand = a[i] + b[i] + left + right;
            ans = max(ans, cand);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
