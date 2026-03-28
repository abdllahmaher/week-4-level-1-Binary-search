// ميميحلا نمرحلا هللا مسب
// Kys
#include <algorithm>
#include <array>
#include <climits>
#include <cmath>
#include <cstring>
#include <iomanip>
#include <iostream>
#include <map>
#include <numeric>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

//--------------------------------TEMPLATE--------------------------------------------------
template <typename T> ostream &operator<<(ostream &os, vector<T> &v) {
  for (auto &i : v)
    os << i << ' ';
  return os;
}
template <typename T> istream &operator>>(istream &is, vector<T> &v) {
  for (auto &i : v)
    is >> i;
  return is;
}

//--------------------------------FAST--------------------------------------------------
#define maher                                                                  \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);                                                               \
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
#define cinarr(s, n)                                                           \
  for (int i = 0; i < n; i++) {                                                \
    cin >> s[i];                                                               \
  }
#define coutarr(s, n)                                                          \
  for (int i = 1; i <= n; i++) {                                               \
    cout << s[i] << ' ';                                                       \
  }
#define cin2darr(s, n, m)                                                      \
  for (int j = 0; j < n; j++)                                                  \
    for (int i = 0; i < m; i++) {                                              \
      cin >> s[j][i];                                                          \
    }
#define cout2darr(s, n, m)                                                     \
  for (int j = 0; j < n; j++) {                                                \
    for (int i = 0; i < m; i++) {                                              \
      cout << s[j][i];                                                         \
    }                                                                          \
    cout << endl;                                                              \
  }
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

//0  1  2  3  4  5  6  7
//1  3  5  5  5  7  8  9
void solve() {
  int n;cin>>n;
  vi arr(n);
  cin>>arr;
  int t;
  cin >> t;
  int first = lowerbound(arr, t);
  int last = upperBound(arr, t)-1;
    cout <<"First = "<<first<<" Last = "<<last;
}
signed main() {
  maher;
  int t = 1;
  // cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
