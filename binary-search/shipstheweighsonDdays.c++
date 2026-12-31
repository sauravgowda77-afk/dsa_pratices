#include <bits/stdc++.h>
using namespace std;

int daysreq(vector<int>& arr,int n,int cap){
    int day = 1;
    int load = 0;
    
    for(int i=0;i<n;i++){
       if(load + arr[i] > cap){
           day += 1;
           load = arr[i];
       } else{
           load += arr[i];
       }
    }
    return day;
}

void ship(vector<int>& arr,int n,int maxi,int sum,int days){
    int low = maxi;
    int high = sum;
    while(low <= high){
        int mid = low + (high - low)/2;
        if(daysreq(arr,n,mid) <= days){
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
   for(int i =0;i<n;i++){
       cin>>arr[i];
   }
   int maxi= 0;
   int sum = 0;
   for(int i =0;i<n;i++){
       sum += arr[i];
       if(arr[i] > maxi){
           maxi = arr[i];
       }
   }
   int days;
   cin>>days;
   ship(arr,n,maxi,sum,days);
}
