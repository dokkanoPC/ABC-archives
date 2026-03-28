 #include <iostream>
 #include<string>
 #include<vector>
 #include<algorithm>
 #include <numeric> // std::iota()
 #include<queue>
 #include <functional>
int main() {
    std::string S;
    std::cin>>S;
    if(S.size()%5==0){
        std::cout<<"Yes\n";        
    }
    else{
        std::cout<<"No\n";
    }

}