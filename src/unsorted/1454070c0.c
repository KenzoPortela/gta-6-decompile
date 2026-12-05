#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454070c0.h"
#include "unsorted/140005970.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1451e9e00.h"

int8_t sub_1454070c0(struct s_1454070c0_0 *a1, uint16_t a2)
{
    float v1, v7;
    struct s_1454070c0_0 *v2;
    uint32_t v3;
    void *v4;
    uint128_t v5;
    uint64_t v6;
    struct s_1454070c0_32 *v8;

    v1 = a1->f0x48_f32;
    if (!(v1 > 0.0f)) {
        v2 = a1;
        return sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)((void *)a1 + 16 + 13));
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v2 = a1;
        return sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)((void *)a1 + 16 + 13));
    }
    v4 = (void *)a1->f0x8_64;
    v5 = sub_1451e9e50(a2, 0.0f, v1, 0x4e161cbe);
    v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
    for (;;) {
        v7 = as_f32((uint32_t)v5) - *(float_u *)v4;
        if (0.0f >= v7) break;
        if (v6 == 20) {
            v2 = (struct s_1454070c0_0 *)__clobbered_rcx;
            return sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)((void *)a1 + 16 + 13));
        }
        v5 = insert128(v5, as_u32(v7), 0, 32);
        v4 = v4 + 20;
        v6 = v6 - 20;
    }
    v8 = v4 + 4;
    return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v8->f0xd_8);
}
