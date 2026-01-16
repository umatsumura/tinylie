#pragma once
#include "quat.hpp"

namespace tinylie {
    template<typename Scalar>
    struct SO3 {
        Quat<Scalar> quat;

        static SO3 identity();
        static SO3 exp(const Vec<Scalar, 3>& omega);
        Vec<Scalar, 3> log() const;
    };
}