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
// NOTE I didnt use wrapped functions in the CF problem cuz it will take more time than in-scope implementation
ll upper(vpi arr, pi tar) {
  // cout<<"beginning upper\n\n";
  ll s = arr.size();
  ll res = -1;
  auto it = lower_bound(all(arr), tar);
  res = it - arr.begin();
  if (res == s)
    res = -1;
  return res;
}

ll lower(vpi arr, pi tar) {
  // cout<<"beginning lower\n\n";
  ll s = arr.size();
  ll res = -1;
  auto it = lower_bound(all(arr), tar);
  res = it - arr.begin() - 1;
  if (res == s)
    res = -1;
  return res;
}
string findIdx(vpi arr, pi tar) {
  // cout<<"beginning find\n\n";
  ll s = arr.size();
  ll l = 0, r = s - 1;
  while (l <= r) {
    ll mid = l + (r - l) / 2;
    if (arr[mid] == tar)
      return "found";
    if (arr[mid] > tar) {
      r = mid - 1;
    } else {
      l = mid + 1;
    }
  }
  return "not found";
}

void solve() {
  int n, q;
  cin >> n >> q;
  vpi arr(n);
  for (int i = 0; i < n; i++) {
    cin >> arr[i].first >> arr[i].second;
  }
  while (q--) {
    string x;
    pi tar;
    cin >> x >> tar.first >> tar.second;

    if (x == "upper") {
      // cout<< upper(arr,tar)<<endl;
      // cout<<"beginning upper\n\n";
      ll s = arr.size();
      ll res = -1;
      auto it = lower_bound(all(arr), tar);
      res = it - arr.begin();
      if (res == s)
        res = -1;
      cout << res<<endl;

    } else if (x == "lower") {
      // cout << lower(arr, tar) << endl;
      ll s = arr.size();
      ll res = -1;
      auto it = lower_bound(all(arr), tar);
      res = it - arr.begin() - 1;
      if (res == s)
        res = -1;
      cout << res<<endl;

    } else if (x == "find") {
      // cout << findIdx(arr, tar) << endl;

      ll s = arr.size();
      ll l = 0, r = s - 1;
      ll mid;
      while (l <= r) {
         mid = l + (r - l) / 2;
        if (arr[mid] == tar)
          cout<< "found\n";
        if (arr[mid] > tar) {
          r = mid - 1;
        } else {
          l = mid + 1;
        }
      }
      if(arr[mid]!=tar)cout<<"not found\n";
    }
  }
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
