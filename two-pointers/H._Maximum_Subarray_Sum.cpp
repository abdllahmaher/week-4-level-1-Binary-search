//https://codeforces.com/problemset/gymProblem/102961/H
// ميميحلا نمرحلا هللا مسب
// Kys
#include <iostream>
#include <algorithm>
#include <climits>
#include <numeric>
#include <cstring>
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
void solve(){
  int n;cin>>n;
  vi arr(n);cin>>arr;
  int max_local=arr[0],max_global=arr[0];
  for (int i = 1; i < arr.size(); i++) {
    max_local=max(arr[i],max_local+arr[i]);
    max_global=max(max_local,max_global);
  }
  cout<<max_global;
}





void session(){
  int n;cin>>n;vi arr(n);cin>>arr;
  int maxmum_local=arr[0];
  int maxmum_global=arr[0];
  for (int i = 1; i < n; i++){
    maxmum_local= max(maxmum_local+arr[i],arr[i]);
    maxmum_global= max(maxmum_global,maxmum_local);
  }
  cout<<maxmum_global;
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
