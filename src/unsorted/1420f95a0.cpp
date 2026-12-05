#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f95a0.h"
#include "unsorted/14151f420.h"
#include "unsorted/144da31b0.h"

int8_t class_14662deb0::vf24()
{
    uint8_t v1;
    float v2;
    uint64_t v3;

    if (this->f0x78_f32 > 0.0f) {
        v1 = 0;
    } else {
        v2 = this->f0x88_f32;
        if (v2 != 0.0f) {
            v1 = 0;
        } else {
            v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104)));
            v1 = v3 == 0;
        }
    }
    return v1;
}
