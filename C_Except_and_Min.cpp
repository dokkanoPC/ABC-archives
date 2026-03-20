#include <algorithm>
#include <functional>
#include <iostream>
#include <numeric>  // std::iota()
#include <queue>
#include <string>
#include <vector>
void Show(const std::vector<int>& v)
{
  std::cout << '[';

  for(size_t i= 0; i < v.size(); ++i)
  {
    std::cout << v[i];

    if(i != v.size() - 1)
    {
      std::cout << ", ";
    }
  }

  std::cout << "]\n";
}
int main()
{
  int N, Q, x, K;
  std::cin >> N >> Q;
  std::vector<int> a(N), b(N);
  for(int i= 0; i < N; i++)
  {
    std::cin >> a[i];
    b[i]= a[i];
  }
  std::sort(b.begin(), b.end());
  while(Q--)
  {
    int K;
    std::cin >> K;
    std::vector<int> B(K);
    for(int i= 0; i < K; i++)
    {
      std::cin >> x;
      B[i]= a[x - 1];
    }
    // Show(B);
    for(int i= 0; i < 10; i++)
    {
      auto it= std::find(B.begin(), B.end(), b[i]);
      if(it == B.end())  // not found
      {
        std::cout << b[i] << '\n';
        break;
      }
      else
      {
        int k= std::distance(B.begin(), it);
        B[k]= -1;
      }
    }
  }
}