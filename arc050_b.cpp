#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
long long MinLong(long long R,long long B, long long x, long long y, long long r) {
  return std::min((B - r) / y, (R - r * x))+r;
}
int main()
{
  long long R, B, x, y;
  std::cin >> R >> B >> x >> y;
  long long Ll=-1,Rr=-1,l=0,r=std::min(R/x,B);//l,r=x 本の赤い花と 1 本の青い花からなる花束
  //int i = 0;
  Ll = MinLong(R, B, x, y, l);
  Rr = MinLong(R, B, x, y, r);
  while (r-l>=100) {
	long long M = (2 * l + r) / 3;
	long long m = (2 * r + l) / 3;
	if (MinLong(R, B, x, y, M) < MinLong(R, B, x, y, m)) {
	  l = M;
	  Ll = MinLong(R, B, x, y, l);
	}
	else {
	  Rr = MinLong(R, B, x, y, r);
	  r = m;
	}
	if (M==m) {
	  //std::cout << "break\n";
	  break;
	}
	//std::cout << l << ' ' << r <<'\n';
	//std::cout << Ll << ' ' << Rr << ' ' << i << '\n';
	//i+=1;
  }
  //std::sort(v.begin(), v.end());
  //std::cout << "break\n";
  for (long long i = l;i <= r;i++) {
	Ll = std::max(Ll,MinLong(R, B, x, y, i));
	//std::cout << i << ' ';
  }
  std::cout <<std::max(Rr,Ll)<< '\n';

}

