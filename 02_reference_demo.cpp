#include <iostream>
#include <ostream>

int main() {
    int a = 10;
    // 下一个练习：学习 C++ 的“引用 (Reference)”
    int &ref = a;

    std::cout<<"a的值: "<< a << std::endl;
    std::cout<<"ref的值: "<< ref<< std::endl;

    ref = 99;
    std::cout<<"ref修改后a的值: "<< a << std::endl;
    return 0;
}
