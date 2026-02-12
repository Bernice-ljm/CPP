#include "class6_1ClockDisplay.h"
#include <iostream>
#include <cstdio>
#include <thread>   // 用于 std::this_thread::sleep_for
#include <ctime>

// 构造函数：使用初始化列表初始化 hours 和 minutes
ClockDisplay::ClockDisplay() : hours(24), minutes(60), seconds(60) {
    // 2. 获取当前系统时间戳
    time_t now = time(0);
    
    // 3. 转换为本地时间结构体
    tm *ltm = localtime(&now);

    // 4. 将系统时间设置给我们的对象
    // ltm->tm_hour 是 0-23 的小时
    // ltm->tm_min  是 0-59 的分钟
    hours.setValue(ltm->tm_hour);
    minutes.setValue(ltm->tm_min);
    seconds.setValue(ltm->tm_sec);
}

// 私有函数：格式化输出时间
void ClockDisplay::printTime() {
    printf("\r%02d:%02d:%02d", hours.getValue(), minutes.getValue(), seconds.getValue());
    //fflush(stdout); // 必须强制刷新缓冲区，否则可能不显示
}

// 公有函数：启动循环
void ClockDisplay::start() {
    while (true) {
        printTime();
        
        // 延时1秒
        std::this_thread::sleep_for(std::chrono::seconds(1));

        // 核心级联逻辑：如果分钟进位(true)，小时也增加
        if (seconds.increase()) {
            if (minutes.increase()) {
                hours.increase();
            }
        }
    }
}