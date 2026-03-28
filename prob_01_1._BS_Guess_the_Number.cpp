// ميميحلا نمرحلا هللا مسب
// Kys
#include <iostream>
#include <algorithm>
#include <climits>
#include <numeric>
#include <cstring>
#include <ostream>
#include <string>
#include <vector>
#include <array>
#include <set>
#include <iomanip>
#include <unordered_map>
#include <map>
#include <cmath>
#include <stack>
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

void Busrch(int tar){
  int l=1 , r= 10e6;
  while(l<=r){
    int mid =l +(r-l)/2;
    cout<<mid<<endl;
    flush(cout);
    string x;
    cin>>x;
    if(x==">="){
      l = mid;
    }else {
      r= mid-1;
    }
  }
  cout<<"! "<<l;

}

void solve(){
  ll l=1,r=1e6, ans, mid;
  string x;
  while(l<=r){
    mid=l+(r-l)/2;
    cout<<mid<<endl;
    cout.flush();
    cin>>x;
    if(x==">="){
      ans=mid;
      l=mid+1;
    }else {
      r=mid-1;
    }
  }
  cout<< "! "<<ans;
}

signed main(){
    maher;
    int t = 1;
    //cin >> t;
    while (t--){
        solve();
    }
    return 0;
}
