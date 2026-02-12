#ifndef NUMBERDISPLAY_H
#define NUMBERDISPLAY_H
class NumberDisplay {
private:
    int limit; // 上限
    int value; // 当前值
public:
    NumberDisplay(int rollOverLimit);
    int getValue();
    void setValue(int val);
    bool increase(); 
};

#endif