#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14597fe90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140386b20.h"
#include "unsorted/1406efeb0.h"
#include "unsorted/1407cae10.h"
#include "unsorted/141a596c0.h"
#include "unsorted/141a78620.h"
#include "unsorted/143025e70.h"

int32_t class_1466e2430::vf23(struct s_140007210_32 *a2, uint128_t a3)
{
    struct s_1403871b0_0 *v1;
    struct s_14597fe90_32 *v2;
    uint64_t v3, v4, v9;
    uint32_t v5, v11;
    float v6;
    int32_t v7;
    struct s_1407cb3a0_0 *v8;
    void *v10;

    v1 = (struct s_1403871b0_0 *)sub_1406efeb0(a2->f0x8_64);
    v2 = (struct s_14597fe90_32 *)this->f0x68_64;
    v3 = this->vt->vf18(this, a2);
    v4 = (uint32_t)v3;
    if ((uint8_t)v3 != 0) {
        sub_14597ffa0(this);
    }
    v5 = (v4 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    if (v2 == NULL) {
        return v5;
    }
    sub_141a78900(v2, sub_1403871b0(v1));
    if ((uint8_t)sub_1407cb350(v2->f0x4_32, ((struct s_1407cb3a0_0 *)(v2->f0x8_64))) == 0) {
        return v5;
    }
    v6 = as_f32((uint32_t)this->vt->vf26(this, a2));
    if (!(v6 > 0.0f)) {
        return v5;
    }
    v7 = v2->f0x4_32;
    if (v7 >= 1) {
        v8 = (struct s_1407cb3a0_0 *)v2->f0x8_64;
        v9 = 0;
        do {
            v10 = ((char *)((void *)v8)) + v9;
            v11 = ror32(*(uint32_u *)(((char *)(v10)) + 48), 21);
            *(uint32_u *)(((char *)(v10)) + 44) = ror32(ror32(~as_u32(v6), (uint8_t)(((uint8_t)v11 & 0xf) + 2)), 16) ^ v11;
            v9 = v9 + 68;
        } while ((uint64_t)(((int64_t)v7 << 6) + ((int64_t)v7 << 2)) != v9);
    }
    sub_143025ff0(v2, a3);
    return (v4 & 0xffffffffffffff00) | 1;
}

void sub_14597ffa0(struct s_14597ffa0_0 *a1)
{
    struct s_14597ffa0_32 *v1;
    int32_t v2;
    void *v3, *v5;
    uint64_t v4;
    uint8_t v6, v7;

    v1 = (struct s_14597ffa0_32 *)sub_141a596c0(((struct s_1400016d0_33 *)(a1->f0xd20_64)), 0);
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 >= 1) {
            v3 = (void *)v1->f0x8_64;
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                v6 = rol8(*(uint8_t *)(((char *)(v5)) + 61), 1);
                v7 = v6 & 3;
                *(uint8_t *)(((char *)(v5)) + 60) = (shl8(255, v7 ^ 3) | lshr8(7, v7)) ^ v6;
                v4 = v4 + 68;
            } while ((uint64_t)(((int64_t)v2 << 6) + ((int64_t)v2 << 2)) != v4);
        }
    }
    a1->f0x88_8 = 0;
    return;
}
