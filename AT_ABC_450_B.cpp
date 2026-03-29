#include <algorithm>
#include <functional>
#include <iostream>
#include <numeric>  // std::iota()
#include <queue>
#include <string>
#include <vector>
int main()
{
  int N;
  std::cin >> N;
  bool s= 1;
  std::vector<std::vector<long long>> a(N - 1, std::vector<long long>(N - 1));
  for(int i= 0; i < N - 1; i++)
  {
    for(int j= 0; j < N - 1 - i; j++)
    {
      std::cin >> a.at(i).at(j);
    }
  }
  for(int A= 0; A < N - 2; A++)
  {
    for(int B= A + 1; B < N - 1; B++)
    {
      for(int C= B + 1; C < N; C++)
      {
        if(a.at(A).at(C - A - 1) >
           a.at(A).at(B - A - 1) + a.at(B).at(C - B - 1))
        {
          s= 0;
          break;
        }
      }
    }
  }
  if(s)
  {
    std::cout << "No\n";
  }
  else
  {
    std::cout << "Yes\n";
  }
}
