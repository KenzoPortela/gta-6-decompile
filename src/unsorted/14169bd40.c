#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14169bd40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14007a980.h"
#include "unsorted/140da3290.h"

void *sub_14169bd40(void *a1)
{
    struct s_14169bd40_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149ce2100;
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
            sub_14169bdf0(v8, a1);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_14169bdf0_0 *sub_14169bdf0(struct s_14169bdf0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1 + 136;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x60_64 = a2;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0x1ffff;
    *(uint64_u *)((void *)a1 + 120) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 128) = 0xffffffff00000000;
    sub_14007b770(v1);
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0xffffffff00000000;
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xcc_64 = 0;
    a1->f0xd4_64 = 0xffffffff00000000;
    *(uint128_u *)((void *)a1 + 220) = 0;
    a1->f0xec_32 = 0;
    sub_14007b780(v1, 0.1f, 0.05f, 0.0f, 0x3f800000);
    return a1;
}
