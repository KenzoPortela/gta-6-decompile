#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141761190.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f9dc0.h"
#include "unsorted/140691190.h"
#include "unsorted/140b5bb50.h"
#include "unsorted/140d61540.h"
#include "unsorted/1410c9b80.h"
#include "unsorted/141bf9ed0.h"
#include "unsorted/14552ef70.h"

uint64_t sub_141761190(void *a1, void *a2, uint64_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint64_t rax;
    uint8_t v1, v2, v6, v8;
    uint64_t v3;
    uint128_t v4, v7;
    uint32_t v5, v9, v10, v11, v12;
    uint8_t local_e8[32];
    uint8_t local_b8[44];
    uint8_t local_88[109];

    *(uint8_t *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[36] = 0x3f800000;
    v1 = *(uint8_t *)&g_14ab83a0d;
    v2 = a5;
    v3 = (rax & 0xffffffffffffff00) | v2;
    v4 = *(uint128_t *)a1;
    v5 = *(uint32_u *)&g_149587500;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint32_u *)&local_e8[24] = 0xffffffff;
    *(uint128_t *)local_b8 = v4;
    *(uint64_u *)&local_b8[16] = a3;
    *(uint32_u *)&local_b8[40] = v5;
    *(uint8_t *)&local_b8[25] = v2;
    *(uint64_u *)&local_b8[28] = 0x3d4ccccd41700000;
    if (v1 != 0) {
        return v3;
    }
    if ((*(uint8_t *)&g_14ab83a0e & 1) != 0) {
        return v3;
    }
    v6 = a6 << 4;
    *(uint64_u *)&local_88[32] = 0x3f80000000000000;
    *(uint64_u *)&local_88[40] = 0;
    *(v256_u *)&local_88[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[68] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[100] = 0xffffffff;
    *(uint64_u *)&local_88[64] = a3;
    *(uint128_t *)&local_88[16] = *(uint128_t *)a2;
    *(ptr_u *)&local_88[72] = a4;
    if ((uint8_t)sub_14552ef70(local_b8, local_e8) != 0) {
        v7 = *(uint128_t *)local_e8;
        v8 = *(uint8_t *)&local_e8[20];
        v9 = *(uint32_u *)&local_e8[16];
        v10 = *(uint32_u *)&local_e8[28];
        *(uint128_t *)local_88 = v7;
        *(uint32_u *)&local_88[96] = v9;
        *(uint128_t *)&local_88[48] = v7;
        *(uint32_u *)&local_88[104] = v10;
        *(uint8_t *)&local_88[108] = v6 | ((v8 == 13) << 1) | 1;
    } else {
        v3 = sub_141761310(local_b8, local_e8);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v11 = *(uint32_u *)&local_e8[16];
        v12 = *(uint32_u *)&local_e8[28];
        *(uint128_t *)local_88 = *(uint128_t *)a1;
        *(uint32_u *)&local_88[96] = v11;
        *(uint8_t *)&local_88[108] = v6;
        *(uint128_t *)&local_88[48] = *(uint128_t *)a1;
        *(uint32_u *)&local_88[104] = v12;
    }
    v3 = sub_141bf9ed0(local_88);
    return v3;
}

int8_t sub_141761310(struct s_141761310_0 *a1, struct s_141761310_1 *a2)
{
    uint32_t v1, v2, v30, v33, v34;
    void *v3;
    struct s_141761310_32 *v4;
    struct s_141761310_33 *v5, *v6, *v36;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28;
    uint16_t v8;
    uint64_t v29, v31;
    struct s_141761310_34 *v32;
    uint8_t v35;

    v1 = *(uint32_u *)&g_14980fab4;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x28_32;
    v3 = (void *)g_14980fab0;
    do {
        v3 = v3 + 8;
        v4 = *(ptr_u *)v3;
        if ((uint8_t)sub_1400f9dc0(v4->f0x70_32, v2) == 0) continue;
        v5 = (struct s_141761310_33 *)v4->f0x2a8_64;
        if (v5 == NULL) continue;
        v6 = (struct s_141761310_33 *)v5->f0x10_64;
        if (v6 == NULL) continue;
        v7 = *(uint128_t *)a1;
        v8 = v5->f0x94_16;
        v9 = *(uint128_t *)((void *)v5 + 112);
        do {
            __unknown("unlifted vcvtph2ps",   v8,   &v10);
            v11 = v_shuffle32x4(v9, insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.5f), 0, 32), 0, 1, 2, 4);
            v8 = v6->f0x94_16;
            __unknown("unlifted vcvtph2ps",   v8,   &v12);
            v9 = *(uint128_t *)((void *)v6 + 112);
            v13 = v_shuffle32x4(v9, insert128(v12, as_u32(as_f32((uint32_t)v12) * 0.5f), 0, 32), 0, 1, 2, 4);
            v14 = v_fsub32x4(v11, v13);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
            v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fadd32x4(v13, v11), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v19, v14), v_shuffle32x4(v14, v14, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v19, v17), 0, 1, 2, 7)));
            v21 = v_fcmp_olt32x4(v20, v11);
            v22 = v_select32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v11, v20);
            v23 = v_fcmp_olt32x4(v22, v13);
            v24 = v_select32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v13, v22);
            v25 = v_fsub32x4(v24, v7);
            v26 = v_fmul32x4(v24, v24);
            v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_shuffle32x4(v26, v26, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_1417614d1;
            v29 = a1->f0x10_64;
            if (v29 != 0) {
                v30 = v4->f0x2a0_32;
                v31 = (uint64_t)v30 & 0x1ffff;
                if (v31 == 0x1ffff) goto continue_1417614d1;
                v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
                if (v32 == NULL || (v33 = v32->f0x30_32, v34 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2)), v29 != ((((v30 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32->f0x8_32 * (uint32_t)v31 + v32->f0x0_64 : 0))) goto continue_1417614d1;
            }
            v35 = 1;
            if (a2 == NULL) {
                return v35;
            }
            *(uint128_t *)a2 = *(uint128_t *)((void *)v5 + 96);
            a2->f0x1c_32 = (uint32_t)(v24 >> 96);
            a2->f0x20_8 = 0;
            a2->f0x10_32 = v4->f0x70_32;
            a2->f0x14_8 = 255;
            a2->f0x18_32 = v4->f0x7c_32;
            return v35;
        continue_1417614d1:
            v36 = (struct s_141761310_33 *)v6->f0x10_64;
            v5 = v6;
            v6 = v36;
        } while (v6 != NULL);
    } while ((uint64_t)v3 != ((uint64_t)v1 << 3) + (uint64_t)g_14980fab0);
    return 0;
}
