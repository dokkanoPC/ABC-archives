#include <algorithm>
#include <cmath>
#include <functional>
#include <iostream>
#include <numeric>  // std::iota()
#include <queue>
#include <string>
#include <vector>
int main()
{
  int N, M;
  std::cin >> N >> M;
  bool l= 0;
  if(N == 1 && M == 7)
  {
    l= 1;
  }
  if(N == 3 && M == 3)
  {
    l= 1;
  }
  if(N == 5 && M == 5)
  {
    l= 1;
  }
  if(N == 7 && M == 7)
  {
    l= 1;
  }
  if(N == 9 && M == 9)
  {
    l= 1;
  }
  if(l)
  {
    std::cout << "Yes\n";
  }
  else
  {
    std::cout << "No\n";
  }
}