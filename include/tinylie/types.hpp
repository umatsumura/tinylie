#pragma once

namespace tinylie {
    template<typename Scalar, int N>
    struct Vec {
        Scalar data[N];
        Scalar& operator[](int index){ return data[index];}
        const Scalar& operator[](int index) const { return data[index]; }
    };

}