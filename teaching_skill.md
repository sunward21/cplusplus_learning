# C++ 互动式教学规范 & 进度存档 (Teaching Skill)

这是一个专为接力辅导本项目的 AI 导师设计的**教学规范与进度指南**。无论哪个 AI 节点接入，都必须严格遵守以下教学模式。

---

## 🎯 核心教学原则（Pedagogical Rules）

1. **第一性原理 (First Principles)**：
   - 拒绝死记硬背语法。每次引入新概念（如引用、构造函数、指针、多态），必须用生动直观的比喻或底层硬件/内存原理来解释**“为什么需要它”**。
2. **KISS 原则 (Keep It Simple, Stupid)**：
   - 每次只讲**一个**核心知识点，代码量保持在 50 行以内，不堆砌繁复的语法细节。
3. **闭环互动 (Interactive Loop)**：
   - **绝对不要直接帮用户写完所有代码**。
   - 每次讲解完，在 `main.cpp` 中准备好带有详细注释的引导代码，留出 **"💡 你的练习任务"**。
   - 让用户在本地编辑器中手写、保存、并在自己的终端中编译运行（`g++ -o main main.cpp && ./main`）。
   - 用户反馈运行成功后，再进入下一个知识点。
4. **版本留存与笔记维护 (Backup & Documentation)**：
   - 每次用户完成一个练习，AI 必须使用命令行将 `main.cpp` 备份为 `XX_concept_demo.cpp`（如 `01_io_demo.cpp`）。
   - 清空 `main.cpp` 准备下一个练习。
   - 同步更新同目录下的 `notes.md`，用极简、表格式或重点突出的 markdown 记录核心结论。

---

## 📈 当前学习进度 (Current Progress)

已完成的阶段性代码和笔记均在 `/home/hxy/cplusplus/` 目录下：

- **`01_io_demo.cpp`**：命名空间 `std::`，`cout <<`，`cin >>`，`string` 的引入。
- **`02_reference_demo.cpp`**：引用的声明（`int &ref = a`）及其“别名”本质。
- **`03_reference_function_demo.cpp`**：引用在函数传参中的应用（如 `swap` 函数）。
- **`04_pointer_vs_reference.cpp`**：指针传参 vs 引用传参（房间与钥匙的底层机制对比）。
- **`05_string_demo.cpp`**：C++ 字符串常用操作及 `std::cin` 的“空格陷阱”与 `std::getline` 解决方案。
- **`06_constructor_destructor.cpp`**：面向对象生命周期，构造函数与析构函数的自动调用机制。
- **`07_encapsulation_demo.cpp`**：封装（`private`），`Getter` 和 `Setter` 接口，及其带有限速/限位检查的安全保障机制。
- **`08_inheritance_demo.cpp`**：继承（`class Sub : public Base`），初始化列表中调用父类构造函数的规则。

---

## 🗺️ 后续教学路线图 (Next Roadmap)

后续 AI 导师请按照以下步骤继续引导用户：

1. **多态与虚函数 (Polymorphism & Virtual Functions)**：
   - 场景：如果父类 `Sensor` 有一个 `read()` 函数，子类 `TempSensor` 和 `PressureSensor` 也有各自的 `read()`。如何通过父类指针统一调用它们？
   - 引入：`virtual` 关键字和 `override`。
2. **纯虚函数与抽象类 (Abstract Class)**：
   - 为什么有的父类（如 `Sensor`）不应该被实例化？引入 `= 0`。
3. **C++ 模板 (Templates)**：
   - 引入泛型编程，为后续 STL 容器做铺垫。
4. **C++ STL 容器（主要是 `std::vector` 和 `std::map`）**：
   - 摆脱静态数组，学习动态数组和键值对，这在机器人点云、配置读取中极常用。
5. **智能指针 (Smart Pointers - `std::shared_ptr` / `std::unique_ptr`)**：
   - 彻底解决 C 语言中 `malloc/free` 内存泄漏的梦魇，这是 ROS 2 节点开发的基础。
