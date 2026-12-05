#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c85c0.h"
#include "unsorted/14032b580.h"
#include "unsorted/14536bbd0.h"

int32_t class_1465e2860::vf11(struct s_1420c85c0_1 *a2)
{
    uint64_t rdi;
    float v1, v5;
    uint32_t v2;
    int16_t v3;
    uint64_t v4;

    v1 = this->f0x30_f32;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == 0.0f) {
        return v2;
    }
    v3 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    if (v3 == 1) {
        return v2;
    }
    v4 = 0;
    for (;;) {
        v5 = *(float_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v4 << 3) + 60);
        v2 = 0.0f == v5;
        if (v5 != 0.0f) break;
        if ((uint32_t)((int32_t)v3 - 2) != (uint32_t)v4) {
            v4 = (uint32_t)(v4 + 1);
        } else {
            break;
        }
    }
    return v2;
}
