#include <iostream>
#include <string>

class Joint {
private:
    // 1. 私有属性 (Private)：只能在类内部访问，外部（如 main 函数）无法直接读写
    double angle; 
    int speed;
public:
    std::string name;

    // 构造函数
    Joint(std::string name_in, double angle_in) {
        name = name_in;
        angle = angle_in;
        speed = 0;
    }

    // 2. Getter 函数：对外提供只读访问
    double getAngle() {
        return angle;
    }

    int getSpeed(){
        return speed;
    }

    // 3. Setter 函数：对外提供写入访问，且可以在内部做“安全检查”
    void setAngle(double new_angle) {
        // 安全限制：关节角度必须在 -3.14 到 3.14 弧度之间
        if (new_angle < -3.14 || new_angle > 3.14) {
            std::cout << "[警告] 角度 " << new_angle << " 超出限位范围 [-3.14, 3.14]，设置失败！" << std::endl;
        } else {
            angle = new_angle;
            std::cout << name << " 角度成功设置为: " << angle << " rad" << std::endl;
        }
    }

    void setSpeed(int new_speed) {
        if(new_speed > 100){
            std::cout << "[警告] 速度" <<new_speed<<"超出限制100, 设置失败！"<<std::endl;
        } else {
            speed = new_speed;
            std::cout << name << " 速度成功设置为: " << speed << std::endl;
        }
    }
};

int main() {
    Joint j1("joint_A", 0.0);

    // ==========================================
    // 🔍 尝试越权访问（把下面这行的注释删掉，编译看看会发生什么？）
    // ==========================================
    // j1.angle = 9.9; 

    // 使用公开的 Setter 和 Getter 进行安全访问
    j1.setAngle(1.5);
    std::cout << "当前关节角度: " << j1.getAngle() << " rad" << std::endl;
    j1.setSpeed(50);
    std::cout <<"当前速度"<<j1.getSpeed()<<std::endl;

    // 尝试写入一个非法的数据
    j1.setAngle(5.2); // 应该会触发安全限制警告
    std::cout << "当前关节角度: " << j1.getAngle() << " rad" << std::endl;
    j1.setSpeed(101);
    std::cout <<"当前速度"<<j1.getSpeed()<<std::endl;

    return 0;
}

// ==========================================
// 💡 你的练习任务：添加一个带限位检查的 Setter
// ==========================================
// 任务步骤：
// 1. 在 Joint 类中增加一个私有成员变量：`int speed;`（速度）。
// 2. 在构造函数中为 `speed` 初始化，初始值为 0。
// 3. 提供一个公有的 Getter：`int getSpeed()`。
// 4. 提供一个公有的 Setter：`void setSpeed(int new_speed)`。
//    - 要求限制最大速度不能超过 100。如果超过 100，提示警告并拒绝修改。
// 5. 在 `main` 函数中测试这个限制，分别设置速度为 50 和 120，打印输出。
