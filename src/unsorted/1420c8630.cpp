#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c8630.h"
#include "unsorted/14032b580.h"
#include "unsorted/14536bbd0.h"

void class_1465e2860::vf16(struct s_1420c8630_1 *a2)
{
    float v1;
    int16_t v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5;

    v1 = this->f0x30_f32;
    v2 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    if (v2 != 1) {
        v3 = 0;
        do {
            v4 = (uint64_t)this + ((int64_t)v3 << 3) + 60;
            *(float_u *)v4 = v1 * *(float_u *)v4;
            v5 = v3 + 1;
            v3 = v5;
        } while ((int32_t)v2 - 1 != v3);
    }
    this->f0x30_32 = 0x3f800000;
    return;
}
