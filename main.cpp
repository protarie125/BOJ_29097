#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll n, m, k, a, b, c;
  cin >> n >> m >> k >> a >> b >> c;
  const auto& x1 = n * a;
  const auto& x2 = m * b;
  const auto& x3 = k * c;

  const auto& mx = max({x1, x2, x3});
  if (x1 == mx) {
    cout << "Joffrey ";
  }
  if (x2 == mx) {
    cout << "Robb ";
  }
  if (x3 == mx) {
    cout << "Stannis";
  }

  return 0;
}
