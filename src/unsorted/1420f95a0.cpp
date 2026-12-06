#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f95a0.h"
#include "unsorted/14151f420.h"
#include "unsorted/144da31b0.h"

int8_t class_14662deb0::vf24()
{
    uint8_t v1;
    float v2;
    bool v3;
    uint64_t v4;

    if (this->f0x78_f32 > 0.0f) {
        v1 = 0;
    } else {
        v2 = this->f0x88_f32;
        v3 = f32_unordered(v2, 0.0f);
        if (f32_lessgreater(v2, 0.0f) || v3) {
            v1 = 0;
        } else {
            v4 = sub_144da31b0((void *)this + 104);
            v1 = v4 == 0;
        }
    }
    return v1;
}
