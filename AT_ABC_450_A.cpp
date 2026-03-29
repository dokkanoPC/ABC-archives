 #include <iostream>
 #include<string>
 #include<vector>
 #include<algorithm>
 #include <numeric> // std::iota()
 #include<queue>
 #include <functional>
int main() {
    int N;
    std::cin>>N;
    while(N!=1){
        std::cout<<N<<',';
        N--;
    }
    std::cout<<"1\n";
}