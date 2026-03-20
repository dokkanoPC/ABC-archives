#include <iostream>
#include <vector>

int main()
{
  int N, M, A, B, d;
  long long a= 0;
  std::cin >> N >> M;
  std::vector<int> c(M);
  for(int i= 0; i < M; i++)
  {
    std::cin >> c.at(i);
  }
  for(int i= 0; i < N; i++)
  {
    std::cin >> B >> A;
    if(c.at(B - 1) == 0)
    {
      continue;
    }
    else
    {
      d= c.at(B - 1);
      if(d > A)
      {
        c.at(B - 1)-= A;
        a+= A;
      }
      else
      {
        c.at(B - 1)= 0;
        a+= d;
      }
    }
  }
  std::cout << a << '\n';
}