// ميميحلا نمرحلا هللا مسب
// Kys
#include <algorithm>
#include <iostream>
#include <cstring>
#include <vector>
using namespace std;

//--------------------------------TEMPLATE--------------------------------------------------
template<typename T> ostream& operator<<(ostream& os, vector<T>& v) { for (auto& i : v) os << i << ' '; return os; }
template<typename T> istream& operator>>(istream& is, vector<T>& v) { for (auto& i : v) is >> i; return is; }

//--------------------------------FAST--------------------------------------------------
#define maher \
ios_base::sync_with_stdio(false); \
cin.tie(NULL); \
cout.tie(NULL)

//--------------------------------MAC--------------------------------------------------
#define ll long long
#define vi vector<int>
#define vvi vector<vi>
#define vll vector<long long>
#define pi pair<int, int>
#define vpi vector<pi>
#define all(a) a.begin(), a.end()
#define all_r(a) a.rbegin(), a.rend()
#define cinarr(s, n) for (int i = 0; i < n; i++) {cin >> s[i];}
#define coutarr(s, n) for (int i = 1; i <= n; i++) {cout << s[i] << ' ';}
#define cin2darr(s, n, m) for (int j = 0; j < n; j++) for (int i = 0; i < m; i++){cin >> s[j][i];}
#define cout2darr(s, n, m) for (int j = 0; j < n; j++){for (int i = 0; i < m; i++){cout << s[j][i];}cout << endl;}
#define int long long

//-----------------------------------------SOLVE--------------------------------------------------



int lowerbound(vi arr, int target){
  sort (all(arr));
  int l =0, r=arr.size()-1;
  int ans = -1;
  while (l<=r){
    int mid = l+(r-l)/2;
    if (arr[mid]>=target){
      ans = mid;
      r = mid-1;
    }else{
      l= mid+1;
    }
  }
  return ans;
}





int upperBound(vi arr, int target){
  int l =0, r= arr.size()-1,ans=-1;
  while(l<=r){
    int mid = l+(r-l)/2;
    if (arr[mid]>target){
      ans = mid;
      r = mid -1;
    }else {
      l = mid +1;
    }
  }
  return ans;
}




















//Lower Bound Implementation:
int lower(vi arr,int tar){// idx >= x
  int l=0,r=arr.size()-1;
  while(l<r){
    int mid = l+(r-l)/2;
    if(arr[mid]<tar){
      l= mid+1;
    }else {
      r=mid;
    }
  }return r;
}
//Upper Bound Implementation:
int upper(vi arr,int tar){// idx >= x
  int l=0,r=arr.size()-1;
  while(l<=r){
    int mid = l+(r-l)/2;
    if(arr[mid]<=tar){
      l= mid+1;
    }else {
      r=mid-1;
    }
  }return l;
}


void solve(){
//          0 1 2 3 4 5 6 7 8 9    
  vi arr = {1,2,3,5,5,6,7,7,8,9};
  int t;cin>>t;
  cout<<upperBound(arr,t);
}
signed main(){
    maher;
    int test = 1;
    //cin >> t;
    while (test--){
        solve();
    }
    return 0;
}
