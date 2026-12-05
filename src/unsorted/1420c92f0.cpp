#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c92f0.h"
#include "unsorted/14032c150.h"
#include "unsorted/1407b2ae0.h"
#include "unsorted/14536bbd0.h"

int32_t class_1465e29a0::vf11(struct s_1420c92f0_1 *a2)
{
    uint64_t rbx;
    float v1;
    uint64_t v2;
    int16_t v3;
    uint32_t v4, v7;
    uint128_t v5;
    bool v6;

    v1 = this->f0x30_f32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0.0f) {
        return v2;
    }
    v3 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    if (v3 == 1) {
        return v2;
    }
    v4 = 0;
    do {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)sub_1407b2ae0(this, v4),   &v5);
        v6 = !(as_f32((uint32_t)v5) > 0.0f);
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v6;
        if (!v6) {
            return v2;
        }
        v7 = v4 + 1;
        v4 = v7;
    } while ((uint32_t)((int32_t)v3 - 1) != v4);
    return v2;
}
