#ifndef ROOM_COUNTER_H
#define ROOM_COUNTER_H

#include "Counter.h"

// ===== 作答区开始 =====
class RoomCounter : public Counter {
public:
    void leave(int count) override {
        if (count >= total) {
            total = 0;
        } else {
            total -= count;
        }
    }
};
// ===== 作答区结束 =====

#endif
