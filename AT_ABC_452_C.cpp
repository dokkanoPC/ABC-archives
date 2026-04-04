#include <algorithm>
#include <cmath>
#include <functional>
#include <iostream>
#include <numeric>  // std::iota()
#include <queue>
#include <string>
#include <vector>
int main()
{  // TLE
  int N, M;
  std::cin >> N;
  std::vector<std::pair<int, int>> p(N);
  for(int i= 0; i < N; i++)
  {
    std::cin >> p.at(i).first >> p.at(i).second;
    --p.at(i).second;
  }
  std::cin >> M;
  std::vector<std::pair<int, std::string>> S(M);
  std::vector<std::string> s(M);

  for(int i= 0; i < M; i++)
  {
    std::cin >> S.at(i).second;
    s.at(i)= S.at(i).second;
    S.at(i).first= S.at(i).second.size();
  }
  std::sort(S.begin(), S.end(),
            [](const std::pair<int, std::string>& a,
               const std::pair<int, std::string>& b)
            { return a.first < b.first; });

  for(int i= 0; i < M; i++)
  {  // Hone
    bool b= 1, c;
    if(s.at(i).size() != N)
    {
      std::cout << "No\n";
      continue;
    }
    for(int j= 0; j < N; j++)
    {
      c= 0;
      auto it= std::lower_bound(S.begin(), S.end(),
                                std::pair<int, std::string>(p.at(j).first, ""),
                                [](const std::pair<int, std::string>& a,
                                   const std::pair<int, std::string>& b)
                                { return a.first < b.first; });
      auto it2= std::upper_bound(S.begin(), S.end(),
                                 std::pair<int, std::string>(p.at(j).first, ""),
                                 [](const std::pair<int, std::string>& a,
                                    const std::pair<int, std::string>& b)
                                 { return a.first < b.first; });
      int pos= std::distance(S.begin(), it);
      int pos2= std::distance(S.begin(), it2);
      for(int k= pos; k < pos2; k++)
      {
        if(S.at(k).second.at(p.at(j).second) == s.at(i).at(j))
        {
          c= 1;
          break;
        }
      }
      if(c == 0)
      {
        b= 0;
        break;
      }
    }
    if(b)
    {
      std::cout << "Yes\n";
    }
    else
    {
      std::cout << "No\n";
    }
  }
}