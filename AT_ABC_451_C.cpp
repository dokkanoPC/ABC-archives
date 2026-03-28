#include <iostream>
#include<string>
#include<vector>
#include<algorithm>
#include <numeric> // std::iota()
#include<queue>
int main()
{
	//小さい順に順並ぶようにカスタマイズ
	std::priority_queue<int,std::vector<int>,std::greater<int>> q;
    int Q,a,h;
    std::cin>>Q;
    while(Q--){
        std::cin>>a>>h;
        if(a==1){
            q.push(h);
        }
        else{
            while (!q.empty()) {
                int top=q.top();
                if(top>h){
                    break;
                }
                q.pop();
            }
        }
        std::cout<<q.size()<<'\n';
    }
}