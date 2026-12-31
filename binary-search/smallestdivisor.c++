#include <bits/stdc++.h>
using namespace std;

// same code for the koko eating bananas

int check(int divi ,int n,vector<int>& arr){
    int sum = 0;
    for(int i = 0;i<n;i++){
        sum = sum + ceil((double)(arr[i]) / (double)(divi));
    }
    return sum;
}

void smallestdivisor(vector<int>& arr,int n,int limit,int maxi){
    int left = 1;
    int high = maxi;
    int ans = 0;
    while(left <= high){
        int mid = left + (high - left)/2;
        if(check(mid,n,arr) <= limit){
            ans = mid;
            high = mid - 1;
        }
        else{
            left = mid + 1;
        }
    }
    cout<<ans;
}

int main() {
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }
    int limit;
    cin>>limit;
    int maxi = 0;
    for(int i = 0;i<n;i++){
        if(arr[i] > maxi){
            maxi = arr[i];
        }
    }
    
    smallestdivisor(arr,n,limit,maxi);
}
