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
using vb = vector<bool>;

constexpr ll MaxN{200000};

vb sieve;
vl primes;

void build_primes() {
  sieve = vb(MaxN, true);
  sieve[0] = false;
  sieve[1] = false;

  primes.reserve(MaxN / 2);

  for (auto i = 2; i < MaxN; ++i) {
    if (!sieve[i]) continue;

    primes.push_back(i);

    for (auto j = i + i; j < MaxN; j += i) {
      sieve[j] = false;
    }
  }
}

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  build_primes();

  ll t;
  cin >> t;
  while (0 < (t--)) {
    ll n;
    cin >> n;

    for (auto i = 0; i < n; ++i) {
      cout << primes[i] * primes[i + 1] << ' ';
    }
    cout << '\n';
  }

  return 0;
}
