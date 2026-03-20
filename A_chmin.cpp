#include <algorithm>
#include <iostream>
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
  int N, X, a;
  std::cin >> N >> X;
  for(int i= 0; i < N; i++)
  {
    std::cin >> a;
    if(a < X)
    {
      X= a;
      std::cout << 1 << '\n';
    }
    else
    {
      std::cout << 0 << '\n';
    }
  }
}