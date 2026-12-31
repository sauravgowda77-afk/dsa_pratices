#include <bits/stdc++.h>
using namespace std;

// brute force appraoch tc -> o(k*n + n) sc -> o(n-1);
void putkgastation(vector<int>& arr,int n,int k){
    vector<int>howmany(n-1,0);
    for(int gas = 1;gas<= k ; gas++){
        long double maxisec = -1; int maxind = -1;
        for(int i =0;i<n-1;i++){
            long double diff = (arr[i+1] - arr[i]);
            long double seclength = diff / (long double)(howmany[i] + 1);
            if(seclength > maxisec){
                maxisec = seclength;
                maxind = i;
            }
        }
        howmany[maxind]++;
    }
    
    long double maxvalue = -1;
    for(int i =0;i<n-1;i++){
        long double seclength = (arr[i+1] - arr[i])/(long double)(howmany[i] + 1);
        maxvalue = max(maxvalue,seclength);
    }
    
    cout<<maxvalue;
}

// optimal approach using priority queue tc-o(klogn + nlogn) sc->(o(n-1 + n-1))
void putkgastation(vector<int>& arr,int n,int k){
    vector<int>howmany(n-1,0);
    priority_queue<pair<long double , int>>pq;
    
    for(int i =0;i<n-1;i++){
        pq.push({arr[i+1] - arr[i] , i});
    }
    
    for(int gas = 1;gas <= k;gas++){
        auto tp = pq.top();
        pq.pop();
        int secind = tp.second;
        howmany[secind]++;
        long double inidiff = arr[secind + 1] - arr[secind];
        long double newsec = inidiff / (long double)(howmany[secind]  + 1);
        pq.push({newsec  , secind});
    }
    cout<<pq.top().first;
}

// optimal appraoch using bs tc -> o(klogn + o(n)) sc -> o(1)
int check(vector<int>& arr,long double dist){
    int cnt = 0;
    for(int i = 1;i<arr.size();i++){
        int numberdist = (arr[i] - arr[i-1]) / dist;
       if((arr[i] - arr[i-1] / dist) == (numberdist) * dist){
           numberdist--;
       }
       cnt += numberdist;
    }
    return cnt;
}

void putkgastation(vector<int>& arr,int n,int k){
    long double low = 0;
    long double high = 0;
    for(int i =0;i<n-1;i++){
        high = max(high ,(long double) arr[i+1] - arr[i]);
    }
    long double diff = 1e-6;
    while(high - low > diff){
        long double mid = (high + low) / 2;
        int cnt = check(arr,mid);
        if(cnt > k) {
            low = mid;
        } else{
            high = mid;
        }
    }
    cout<<high;
}


int main() {
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }
    int k;
    cin>>k;
    putkgastation(arr,n,k);
}
