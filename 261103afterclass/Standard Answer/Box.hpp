#pragma once

namespace sysu_cplus {
    class Box {
        public:
            bool setLength( double len );
            bool setWidth( double wid );
            bool scale( double k );
            double getLength() const;
            double getWidth() const;
            double getArea() const;
            double getPerimeter() const { return 2 * (length + width); }
        private:
            double length;
            double width;
    };
}

inline bool sysu_cplus::Box::setLength( double len ) {
    if (len < 0) return false;
    length = len;
    return true;
}

inline bool sysu_cplus::Box::setWidth( double wid ) {
    if (wid < 0) return false;
    width = wid;
    return true;
}

inline bool sysu_cplus::Box::scale( double k ) {
    if (k <= 0) return false;
    length *= k;
    width *= k;
    return true;
}

inline double sysu_cplus::Box::getLength() const {
    return length;
}

inline double sysu_cplus::Box::getWidth() const {
    return width;
}

inline double sysu_cplus::Box::getArea() const {
    return length * width;
}
