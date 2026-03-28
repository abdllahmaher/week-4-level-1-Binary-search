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
#include <chrono>
#include <thread>

using namespace std;
using namespace chrono_literals;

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




double suareRoot(double squre){
  double l = 0 , r= squre;

  while((r-l)>10e-5){
    double mid = l+(r-l)/2.0;
    if(mid*mid>squre){
      r = mid;
    }else {
      l = mid;
    }
  }
  return l;
}

////LINEAR
double linearRoot(double tar) {
    double step =0.0001;
    double i;
    double limit = (tar < 1) ? 1 : tar;
    for (i = 0; i <= limit; i += step) {
    cout<<"loop "<<i<<" i*i= "<<i*i<<endl;
        if (std::abs(i*i - tar) < step/2) {
            return i;
        }
    }
    return -1;
}
////binary search
//double binaryroot( double tar=0){
//  double l=0,r= max(tar,1.0);
//    int i=0;
//  while(r>l){
//    double mid = l+(r-l)/2.0;
//    cout<<"loop "<< i <<": l= "<<l<<" r= "<<r<<" mid= "<<mid<<endl;
//    if(mid*mid<tar){// <-- can function
//      l=mid;
//    }else {
//      r=mid;
//    }
//    i++;
//  }
//  return (l+r)/2;
//}

void solve() {
    double target;
    cin >> target;
}

signed main(){
    maher;
    int t = 1;
    cin >> t;
    while (t--){
        solve();
    }
    return 0;
}
