#include <iostream>

namespace first{
    int x = 1;
}
namespace second{
    int x = 2;
}
int main(){
    using namespace second;

    std::cout  <<  second::x;
    return 0;
}