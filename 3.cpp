#include <bits/stdc++.h>
using namespace std;


vector<int> solve(){
       
        int j=0;
        
            vector<int>ans ;
        while(j<n){
            ans.clear();
            for (int i=-n;i<0;i++){
                if (((arr[j]*i)<0) && arr[j]+i==2){
                    ans.push_back(i);
                    ans.push_back(arr[j]);
                }
            }
            j++ ;
        }
        return ans;
}
int main(){
    
 int n=0;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        for(int i=0;i<n;i++){
        solve(int n, arr);
        }
}