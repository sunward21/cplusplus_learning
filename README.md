# C++ 互动式学习工作区 🚀

这是一个专为**从零/低基础过渡到 C++ 面向对象编程（OOP）**设计的互动式学习仓库。本项目采用“AI 导师指导 + 动手编写 + 阶段备份”的模式，循序渐进地构建 C++ 知识体系。

## 📂 目录结构

* 📄 **`main.cpp`**：当前正在进行的编程练习主文件（用于编写和测试当前关卡的代码）。
* 📄 **`notes.md`**：言简意赅的知识点速查笔记，包含核心原理对比与避坑指南。
* 📄 **`teaching_skill.md`**：专为接力 AI 导师编写的**教学指南**。任何新的 AI 接入该仓库，阅读此文件后均可无缝继续教学。
* 📁 **`0X_xxxx_demo.cpp`**：每个已完成关卡的备份代码，方便日后回顾复习。

---

## 🛠️ 本地编译与运行

在本地终端中，进入此目录后运行以下命令：

```bash
# 1. 编译当前 main.cpp 代码，生成名为 main 的可执行文件
g++ -o main main.cpp

# 2. 运行编译好的程序
./main
```

---

## 📈 已通关路线图 (Completed Roadmap)

1. **`01_io_demo.cpp`**：C++ 标准输入输出（`cout`/`cin`）与命名空间。
2. **`02_reference_demo.cpp`**：C++ 核心概念——“引用”的本质（变量外号）。
3. **`03_reference_function_demo.cpp`**：利用引用进行高效的函数传参。
4. **`04_pointer_vs_reference.cpp`**：深挖底层，对比 C 语言指针与 C++ 引用的异同。
5. **`05_string_demo.cpp`**：`std::string` 的使用与输入“空格陷阱”的解决。
6. **`06_constructor_destructor.cpp`**：OOP 对象的生命周期——构造函数与析构函数。
7. **`07_encapsulation_demo.cpp`**：封装性（`private`）、`Getter` 和 `Setter` 及其限速安全检查。
8. **`08_inheritance_demo.cpp`**：继承性（`class Sub : public Base`）与父类构造函数初始化列表。

---

## 📬 待解锁关卡 (Next to Unlock)

* 🔓 关卡 09：多态与虚函数（`virtual` 与 `override`）—— 机器人开发核心
* 🔓 关卡 10：纯虚函数与抽象类
* 🔓 关卡 11：C++ 模板与泛型编程
* 🔓 关卡 12：C++ STL 容器（`std::vector`, `std::map`）
* 🔓 关卡 13：现代 C++ 智能指针（安全管理内存的终极方案）
