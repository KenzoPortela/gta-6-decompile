#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450bbaa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1435ccc30.h"
#include "unsorted/1450bbbc0.h"

int32_t sub_1450bbaa0(struct s_1450bbaa0_0 *a1, struct s_1450bbaa0_1 *a2)
{
    uint32_t v1, v2, v4, v18;
    struct s_1450bbaa0_32 *v3;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a2 + 16;
        do {
            v4 = a1->f0x4_32;
            v5 = (void *)a1 + 8 + (uint64_t)v4 * 40;
            a1->f0x4_32 = v4 + 1;
            sub_1450bbbc0(v5);
            v6 = *(uint128_t *)v3;
            __unknown("unlifted vcvtps2ph",   v6,   &v7);
            *(uint16_u *)v5 = v7;
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v6, v6, 1, 1, 3, 3),   &v8);
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v6, v6, 1, 2),   &v9);
            *(uint16_u *)(v5 + 2) = v8;
            *(uint16_u *)(v5 + 4) = v9;
            v10 = *(uint128_t *)((void *)v3 + 16);
            __unknown("unlifted vcvtps2ph",   v10,   &v11);
            *(uint16_u *)(v5 + 6) = v11;
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v10, v10, 1, 1, 3, 3),   &v12);
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v10, v10, 1, 2),   &v13);
            *(uint16_u *)(v5 + 8) = v12;
            *(uint16_u *)(v5 + 10) = v13;
            v14 = *(uint128_t *)((void *)v3 + 32);
            __unknown("unlifted vcvtps2ph",   v14,   &v15);
            *(uint16_u *)(v5 + 12) = v15;
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v14, v14, 1, 1, 3, 3),   &v16);
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v14, v14, 1, 2),   &v17);
            *(uint16_u *)(v5 + 14) = v16;
            *(uint16_u *)(v5 + 16) = v17;
            *(uint16_u *)(v5 + 18) = v3->f0x3c_16;
            *(uint64_u *)(v5 + 24) = v3->f0x30_64;
            v18 = v3->f0x38_32;
            v3 = (void *)v3 + 64;
            *(uint32_u *)(v5 + 32) = v18;
        } while ((uint64_t)v3 != (uint64_t)a2 + ((uint64_t)v1 << 6) + 16);
        v2 = v18;
    }
    return v2;
}
