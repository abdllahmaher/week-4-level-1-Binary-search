// https://codeforces.com/contest/279/problem/B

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
void solve() {
  int n, t;
  cin >> n >> t;
  vi arr(n);
  cin >> arr;
  int l = 0, r = 0, ans = 0, sum = 0;
  for (r = 0; r < n && l < n; ++r) {
    sum += arr[r];
    while (sum > t) {
      sum -= arr[l];
      l++;
    }
    ans = max(r - l + 1, ans);
  }
  cout << ans;
}

void session() {
  int n, t;
  cin >> n >> t;
  vi arr(n);
  cin >> arr;
  int l = 0, r = 0, sum = 0, ans = 0;
  for (l = 0, r = 0; r < n&&l<n;r++) {
    sum += arr[r];
    while (sum > t) {
      sum -= arr[l];
      l++;
    }
    ans = max(ans, r - l + 1);
  }
  cout << ans;
}

signed main() {
  maher;
  int test = 1;
  // cin >> t;
  while (test--) {
    session();
  }
  return 0;
}
