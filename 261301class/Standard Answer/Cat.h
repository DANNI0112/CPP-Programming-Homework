#ifndef CAT_H
#define CAT_H

#include "Animal.h"
#include <string>

// ===== 作答区开始 =====
class Cat : public Animal {
public:
    std::string catchMice() const {
        if (isFed) {
            return "CAUGHT";
        }
        return "MEOW";
    }
};
// ===== 作答区结束 =====

#endif
