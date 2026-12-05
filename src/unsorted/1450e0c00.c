#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e0c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140096e60.h"
#include "unsorted/14047ee80.h"
#include "unsorted/143c7f120.h"
#include "unsorted/144da10f0.h"
#include "unsorted/14503f490.h"
#include "unsorted/1451b9cb0.h"

void sub_1450e0c00(struct s_1450e0c00_0 *a1)
{
    uint64_t v1, v8, v10, v11, v17, v22;
    struct s_143c7f120_0 *v2;
    uint32_t v3, v16, v25;
    struct s_1450e0c00_33 *v4;
    struct s_1450e0c00_34 *v5;
    int32_t v6, v12, v13, v21, v24;
    void *v7, *v9, *v15, *v23;
    v256_t v14, v18;
    uint128_t v19, v20;

    sub_1450e0ca0(a1);
    v1 = *(uint64_u *)(a1->f0x0_64 + 352);
    if (v1 != (uint64_t)sub_14503f490) {
        v2 = (struct s_143c7f120_0 *)((fn_t)v1)(a1);
        if (v2 != NULL) {
            sub_143c7f120(v2, -8.0f);
        }
    }
    if ((a1->f0xc2_8 & 1) == 0) {
        return;
    }
    v3 = a1->f0xd0_32;
    if ((v3 >> 13) & 1) {
        return;
    }
    v4 = (struct s_1450e0c00_33 *)sub_1451ba520(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)(v4->f0x50_64 + ((uint64_t)((v3 >> 11) & 3) << 3) + 16);
    v6 = v5->f0xa8_32;
    if (v6 < 1) {
        a1->f0xc2_8 = a1->f0xc2_8 & 0xfe;
        return;
    }
    v7 = (void *)v5 + 88;
    v8 = (int64_t)v6 << 3;
    v9 = v7;
    v10 = v8;
    while (*(uint64_u *)v9 != (uint64_t)a1) {
        if (v10 == 8) {
            v9 = (void *)v5 + v8 + 88;
            break;
        }
        v9 = v9 + 8;
        v10 = v10 - 8;
    }
    if ((uint64_t)v9 == (uint64_t)v7 + v8) {
        a1->f0xc2_8 = a1->f0xc2_8 & 0xfe;
        return;
    }
    v11 = (uint64_t)v9 - (uint64_t)v7;
    if ((int32_t)(uint32_t)(v11 >> 3) < 0) {
        a1->f0xc2_8 = a1->f0xc2_8 & 0xfe;
        return;
    }
    v12 = v6 - 1;
    if (v12 > (int32_t)(uint32_t)(v11 >> 3)) {
        v13 = (v11 >> 3) + 1;
        v14 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v15 = (void *)v5 + ((uint64_t)((uint32_t)(v11 >> 3) & 0x7fffffff) << 3) + 96;
        v16 = ~(uint32_t)(v11 >> 3) + (v12 > v13 ? v12 : v13);
        v17 = 0;
        do {
            v18 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_shuffle64x4(zext256_32(v16), zext256_32(v16), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v14, v14));
            __unknown("unlifted vpmaskmovq mem=read",   v15,   v17,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
            __unknown("unlifted vpmaskmovq mem=rw",   v15,   v17,   trunc128_256(v18),   v20,   extract128_256(v18, 128),   v19);
            v17 = v17 + 4;
        } while ((((uint64_t)v16 + 4) & 0xfffffffffffffffc) != v17);
    }
    v5->f0xa8_32 = v12;
    v21 = v5->f0xbc_32 - 1;
    if (v21 > (int32_t)(uint32_t)(v11 >> 3)) {
        v22 = (uint32_t)(v11 >> 3) & 0x7fffffff;
        for (;;) {
            v23 = (void *)v5 + v22;
            v22 = v22 + 1;
            *(uint8_t *)(v23 + 176) = *(uint8_t *)(v23 + 177);
            v24 = v5->f0xbc_32 - 1;
            if (v24 <= (int32_t)v22) {
                v25 = v24;
                break;
            }
        }
    } else {
        v25 = v21;
    }
    v5->f0xbc_32 = v25;
    a1->f0xc2_8 = a1->f0xc2_8 & 0xfe;
    return;
}

void sub_1450e0ca0(struct s_1450e0ca0_0 *a1)
{
    struct s_1450e0ca0_32 *v1;
    struct s_1404823f0_0 *v2;
    uint32_t v3;

    if ((a1->f0xc5_8 & 0x10) != 0) {
        v1 = (struct s_1450e0ca0_32 *)a1->f0x10_64;
        if (v1 != NULL && v1->f0x30_8 == 3) {
            v2 = (struct s_1404823f0_0 *)sub_144da10f0(v1->f0x9c_32);
            v3 = a1->f0xd0_32;
            sub_1404823f0(v2, (uint32_t)((int32_t)(v3 << 21) >> 21), (uint32_t)((int32_t)(v3 << 18) >> 29), (uint32_t)((int32_t)(v3 << 14) >> 28));
            a1->f0xc5_8 = a1->f0xc5_8 & 0xef;
        }
    }
    return;
}
