#include <cstdio>
#include <iostream>
#include <ostream>
#include <string> // 必须引入这个头文件

int main() {
    // 1. 字符串的初始化与拼接 (和 Python 非常像！)
    std::string greeting = "Hello";
    std::string name = "Robot";
    
    // 使用 + 号直接拼接
    std::string message = greeting + ", " + name + "!";
    std::cout << "拼接后的消息: " << message << std::endl;

    // 2. 获取字符串长度
    std::cout << "消息长度是: " << message.length() << std::endl;

    // 3. 像数组一样访问单个字符
    std::cout << "消息的第一个字符是: " << message[0] << std::endl;

    // 4. 比较字符串 (C 语言需要用 strcmp，C++ 直接用 ==)
    std::string input = "yes";
    if (input == "yes") {
        std::cout << "匹配成功！" << std::endl;
    }

    // ==========================================
    // 💡 你的练习任务：解决 C++ 输入字符串的“空格陷阱”
    // ==========================================
    // 提示：std::cin >> str 遇到空格、回车或制表符就会停止读取。
    // 如果你输入 "Hello World"，std::cin 只会读取到 "Hello"。
    //
    // 为了读取带空格的整行字符串，C++ 提供了 std::getline(std::cin, 变量名) 函数。
    //
    // 任务：
    // 1. 定义一个字符串变量 `fullName`。
    // 2. 用 `std::cout` 提示用户输入他们的全名（比如带有空格的名和姓）。
    // 3. 用 `std::getline(std::cin, fullName)` 读取用户输入。
    // 4. 打印出用户输入的内容及其长度。

    std::string fullName;
    std::cout << "输入你的全名"<< std::endl;
    std::getline(std::cin, fullName);
    std::cout << "你的名字是"<< fullName << "长度为"<< fullName.length() <<std::endl;

    return 0;
}
