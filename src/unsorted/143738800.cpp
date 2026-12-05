#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143738800.h"
#include "unsorted/140049600.h"
#include "unsorted/143738710.h"

uint64_t class_1464ec9c0::vf7()
{
    uint16_t v1;
    void *v2, *v12;
    uint64_t v3, v6, v7, v10, v13;
    float v4, v5, v9, v11;
    int32_t v8;
    uint8_t local_48[72];

    v1 = this->f0x18_16;
    if (v1 > 8 || v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    v4 = 0.0f;
    do {
        v5 = *(float_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 24);
        v4 = v5 + v4;
        *(float_u *)(local_48 + (v3 << 2) + 32) = v5;
        v3 = v3 + 1;
    } while (v1 != v3);
    if (!(v4 > 1e-12f)) {
        return 0xffffffff;
    }
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = (uint32_t)v7 & 0x7fff;
    v9 = 0.0f;
    v10 = 0;
    for (;;) {
        v11 = v9 + *(float_u *)(local_48 + (v10 << 2) + 32);
        if (v11 >= v4 * 3.051851e-5f * (float)v8) break;
        v10 = v10 + 1;
        if (v1 == v10) {
            return 0xffffffff;
        }
        v9 = v11;
    }
    v12 = *(ptr_u *)(((char *)(v2)) + (v10 << 3));
    v13 = VCALL(v12, 7)(v12, v1, v10, (uint32_t)v8);
    return v13;
}
