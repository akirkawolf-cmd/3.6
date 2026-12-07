#ifndef COUNTER_H
#define COUNTER_H

class Counter {
public:
    Counter();
    Counter(int initialValue);
    void increment();
    void decrement();
    int getValue() const;

private:
    int value;
};

#endif