#include <bits/stdc++.h>
using namespace std;

int possible(vector<int>& arr,int n,int m,int k,int mid){
    int cnt = 0;
    int sum = 0;
    
    for(int i = 0;i<n;i++){
        if(arr[i] <= mid){
            cnt++;
        }
        else{
            sum += (cnt/k);
            cnt = 0;
        }
    }
     sum += (cnt/k);
     if(sum >= m){
         return 1;
     }
     else{
         return 0;
     }
    
}

void boquets(vector<int>& arr,int n,int m,int k,int maxi,int mini){
    if(n < (m*k)){
        cout<<"-1";
        return;
    }
    
    int low = mini;
    int high = maxi;
    while(low <= high){
        int mid = low + (high - low)/2;
        if(possible(arr,n,m,k,mid) == 1){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    cout<<low;
}

int main() {
   int n;
   cin>>n;
   vector<int>arr(n);
   for(int i = 0;i<n;i++){
      cin>>arr[i];
   }
   int m , k;
   cin>>m>>k;
   int maxi , mini;
   for(int i = 0;i<n;i++){
       if(arr[i] > maxi){
           mini = maxi;
           maxi = arr[i];
       }
       else if(arr[i] != maxi && mini < arr[i]){
           mini = arr[i];
       }
   }
   
   boquets(arr,n,m,k,maxi,mini);
}
