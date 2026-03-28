// https://codeforces.com/contest/1006/problem/c
//  ميميحلا نمرحلا هللا مسب
//  Kys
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
void solve() {
  int n;
  cin >> n;
  vi arr(n);
  cin >> arr;
  vi pref(n);
  pref = arr;
  int ans = 0;
  for (int i = 1; i < n; i++) {
    pref[i] += pref[i - 1];
  }
  vi suff(n);
  suff = arr;
  for (int i = n - 2; i >= 0; i--) {
    suff[i] += suff[i + 1];
  }
  int l = 0, r = n - 1;
  while (l < r) {
    if (pref[l] < suff[r]) {
      l++;
    } else if (pref[l] > suff[r]) {
      r--;
    } else {
      ans = max(ans, pref[l]);
      l++;
      r--;
    }
  }

  cout << ans << endl;
}

void session() {
  int n;
  cin >> n;
  vi arr(n);
  cin >> arr;
  vi pref(n), suff(n);
  pref = arr;
  suff = arr;

  for (int i = 1; i < n; i++)pref[i] += pref[i - 1];
  for (int i = n - 2; i >= 0; i--)suff[i] += suff[i + 1];

  int l = 0, r = n - 1, ans = 0;
  while (l < r) {

    if (pref[l] < suff[r]) {
      l++;
    } else if (pref[l] > suff[r]) {
      r--;
    } else {
      ans=max(ans,pref[l]);
      l++;
      r--;
    }
  }
cout<<ans;
}



signed main() {
  maher;
  int t = 1;
  // cin >> t;
  while (t--) {
    session();
  }
  return 0;
}
