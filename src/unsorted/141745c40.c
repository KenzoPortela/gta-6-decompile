#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141745c40.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400ff250.h"
#include "unsorted/144d9dab0.h"

void sub_141745c40(struct s_141745c40_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = (uint32_t)a1->f0x75_8 & 0x7f;
        if ((uint32_t)VCALL(a2, 20)(a2)   != v1) goto continue_b5;
        if ((uint8_t)VCALL(a1, 1)(a1)   != 0) {
            if ((uint8_t)sub_141745cd0(a1, a2) != 0) {
                return;
            }
        } else if (a1->f0x78_64 == (uint64_t)a2) {
            v2 = (void *)a1 + 80;
            sub_140004b40(v2);
            a1->f0x78_64 = 0;
            sub_144d9dab0(v2); return;
        }
    continue_b5:
        a1 = (struct s_141745c40_0 *)a1->f0x20_64;
    } while (a1 != NULL);
    return;
}

int32_t sub_141745cd0(struct s_141745cd0_0 *a1, void *a2)
{
    void *v1, *v4, *v6, *v13;
    int32_t v2, v9, v10;
    uint32_t v3, v12;
    uint64_t v5, v7, v8, v14;
    v256_t v11, v15;
    uint128_t v16, v17;

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = a1->f0xb8_32;
    if (v2 < 1) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = (void *)a1 + 120;
    v5 = (int64_t)v2 << 3;
    v6 = v4;
    v7 = v5;
    while (*(uint64_u *)v6 != (uint64_t)a2) {
        if (v7 == 8) {
            v6 = (void *)a1 + v5 + 120;
            break;
        }
        v6 = v6 + 8;
        v7 = v7 - 8;
    }
    if ((uint64_t)v6 == (uint64_t)v4 + v5) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v8 = (uint64_t)v6 - (uint64_t)v4;
    if ((int32_t)(uint32_t)(v8 >> 3) < 0) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v9 = v2 - 1;
    if (v9 > (int32_t)(uint32_t)(v8 >> 3)) {
        v10 = (v8 >> 3) + 1;
        v11 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v12 = ~(uint32_t)(v8 >> 3) + (v9 > v10 ? v9 : v10);
        v13 = (void *)a1 + ((uint64_t)((uint32_t)(v8 >> 3) & 0x7fffffff) << 3) + 128;
        v14 = 0;
        do {
            v15 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_shuffle64x4(zext256_32(v12), zext256_32(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v11, v11));
            __unknown("unlifted vpmaskmovq mem=read",   v13,   v14,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
            __unknown("unlifted vpmaskmovq mem=rw",   v13,   v14,   trunc128_256(v15),   v17,   extract128_256(v15, 128),   v16);
            v14 = v14 + 4;
        } while ((((uint64_t)v12 + 4) & 0xfffffffffffffffc) != v14);
    }
    a1->f0xb8_32 = v9;
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(v1);
    return v3;
}
