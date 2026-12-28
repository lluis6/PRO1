#include <iostream>
#include <vector>

using namespace std;

// Returns a vector of size n > 0 with n integer values read from cin.
vector<int> read_vector(int n) {
  vector<int> v(n);
  for (int i = 0; i < n; ++i) cin >> v[i];
  return v;
}

// Prints a vector of size n > 0 in the cout.
void print_vector(const vector<int>& v) {
  for (int i = 0; i < int(v.size()); ++i) {
    if (i > 0) cout << " ";
    cout << v[i];
  }
  cout << endl;
}

// add functions or procedures here if you need them

// see the statement of the problem
vector<int> reorganize_vector(const vector<int>& v, int a, int b) {
  int i = 0;
  int j = 0;
  int mida = v.size();
  vector<int> v_f(mida);

  for (int i = 0; i < mida; ++i) {
    if (v[i]<a){ 
        v_f[j] = v[i];
        ++j;
    }
  }
  for (int i = 0; i < mida; ++i) {
    if (v[i] <= b && v[i] >= a) {
      v_f[j] = v[i];
      ++j;
    }
  }
  for (int i = 0; i < mida; ++i) {
    if (v[i] > b) {
      v_f[j] = v[i];
      ++j;
    }
  }
  return v_f;
}

int main() {
  int n;
  while (cin >> n) {
    vector<int> v = read_vector(n);
    int a, b;
    cin >> a >> b;
    print_vector(reorganize_vector(v, a, b));
  }
}