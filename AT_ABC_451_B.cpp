 #include <iostream>
 #include<string>
 #include<vector>
 #include<algorithm>
 #include <numeric> // std::iota()
 #include<queue>
 #include <functional>
int main() {
    int N,M,x,y;
    std::cin>>N>>M;
    std::vector<int> c(M,0);
   for(int i=0;i<N;i++){
    std::cin>>x>>y;
    x--;y--;
    c[x]--;
    c[y]++;
   }
   for(int i=0;i<M;i++){
    std::cout<<c[i]<<'\n';
   }
    
}