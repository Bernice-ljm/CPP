#include "class6_1NumberDisplay.h"

// 构造函数实现
NumberDisplay::NumberDisplay(int rollOverLimit) {
    limit = rollOverLimit;
    value = 0;
}

// 获取当前值
int NumberDisplay::getValue(){
    return value;
}

void NumberDisplay::setValue(int val) {
    if (val >= 0 && val < limit) {
        value = val;
    }
}


// 增加数值 logic
bool NumberDisplay::increase() {
    value++;
    if (value == limit) {
        value = 0;
        return true; // 发生了进位 (例如 59 -> 0)
    }
    return false;
}
