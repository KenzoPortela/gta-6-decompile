#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e9820.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14007a980.h"
#include "unsorted/1415cb230.h"

void *sub_1416e9820(void *a1)
{
    struct s_1416e9820_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149ce20f8;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return NULL;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_1416e98d0(v8, a1);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_1416e98d0_0 *sub_1416e98d0(struct s_1416e98d0_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1 + 64;
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = a2;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0x1ffff;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0xffffffff00000000;
    a1->f0x38_32 = 0;
    sub_14007b770(v1);
    v2 = (void *)a1 + 92;
    sub_14007b770(v2);
    a1->f0x78_64 = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x90_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 148) = 0;
    sub_14007b780(v1, 0.1f, 0.001f, 0.0f, 0x3f800000);
    sub_14007b780(v2, 0.1f, 0.001f, 0.0f, 0x3f800000);
    return a1;
}
