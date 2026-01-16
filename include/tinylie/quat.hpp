#pragma once
#include "types.hpp"
#include <cmath>

namespace tinylie {

    template<typename Scalar>
    struct Quat {
        Scalar x, y, z, w;

        static Quat identity();
        static Quat fromAxisAngle(const Vec<Scalar, 3>& axis, Scalar angle){
            
        };

        Vec<Scalar, 3> rotate(const Vec<Scalar, 3>& v) const;
        Quat inverse() const;
        Quat operator *(const Quat& other) const;
    };
}