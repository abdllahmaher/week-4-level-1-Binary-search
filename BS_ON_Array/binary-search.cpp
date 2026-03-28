#include <cstring>
#include <iostream>
#include <vector>
using namespace std;
//--------------------------------FAST--------------------------------------------------
#define maher                                                                  \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);                                                               \
  cout.tie(NULL)
//--------------------------------Solve--------------------------------------------------

#define vi vector<int>

// Sequential search-->
//
int t;
void srch(int s, int arr[]) {
  for (int i = 0; i < 10; i++) {
    if (arr[i] == t) {
      cout << i;
      return;
    }
  }
  cout << -1;
  return;
}
//------------------------
// Binary search-->
//
int bisrch(int s, int arr[], int l = 0, int r = -1) {
  if (r == -1)
    r = s-1;

  while (l <= r) {
  int mid = l + (r - l) / 2;
    if (arr[mid] == t)
      return mid;
    if (arr[mid] < t) {
      l = mid + 1;
    } else {
      r = mid - 1;
    }
  }
  return -1;
}


int MyBinarySearsha( int s; int arr[], int target ){
  int l =0 , r= s-1;
  while(l<=r){
    int mid = (r+l)/2;
    if (arr[mid]== target){
      return mid;
    }
    if(arr[mid]>target){
      r= mid-1;
    }
    else{
      l=mid+1;
    }
  }
  return -1;
}



void solve() {
  int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int q;
  cin >> q; 
  while (q--) {
    cin >> t;
  //srch(10,arr);
  //cout<<MyBinarySearsha(arr,6);
 cout<< bisrch(t, arr);
  }
}

signed main() {
  maher;
  int f = 1;
  // cin >> t;
  while (f--) {
    solve();
  }
  return 0;
}
