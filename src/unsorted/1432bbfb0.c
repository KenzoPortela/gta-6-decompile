#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432bbfb0.h"
#include "unsorted/140471fc0.h"
#include "unsorted/1407fe850.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/143253de0.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e4f5a0.h"
#include "unsorted/144eddd90.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144f9a670.h"

uint64_t sub_1432bbfb0(struct s_1432bbfc0_0 *a1, void *a2)
{
    return sub_1432bbfc0(a1, a2);
}

uint64_t sub_1432bbfc0(struct s_1432bbfc0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v8, v13, v14, v16, v17, v27, v28, v31, v38, v40, v41;
    uint32_t v2, v7, v33, v34, v35, v39;
    uint128_t v5, v6, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    void *v9, *v10, *v12, *v15, *v30, *v37;
    uint16_t v11, v29;
    struct s_1432bbfc0_35 *v32;
    uint8_t v36;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];

    *(uint64_u *)local_b0 = a2;
    v1 = sub_144ee1290();
    v2 = a1->f0x1c_32;
    local_a8 = (uint64_t)a1;
    local_98 = v2;
    if (v2 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = 0;
    v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        v7 = *(uint32_u *)(local_a8 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 900);
        if (!((v7 >> ((uint32_t)v3 & 0x1f)) & 1)) {
            v8 = v7;
            goto continue_b10;
        }
        v9 = *(ptr_u *)local_b0;
        v8 = VCALL(v9, 15)(v9, (uint32_t)v3);
        if ((uint8_t)v8 == 0) goto continue_b10;
        v8 = *(uint64_u *)(local_a8 + 224);
        v10 = (void *)(v8 + (v3 << 4));
        v11 = *(uint16_u *)(v10 + 8);
        if (v11 == 0) goto continue_b10;
        v12 = *(ptr_u *)v10;
        v13 = 0;
        do {
            v8 = sub_144e4f780(*(uint32_u *)(v12 + v13));
            if (v8 != 0 && *(uint32_u *)(v8 + 488) == (uint32_t)v1) {
                v14 = sub_144f9b690(v8, 128, 1);
                sub_144eddfb0(v8, local_88);
                v4 = v4 | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
                v5 = v_fmin_x86_32x4(*(uint128_t *)local_88, v5);
                v6 = v_fmax_x86_32x4(*(uint128_t *)&local_88[16], v6);
                v8 = v14;
            }
            v13 = v13 + 4;
        } while ((uint32_t)v11 << 2 != v13);
    continue_b10:
        v3 = v3 + 1;
    } while (v3 != local_98);
    if (v4 == 0) {
        return v8;
    }
    v15 = *(ptr_u *)&g_147c177d0;
    v16 = sub_144e333d0(2048, 7, 1, 1);
    local_90 = v16;
    v17 = sub_144da2350(sub_144da8e10(v16));
    v18 = (uint32_t)v5;
    v19 = (uint32_t)v6;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v18, v18, 0, 0, 0, 0),   &v20);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v5, v5, 1, 1, 3, 3),   &v21);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v19, v19, 0, 0, 0, 0),   &v22);
    local_9c = (uint32_t)v17 + 1;
    __unknown("unlifted insertq",   v20,   v21,   &v23);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v6, v6, 1, 1, 5, 5),   &v24);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v5, v5, 2, 2, 6, 6),   &v25);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v6, v6, 2, 2, 6, 6),   &v26);
    local_a0 = ((uint32_t)v26 << 16) | (uint16_t)v25;
    *(uint32_u *)local_b0 = ((uint64_t)(uint16_t)v25 & 0xffffffffffffff00) | 1;
    v27 = 0;
    do {
        if (!((v4 >> (v27 & 0x3f)) & 1)) goto continue_b21;
        v28 = *(uint64_u *)(local_a8 + 224) + (v27 << 4);
        v29 = *(uint16_u *)(v28 + 8);
        if (v29 == 0) goto continue_b21;
        v30 = *(ptr_u *)v28;
        v31 = 0;
        do {
            v32 = (struct s_1432bbfc0_35 *)sub_144e4f780(*(uint32_u *)(v30 + v31));
            if (v32 != NULL && v32->f0x1e8_32 == (uint32_t)v1) {
                v33 = v32->f0x58_32;
                v34 = local_9c;
                v35 = local_a0;
                v36 = *(uint8_t *)local_b0 & 1;
                *(uint32_u *)local_b0 = 0;
                v37 = v15 + (uint64_t)v33 * 176;
                *(uint32_u *)(v37 + 4) = v34;
                *(uint64_u *)(v37 + 160) = v_shuffle16x8(v_zext16to32x4((uint64_t)v23), v_shl32x4(v_shuffle32x4(v22, v24, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
                *(uint32_u *)(v37 + 168) = v35;
                v3 = v36 != 0 ? v33 : (uint32_t)v3;
                goto continue_b21;
            }
            v31 = v31 + 4;
        } while ((uint32_t)v29 << 2 != v31);
    continue_b21:
        v27 = v27 + 1;
    } while (v27 != local_98);
    v38 = local_90;
    v39 = *(uint32_u *)&g_1485642d8;
    *(uint32_u *)&g_1485642d8 = v39 + 1;
    if (v39 >= *(uint32_u *)&g_14856041c) {
        v40 = v39;
    } else {
        v40 = (uint64_t)v39 << 4;
        v41 = *(uint64_u *)&g_148560420 + v40;
        *(uint64_u *)v41 = v38;
        *(uint32_u *)(v41 + 8) = v3;
    }
    return v40;
}
