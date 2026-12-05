#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444b3e00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140072420.h"
#include "unsorted/1401174e0.h"
#include "unsorted/14011cb40.h"
#include "unsorted/140253860.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1407efee0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a5db50.h"
#include "unsorted/140cf0960.h"
#include "unsorted/140d6b1e0.h"
#include "unsorted/1410eb2d0.h"
#include "unsorted/1410eb2e0.h"
#include "unsorted/1419f8c10.h"
#include "unsorted/141a4d640.h"
#include "unsorted/141b5f200.h"
#include "unsorted/141b76520.h"
#include "unsorted/141bd52d0.h"
#include "unsorted/141e75d80.h"
#include "unsorted/141f903c0.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/14288d830.h"
#include "unsorted/143ce52e0.h"
#include "unsorted/143ce9200.h"
#include "unsorted/144488b30.h"
#include "unsorted/144488b50.h"
#include "unsorted/144488ba0.h"
#include "unsorted/144488cb0.h"
#include "unsorted/1444898b0.h"
#include "unsorted/14448b870.h"
#include "unsorted/1444b9190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2350.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc3bf0.h"
#include "unsorted/145037ab0.h"
#include "unsorted/145232960.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1458be450.h"
#include "unsorted/1458d78b0.h"
#include "unsorted/145a471f0.h"
#include "unsorted/145be7f00.h"
#include "unsorted/145f18060.h"

void sub_1444b3e00(struct s_1444b3e00_0 *a1, uint64_t a2)
{
    uint16_t v1, v4, v6, v10, v13, v19, v26, v33;
    uint64_t v2, v15, v16, v18, v21, v24, v25, v27, v28;
    struct s_1444b3e00_32 *v3, *v5;
    void *v7, *v11, *v12, *v14, *v17, *v32;
    uint32_t v8, v9, v22, v29, v31;
    struct s_1444b3e00_34 *v20;
    struct s_1444b40c0_0 *v23;
    struct s_1444b3e00_36 *v30;
    uint8_t local_f8[88];
    uint8_t local_a0[8];
    uint8_t local_98[69];

    v1 = a1->f0x24_16;
    *(uint64_u *)&local_f8[56] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = (struct s_1444b3e00_32 *)sub_144f97130(v2);
    if (v3 != NULL) {
        v4 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
        v5 = v3;
        do {
            v5->f0x0_16 = v4;
            v5->f0x2_32 = 0;
            v5->f0x6_16 = 0;
            v5 = ((struct s_1427bac00_32 *)(((char *)((void *)v5)) + 8));
        } while ((uint64_t)v5 != (uint64_t)v3 + v2);
    }
    v6 = a1->f0x22_16;
    if (v6 != 0) {
        v7 = ((char *)((void *)a1)) + 32;
        *(ptr_u *)&local_f8[48] = v3;
        *(ptr_u *)&local_f8[72] = a1;
        *(ptr_u *)&local_f8[64] = v7;
        v8 = v6;
        v9 = 0;
        do {
            v10 = *(uint16_u *)v7;
            *(uint32_u *)&local_f8[44] = v8;
            v11 = *(ptr_u *)(sub_144fc3bf0(v10) + 8);
            *(uint64_u *)&local_f8[80] = v10;
            v12 = ((char *)(v11)) + (((uint32_t)v10 & 0x7fff) << 14);
            v13 = *(uint16_u *)(((char *)(v12)) + 6);
            if (v13 == 0) goto continue_b10;
            v14 = v12;
            v15 = v13;
            do {
                v16 = *(uint16_u *)v12;
                v17 = ((char *)(v14)) + v16;
                v18 = ((*(uint32_u *)v17 >> 6) & 0x3ffc) + ((uint64_t)v12 + v16);
                v19 = *(uint16_u *)(((char *)(v12)) + ((uint64_t)(*(uint32_u *)v18 >> 20) << 3) + ((uint32_t)*(uint8_t *)(((char *)(v12)) + 67) << 6));
                v20 = (struct s_1444b3e00_34 *)sub_144fc3bf0(v19);
                if (*(uint64_u *)((((uint32_t)v19 & 0x7fff) << 14) + v20->f0x8_64) == *(uint64_u *)&local_f8[56]) {
                    v21 = *(uint64_u *)&local_f8[48] + ((uint64_t)(uint16_t)v9 << 3);
                    *(uint16_u *)v21 = *(uint64_u *)&local_f8[80];
                    *(uint16_u *)(v21 + 2) = *(uint16_u *)(((char *)(v17)) + 1) & 0xfff;
                    *(uint16_u *)(v21 + 4) = *(uint8_t *)v18;
                    v9 = v9 + 1;
                }
                v14 = ((char *)(v14)) + 4;
                v15 = v15 - 1;
            } while (v15 != 0);
        continue_b10:
            v22 = *(uint32_u *)&local_f8[44] - 1;
            v7 = ((char *)(v12)) + 2;
            v8 = v22;
        } while ((uint16_t)v8 != 0);
        a1 = ((struct s_1444b3e00_0 *)(*(ptr_u *)&local_f8[72]));
        v3 = ((struct s_1427bac00_32 *)(*(ptr_u *)&local_f8[48]));
        if ((uint16_t)v9 != 0) {
            v23 = ((struct s_1444b40c0_0 *)(*(ptr_u *)&local_f8[64]));
            v24 = 0;
            do {
                sub_1444b40c0(v23, *(uint64_u *)(((char *)((void *)v3)) + (v24 << 3)));
                v24 = v24 + 1;
            } while ((uint16_t)v9 != v24);
            goto L_b16;
        }
    }
    if (v3 != NULL) {
    L_b16:
        sub_144d9c130(((uint64_t)(v3)));
    }
    v25 = *(uint64_u *)&local_f8[56];
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[64] = 1;
    *(uint64_u *)&local_98[40] = v25;
    v26 = *(uint16_u *)(a1->f0x88b0_64 + 8);
    v27 = (uint64_t)local_f8 + ((uint64_t)((uint32_t)v26 >> 6) << 3) + 96;
    *(uint64_u *)v27 = *(uint64_u *)v27 | ((uint64_t)1 << ((uint8_t)v26 & 0x3f));
    *(uint8_t *)&local_98[68] = 0;
    *(uint16_u *)local_a0 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
    *(uint32_u *)&local_a0[2] = 0;
    *(uint16_u *)&local_a0[6] = 0;
    v28 = ((uint64_t)(sub_14448b510(a1, ((struct s_140008d40_0 *)(local_98)), local_a0)));
    if (v28 != 0) {
        v29 = *(uint16_u *)v28;
        do {
            v30 = (struct s_1444b3e00_36 *)sub_144fc3bf0((uint16_t)v29);
            v31 = v29 & 0x7fff;
            v32 = (void *)((v31 << 14) + v30->f0x8_64);
            v33 = *(uint16_u *)(((char *)(v32)) + 14);
            sub_144488ba0(((struct s_144488ba0_0 *)(sub_140117500((uint8_t)((uint32_t)*(uint16_u *)(((char *)(v32)) + 18) >> 15)))), v32);
            v29 = v33;
        } while ((v33 & 0x7fff) != (uint16_t)v31);
        sub_1444b42f0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 64)), sub_145232960(((struct s_140008d40_0 *)(local_98)), 69));
        sub_1444b40c0(((struct s_1444b40c0_0 *)(((char *)((void *)a1)) + 0x8850)), *(uint64_u *)local_a0);
    }
    return;
}

int32_t sub_1444b40c0(struct s_1444b40c0_0 *a1, uint64_t a2)
{
    void *v1, *v7, *v15, *v26, *v28;
    uint64_t v2, v11, v12, v14, v17, v19, v22, v25, v27;
    uint32_t v3, v5, v6, v16, v18, v21, v23, v24, v29, v30;
    uint8_t v4;
    uint16_t v8, v9, v10, v13, v20;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)((((uint32_t)a2 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)a2) + 8));
    v2 = *(uint16_u *)v1 + ((uint64_t)((uint32_t)a2 >> 16) << 2) + (uint64_t)v1;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)v3 != (uint32_t)(uint16_t)(a2 >> 32)) {
        return (uint64_t)(uint8_t)v3;
    }
    v4 = v3 + 1;
    v5 = v3 >> 20;
    v6 = (v4 + (uint32_t)(v4 == 0)) | (v3 & 0xffffff00);
    *(uint32_u *)v2 = v6;
    v7 = ((char *)(v1)) + 6;
    v8 = *(uint16_u *)v7;
    v9 = v8 - 1;
    if (v5 == v9) {
        v10 = v8;
        v11 = v6;
    } else {
        v12 = *(uint16_u *)v1;
        v13 = *(uint16_u *)(((char *)(v1)) + 12);
        local_48 = v9;
        v14 = v12 + (uint64_t)v1;
        v15 = (void *)(v14 + ((uint64_t)v9 << 2));
        v16 = *(uint32_u *)v15;
        local_68 = v14;
        v17 = (v16 >> 6) & 0x3ffc;
        if (v13 == 0) {
            v18 = v6;
        } else {
            local_58 = a2;
            local_60 = v5;
            local_50 = (uint64_t)a1;
            v19 = 0;
            do {
                if (v19 < ((uint32_t)*(uint16_u *)(((char *)(v1)) + 16) & 0x7fff)) {
                    v20 = 1;
                } else {
                    v20 = *(uint16_u *)(((char *)(v1)) + 14);
                }
                v21 = *(uint32_u *)(((char *)(v1)) + (v19 << 2) + 64);
                v22 = sub_144db6ef0(v20 * ((v21 >> 12) & 0xfff));
                v23 = (uint16_t)sub_144db6ef0((v21 >> 18) & 0xffffffc0);
                v24 = (uint16_t)v22;
                v25 = sub_144db6ef0((*(uint32_u *)(v14 + v17) >> 20) * v24 + v23);
                memcpy(((char *)(v1)) + (uint16_t)sub_144db6ef0((*(uint32_u *)v2 >> 20) * v24 + v23), ((char *)(v1)) + (uint16_t)v25, (uint16_t)v22);
                v19 = v19 + 1;
            } while (v13 != v19);
            v18 = *(uint32_u *)v2;
        }
        v26 = (void *)(v14 + v17);
        *(uint32_u *)v2 = (v18 & 0xfffff) | (*(uint32_u *)v26 & 0xfff00000);
        v27 = sub_144db6ef0(v18 >> 20);
        *(uint32_u *)v26 = (*(uint32_u *)v26 & 0xfffff) | ((uint32_t)v27 << 20);
        v28 = (void *)(v14 + ((uint64_t)v5 << 2));
        v29 = *(uint32_u *)v28;
        *(uint32_u *)v28 = (v29 & 0xfff000ff) | (*(uint32_u *)v15 & 0xfff00);
        v30 = ((uint32_t)sub_144db6ef0((v29 >> 8) & 0xfff) & 0xfff) << 8;
        *(uint32_u *)v15 = (*(uint32_u *)v15 & 0xfff000ff) | v30;
        v10 = *(uint16_u *)v7;
        v11 = v30;
    }
    *(uint16_u *)v7 = v10 - 1;
    if (v10 != 1) {
        a1->f0x4_16 = a1->f0x4_16 - 1;
        return v11;
    }
    if (a1->f0x2_16 >= 2) {
        if (a1->f0x0_16 == (uint16_t)a2) {
            a1->f0x0_16 = *(uint16_u *)(((char *)(v1)) + 2);
        }
        v11 = sub_1444b44d0(((struct s_1444b44d0_0 *)(v1)));
        a1->f0x2_16 = a1->f0x2_16 - 1;
    }
    a1->f0x4_16 = a1->f0x4_16 - 1;
    return v11;
}

void sub_1444b42f0(struct s_1444b42f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v12, v13, v19, v24, v25;
    void *v3, *v9, *v10, *v14;
    uint64_t v8, v15, v16, v17, v18, v20, v21, v22, v26;
    uint128_t v11, v23;

    v1 = (uint32_t)sub_145f18060(a1, a2);
    if (v1 == -1) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = ((char *)((void *)a1)) + 16;
    v4 = v1 >> 4;
    v5 = v2 - 1;
    v6 = v4;
    v7 = v1 & 0xf;
    for (;;) {
        v8 = v4;
        v9 = ((char *)(v3)) + v8 * 272;
        v10 = ((char *)(v9)) + 16;
        v11 = *(uint128_t *)v9;
        v12 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        v13 = v12 == 0 ? 16 : ctz32(v12);
        if (v4 != v6) {
            if (v13 == 0) break;
            v14 = v10;
            v15 = 0;
            while ((v16 = *(uint64_u *)v14, v17 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd, v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53, v19 = (((uint32_t)(v18 >> 33) ^ (uint32_t)v18) >> 7) & v5, v6 - v19 + (v6 < v19 ? v2 : 0) > (v4 < v19 ? v2 : 0) + (v4 - v19))) {
                v15 = v15 + 1;
                if (v13 == v15) {
                    v20 = v13;
                    goto L_b13;
                }
                v14 = ((char *)(v14)) + 16;
            }
            v21 = v7;
            v22 = (uint64_t)v6 * 272 + (uint64_t)v3;
            *(uint8_t *)(v21 + v22) = *(uint8_t *)(((char *)(v9)) + v15);
            *(uint128_t *)((v21 << 4) + v22 + 16) = *(uint128_t *)v14;
            v23 = *(uint128_t *)v9;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v20 = v24 == 0 ? 16 : ctz32(v24);
        } else {
            v20 = v13;
            v15 = v7;
        }
        v25 = v20 - 1;
        if (v25 != (uint32_t)v15) {
            v26 = (uint32_t)v15;
            *(uint8_t *)(((char *)(v9)) + v26) = *(uint8_t *)(((char *)(v9)) + v25);
            *(uint128_t *)(((char *)(v10)) + (v26 << 4)) = *(uint128_t *)(((char *)(v10)) + ((uint64_t)v25 << 4));
            v6 = v8;
            v7 = v25;
        } else {
            v6 = v8;
            v7 = v15;
        }
    L_b13:
        if ((uint32_t)v20 != 16) break;
        v4 = (v4 + 1) & v5;
    }
    *(uint8_t *)(((char *)(v3)) + (uint64_t)v6 * 272 + v7) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int16_t sub_1444b44d0(struct s_1444b44d0_0 *a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0x2_16;
    v2 = a1->f0x4_32;
    *(uint16_u *)((((uint32_t)v1 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v1) + 8) + 4) = v2;
    *(uint16_u *)(((v2 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v2) + 8) + 2) = v1;
    return sub_144489fe0(((struct s_14005d3e0_42 *)(a1)));
}

void sub_1444b4530(struct s_1444b3e00_0 *a1, uint64_t a2)
{
    sub_1444b3e00(a1, a2); return;
}

void sub_1444b4540(struct s_1444b4540_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v10;
    uint32_t v2, v6;
    uint16_t v7;
    void *v8, *v9, *v11;
    struct s_1444b4540_35 *v12;

    v1 = (((uint32_t)a2 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)a2) + 8);
    v2 = *(uint32_u *)(v1 + 64);
    v3 = sub_144db6ef0((v2 >> 12) & 0xfff);
    v4 = sub_144db6ef0((v2 >> 18) & 0xffffffc0);
    v5 = *(uint16_u *)v1;
    if (((uint32_t)*(uint16_u *)(v1 + 16) & 0x7fff) != 0) {
        v6 = 1;
    } else {
        v6 = *(uint16_u *)(v1 + 14);
    }
    v7 = *(uint16_u *)((uint16_t)v3 * v6 * (*(uint32_u *)(v5 + (v1 + ((uint64_t)((uint32_t)a2 >> 16) << 2))) >> 20) + ((uint16_t)v4 + v1));
    v8 = (void *)((((uint32_t)v7 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v7) + 8));
    v9 = *(ptr_u *)(((char *)(sub_14448b440(((struct s_14448b440_0 *)(a1)), ((struct s_14448b440_1 *)(v8))))) + 16);
    if (v9 == NULL) {
        v10 = a2 & 0xffffffffffff7fff;
    } else {
        v10 = a2 & 0xffffffffffff7fff;
        VCALL(v9, 2)(v9, v10, ((char *)(v8)) + 64, *(uint16_u *)(((char *)(v8)) + 12));
    }
    v11 = (void *)a1->f0x8878_64;
    VCALL(v11, 2)(v11, v10, ((char *)(v8)) + 64, *(uint16_u *)(((char *)(v8)) + 12));
    v12 = (struct s_1444b4540_35 *)sub_1444b4690(a1, a2);
    *(v256_u *)(((char *)((void *)v12)) + 80) = v256(0, 0, 0, 0);
    v12->f0x72_16 = 0;
    sub_1444b4a60(v12);
    sub_1444b40c0(((struct s_1444b40c0_0 *)(((char *)((void *)a1)) + 8)), a2); return;
}

struct s_1444b4690_16 *sub_1444b4690(void *a1, uint64_t a2)
{
    struct s_1444b4690_16 *v1, *v2, *v4;
    uint16_t v3, v12, v13;
    uint64_t v5, v7, v8, v9, v11, v16, v18, v19, v20, v22, v23, v27;
    uint32_t v6, v10, v21, v24, v25, v26;
    void *v14, *v15, *v17, *v28, *v29;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[69];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1444b4540_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544)));
    if (v1 == NULL) {
        v2 = (struct s_1444b4690_16 *)sub_144d9c160(1152);
        if (v2 != NULL) {
            memset(v2, 0, 1152);
            v3 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
            v2->f0x18_16 = v3;
            v2->f0x1c_16 = 0;
            v2->f0x20_16 = v3;
            v2->f0x24_16 = 0;
            *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
            memset(((char *)((void *)v2)) + 116, (__clobbered_rdx & 0xffffffffffffff00) | 255, 1024);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = ((struct s_1444b4540_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544)));
        if (v4 == v2) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
        } else {
            *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544) = v2;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = ((struct s_1444b4540_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544)));
        memset(v1, 0, 1152);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_1444b4540_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544)));
    }
    *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4552) = v1;
    v1->f0x0_64 = (uint64_t)a1;
    v5 = (((uint32_t)a2 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)a2) + 8);
    v6 = *(uint32_u *)(v5 + 64);
    v7 = sub_144db6ef0((v6 >> 12) & 0xfff);
    v8 = sub_144db6ef0((v6 >> 18) & 0xffffffc0);
    v9 = *(uint16_u *)v5;
    if (((uint32_t)*(uint16_u *)(v5 + 16) & 0x7fff) != 0) {
        v10 = 1;
    } else {
        v10 = *(uint16_u *)(v5 + 14);
    }
    v11 = (uint16_t)v8 + v5 + (uint16_t)v7 * v10 * (*(uint32_u *)(v9 + (v5 + ((uint64_t)((uint32_t)a2 >> 16) << 2))) >> 20);
    v1->f0x8_64 = v11;
    v1->f0x18_64 = a2;
    v12 = *(uint16_u *)v11;
    v13 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
    if (v12 != v13) {
        local_a0 = (uint64_t)a1;
        v14 = *(ptr_u *)(sub_144fc3bf0(v12) + 8);
        v15 = ((char *)((void *)v1)) + 48;
        local_a8 = (uint64_t)v15;
        v16 = (((uint32_t)v12 & 0x7fff) << 14) + (uint64_t)v14;
        *(v256_u *)v15 = *(v256_u *)(v16 + 32);
        v1->f0x10_64 = sub_1410eb2e0(*(uint16_u *)(v16 + 16));
        v1->f0x70_16 = *(uint16_u *)(v16 + 14);
        v17 = (void *)(v16 + 12);
        if (*(uint16_u *)v17 != 0) {
            v18 = 0;
            v19 = v1->f0x72_16;
            do {
                v20 = v16 + (v18 << 2) + 64;
                v21 = *(uint32_u *)v20;
                v22 = sub_144db6ef0(v21 & 0xfff);
                v23 = sub_144db6ef0((v21 >> 12) & 0xfff);
                v24 = v19 + 1;
                v25 = (uint16_t)v22 | ((uint32_t)v23 << 16);
                v1->f0x72_16 = v24;
                *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint16_t)v19 << 2) + 116) = v25;
                v26 = *(uint32_u *)v20;
                v18 = v18 + 1;
                v27 = (uint64_t)v1 + ((uint64_t)((v26 >> 6) & 0x3f) << 3) + 80;
                *(uint64_u *)v27 = *(uint64_u *)v27 | ((uint64_t)1 << ((uint8_t)v26 & 0x3f));
                v19 = v24;
            } while (v18 < *(uint16_u *)v17);
        }
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_98[64] = 1;
        sub_1410eb2d0(((void *)(v1->f0x10_64)));
        v28 = (void *)local_a8;
        *(uint8_t *)&local_98[68] = 0;
        v29 = (void *)local_a0;
        *(v256_u *)&local_98[32] = *(v256_u *)v28;
        *(v256_u *)local_98 = *(v256_u *)(((char *)((void *)v1)) + 80);
        *(uint32_u *)&local_98[64] = v1->f0x70_16;
        sub_14448b510(v29, ((struct s_140008d40_0 *)(local_98)), ((char *)((void *)v1)) + 32);
    } else {
        v1->f0x20_64 = v13;
        v1->f0x10_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 80) = v256(0, 0, 0, 0);
        v1->f0x70_32 = 0;
    }
    return v1;
}

void sub_1444b4a60(struct s_1444b4a60_0 *a1)
{
    struct s_1444b4a60_33 *v1;
    struct s_1444b4a60_34 *v2;
    uint32_t v3, v8, v11, v15, v17, v19, v23, v24, v26, v30, v36, v38, v42, v43, v46, v53, v67, v71, v72,
        v78, v81, v82, v88, v90, v94, v96, v98, v102;
    uint16_t v4, v31, v33, v35, v47, v54, v55, v61, v64, v65, v69, v75, v76, v84;
    struct s_140cf0990_0 *v5;
    void *v6, *v16, *v32, *v45, *v51, *v95;
    v256_t v7;
    uint64_t v9, v10, v12, v13, v14, v18, v20, v21, v22, v25, v27, v28, v29, v34, v37, v39, v40, v41,
        v44, v48, v49, v50, v56, v57, v58, v59, v60, v62, v63, v66, v68, v70, v73, v74, v77, v79, v80,
        v89, v91, v92, v93, v97, v99, v100, v101, v104;
    uint8_t v52;
    struct s_1444b4a60_43 *v83;
    struct s_1444b4a60_45 *v85;
    struct s_1444b53d0_1 *v86;
    struct s_1444b4a60_46 *v87;
    struct s_1444b4a60_49 *v103;
    uint16_t local_13e;
    uint16_t local_13c;
    uint16_t local_13a;
    uint8_t local_138[40];
    uint8_t local_110[112];
    uint8_t local_a0[8];
    uint8_t local_98[32];
    uint8_t local_78[37];

    v1 = (struct s_1444b4a60_33 *)a1->f0x0_64;
    v2 = (struct s_1444b4a60_34 *)a1->f0x8_64;
    v3 = (uint16_t)sub_144ed9290(0);
    *(ptr_u *)&local_138[24] = a1;
    v4 = (v3 << 15) | 0x7fff;
    *(uint16_u *)local_138 = v4;
    *(uint32_u *)&local_138[2] = 0;
    *(uint16_u *)&local_138[6] = 0;
    if (a1->f0x72_16 == 0) {
        *(uint16_u *)&local_138[2] = 4095;
        v5 = NULL;
    } else {
        *(uint32_u *)&local_78[32] = a1->f0x70_16;
        v6 = ((char *)((void *)a1)) + 80;
        *(v256_u *)local_98 = *(v256_u *)v6;
        sub_1410eb2d0(((void *)(a1->f0x10_64)));
        *(uint8_t *)&local_78[36] = 0;
        v7 = *(v256_u *)(((char *)((void *)a1)) + 48);
        *(uint16_u *)local_110 = v4;
        *(uint32_u *)&local_110[2] = 0;
        *(uint16_u *)&local_110[6] = 0;
        *(v256_u *)local_78 = v7;
        v5 = (struct s_140cf0990_0 *)sub_14448b510(v1, ((struct s_140008d40_0 *)(local_98)), local_110);
        if (v5 == NULL) {
            *(ptr_u *)&local_138[16] = v2;
            v8 = v1->f0x8854_32;
            *(ptr_u *)&local_110[8] = v1;
            *(uint16_u *)local_a0 = v4;
            *(uint32_u *)&local_a0[2] = 0;
            *(ptr_u *)&local_110[16] = v6;
            *(uint16_u *)&local_a0[6] = 0;
            sub_140cf0960(((struct s_140cf0990_0 *)(((char *)((void *)v1)) + 0x8850)), local_a0, 1);
            v9 = *(uint64_u *)local_a0;
            *(uint64_u *)local_110 = v9;
            v10 = (((uint32_t)v9 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v9) + 8);
            v11 = *(uint32_u *)(v10 + 64);
            v12 = sub_144db6ef0((v11 >> 12) & 0xfff);
            v13 = sub_144db6ef0((v11 >> 18) & 0xffffffc0);
            v14 = *(uint16_u *)v10;
            if (((uint32_t)*(uint16_u *)(v10 + 16) & 0x7fff) != 0) {
                v15 = 1;
            } else {
                v15 = *(uint16_u *)(v10 + 14);
            }
            v16 = *(ptr_u *)&local_138[24];
            *(uint32_u *)&local_138[8] = v8 + 1;
            *(v256_u *)((uint16_t)v12 * v15 * (*(uint32_u *)(v14 + (v10 + ((uint64_t)((uint32_t)v9 >> 16) << 2))) >> 20) + ((uint16_t)v13 + v10)) = *(v256_u *)*(uint64_u *)&local_110[16];
            v17 = *(uint64_u *)local_110;
            v18 = ((v17 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v17) + 8);
            v19 = *(uint32_u *)(v18 + 68);
            v20 = sub_144db6ef0((v19 >> 12) & 0xfff);
            v21 = sub_144db6ef0((v19 >> 18) & 0xffffffc0);
            v22 = *(uint16_u *)v18;
            if (((uint32_t)*(uint16_u *)(v18 + 16) & 0x7ffe) != 0) {
                v23 = 1;
            } else {
                v23 = *(uint16_u *)(v18 + 14);
            }
            *(v256_u *)((uint16_t)v20 * v23 * (*(uint32_u *)(v22 + (v18 + ((uint64_t)(v17 >> 16) << 2))) >> 20) + ((uint16_t)v21 + v18)) = *(v256_u *)(((char *)(v16)) + 48);
            v24 = *(uint64_u *)local_110;
            v25 = ((v24 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v24) + 8);
            v26 = *(uint32_u *)(v25 + 72);
            v27 = sub_144db6ef0((v26 >> 12) & 0xfff);
            v28 = sub_144db6ef0((v26 >> 18) & 0xffffffc0);
            v29 = *(uint16_u *)v25;
            if ((*(uint16_u *)(v25 + 16) & 0x7fff) > 2) {
                v30 = 1;
            } else {
                v30 = *(uint16_u *)(v25 + 14);
            }
            a1 = ((struct s_1444b4540_35 *)(*(ptr_u *)&local_138[24]));
            v31 = a1->f0x70_16;
            v32 = ((char *)((void *)a1)) + 116;
            v33 = *(uint32_u *)&local_138[8];
            v5 = (struct s_140cf0990_0 *)((uint16_t)v28 + v25 + (uint16_t)v27 * v30 * (*(uint32_u *)(v29 + (v25 + ((uint64_t)(v24 >> 16) << 2))) >> 20));
            sub_141bd52d0(v5, ((struct s_140117550_0 *)(a1->f0x10_64)), v32, a1->f0x72_16, v31, (uint16_t)((uint32_t)(v31 > 1) << 1), ((uint64_t)(local_78)), v33);
            v1 = ((struct s_1444b4a60_33 *)(*(ptr_u *)&local_110[8]));
            sub_14448b640(((struct s_14448b640_0 *)(v5)), v32, a1->f0x72_16, ((void *)(v1->f0x8870_64)));
            *(uint16_u *)(((char *)((void *)v5)) + 6) = v33;
            v34 = *(uint64_u *)local_110 & 0xffffffffffff7fff;
            sub_1444898f0(((struct s_140005030_32 *)(((char *)((void *)v1)) + 64)), sub_145232960(((struct s_140008d40_0 *)(local_98)), 69), v34);
            v2 = ((struct s_14025a090_1 *)(*(ptr_u *)&local_138[16]));
        }
        sub_140cf0960(v5, local_138, 1);
    }
    v35 = v2->f0x0_16;
    *(uint64_u *)&local_138[32] = v35;
    if (v35 != v4) {
        v36 = a1->f0x20_64;
        *(ptr_u *)&local_110[56] = v5;
        *(ptr_u *)&local_110[8] = v1;
        v37 = ((v36 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v36) + 8);
        v38 = *(uint32_u *)(v37 + 72);
        v39 = sub_144db6ef0((v38 >> 12) & 0xfff);
        v40 = sub_144db6ef0((v38 >> 18) & 0xffffffc0);
        v41 = *(uint16_u *)v37;
        if ((*(uint16_u *)(v37 + 16) & 0x7fff) > 2) {
            v42 = 1;
        } else {
            v42 = *(uint16_u *)(v37 + 14);
        }
        v43 = *(uint64_u *)&local_138[32];
        v44 = (uint16_t)v40 + v37 + (uint16_t)v39 * v42 * (*(uint32_u *)(v41 + (v37 + ((uint64_t)(v36 >> 16) << 2))) >> 20);
        *(uint64_u *)&local_110[24] = v44;
        v45 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v43) + 8);
        v46 = v43 & 0x7fff;
        v47 = v2->f0x2_16;
        *(ptr_u *)&local_138[16] = v2;
        v48 = (v46 << 14) + (uint64_t)v45;
        v49 = *(uint16_u *)v48;
        *(uint64_u *)&local_110[48] = v47;
        *(uint64_u *)&local_110[32] = v48;
        v50 = (uint32_t)v47 << 2;
        v51 = *(ptr_u *)(sub_144fc3bf0(*(uint16_u *)v44) + 16);
        v52 = *(uint8_t *)(v50 + (v49 + v48));
        *(uint64_u *)&local_110[104] = v50;
        *(uint64_u *)&local_110[40] = (uint32_t)*(uint16_u *)(((char *)(v51)) + ((uint64_t)v46 << 1)) >> 1;
        local_13e = (uint16_t)sub_144db6ef0(v52);
        v53 = *(uint32_u *)(v48 + 12);
        v54 = a1->f0x72_16;
        v55 = (uint16_t)v53 < v54 ? v53 : (uint32_t)v54;
        if (v55 != 0) {
            v56 = *(uint64_u *)local_138;
            *(uint64_u *)&local_110[64] = v55;
            *(uint64_u *)&local_110[96] = v56;
            *(uint64_u *)&local_110[80] = ((uint32_t)v56 >> 14) & 0xfffffffc;
            v57 = ((uint32_t)*(uint64_u *)&local_138[32] << 14) & 0x1fffc000;
            *(uint64_u *)&local_110[88] = ((uint32_t)v56 << 14) & 0x1fffc000;
            *(uint64_u *)&local_110[72] = v57;
            v58 = 0;
            do {
                v59 = *(uint64_u *)&local_110[96];
                v60 = *(uint64_u *)&local_138[24] + (v58 << 2);
                v61 = *(uint16_u *)(v60 + 116);
                *(uint64_u *)&local_138[8] = *(uint16_u *)(v60 + 118);
                v62 = *(uint64_u *)(sub_144fc3bf0(v59) + 8);
                v63 = *(uint64_u *)&local_110[88] + v62;
                v64 = *(uint16_u *)(v63 + 12);
                v65 = 0xffff;
                if (v64 != 0) {
                    v66 = 0;
                    while ((*(uint32_u *)(v63 + (v66 << 2) + 64) & 0xfff) != v61) {
                        v66 = v66 + 1;
                        if (v64 == v66) goto L_b22;
                    }
                    v65 = v66;
                }
            L_b22:
                v67 = *(uint32_u *)(v63 + ((uint64_t)v65 << 2) + 64);
                *(uint16_u *)&local_110[16] = (uint16_t)sub_144db6ef0((v67 >> 12) & 0xfff);
                v68 = sub_144db6ef0((v67 >> 18) & 0xffffffc0);
                v69 = *(uint16_u *)(v63 + 16);
                local_13a = v68;
                v70 = *(uint16_u *)v63;
                if ((v69 & 0x7fff) > v65) {
                    v71 = 1;
                } else {
                    v71 = *(uint16_u *)(v63 + 14);
                }
                v72 = *(uint32_u *)(v70 + (*(uint64_u *)&local_110[80] + v63));
                v73 = *(uint64_u *)(sub_144fc3bf0(*(uint64_u *)&local_138[32]) + 8);
                v74 = *(uint64_u *)&local_110[72] + v73;
                v75 = *(uint16_u *)(v74 + 12);
                v76 = 0xffff;
                if (v75 != 0) {
                    v77 = 0;
                    while ((*(uint32_u *)(v74 + (v77 << 2) + 64) & 0xfff) != v61) {
                        v77 = v77 + 1;
                        if (v75 == v77) goto L_b30;
                    }
                    v76 = v77;
                }
            L_b30:
                v78 = *(uint32_u *)(v74 + ((uint64_t)v76 << 2) + 64);
                local_13c = (uint16_t)sub_144db6ef0((v78 >> 12) & 0xfff);
                v79 = sub_144db6ef0((v78 >> 18) & 0xffffffc0);
                v80 = *(uint16_u *)v74;
                if ((*(uint16_u *)(v74 + 16) & 0x7fff) > v76) {
                    v81 = 1;
                } else {
                    v81 = *(uint16_u *)(v74 + 14);
                }
                v82 = *(uint32_u *)(v80 + (*(uint64_u *)&local_110[104] + v74));
                v83 = ((struct s_14005d3e0_42 *)(*(ptr_u *)&local_110[32]));
                if (v58 < ((uint32_t)v83->f0x10_16 & 0x7fff)) {
                    v84 = 1;
                } else {
                    v84 = *(uint16_u *)(*(uint64_u *)&local_110[32] + 14);
                }
                memcpy(((void *)(v71 * *(uint16_u *)&local_110[16] * (v72 >> 20) + (v63 + local_13a))), ((void *)(v81 * local_13c * (v82 >> 20) + (v74 + (uint16_t)v79))), v84 * *(uint64_u *)&local_138[8]);
                v58 = v58 + 1;
            } while (v58 != *(uint64_u *)&local_110[64]);
        }
        v85 = ((struct s_1444b40c0_0 *)(*(ptr_u *)&local_110[24]));
        sub_1444b40c0(v85, (((uint32_t)*(uint64_u *)&local_110[48] << 16) | (((uint64_t)local_13e << 32) | (*(uint64_u *)&local_110[40] << 48))) + *(uint64_u *)&local_138[32]);
        v86 = ((struct s_14011cb40_33 *)(*(ptr_u *)&local_110[56]));
        v87 = ((struct s_140a5dde0_33 *)(*(ptr_u *)&local_138[24]));
        if (v86 != NULL && (void *)v86 != v85) {
            sub_1444b53d0(((struct s_14011cb40_33 *)(v85)), v86, v87->f0x18_64);
        }
        if (v85->f0x4_16 != 0) {
            v2 = ((struct s_14025a090_1 *)(*(ptr_u *)&local_138[16]));
        } else {
            *(uint32_u *)&local_78[32] = v85->f0x8_16;
            v88 = v87->f0x20_64;
            v89 = ((v88 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v88) + 8);
            v90 = *(uint32_u *)(v89 + 64);
            v91 = sub_144db6ef0((v90 >> 12) & 0xfff);
            v92 = sub_144db6ef0((v90 >> 18) & 0xffffffc0);
            v93 = *(uint16_u *)v89;
            if (((uint32_t)*(uint16_u *)(v89 + 16) & 0x7fff) != 0) {
                v94 = 1;
            } else {
                v94 = *(uint16_u *)(v89 + 14);
            }
            v95 = *(ptr_u *)&local_110[8];
            *(ptr_u *)&local_138[8] = ((char *)(v95)) + 0x8850;
            *(v256_u *)local_98 = *(v256_u *)((uint16_t)v91 * v94 * (*(uint32_u *)(v93 + (v89 + ((uint64_t)(v88 >> 16) << 2))) >> 20) + ((uint16_t)v92 + v89));
            v96 = v87->f0x20_64;
            v97 = ((v96 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v96) + 8);
            v98 = *(uint32_u *)(v97 + 68);
            v99 = sub_144db6ef0((v98 >> 12) & 0xfff);
            v100 = sub_144db6ef0((v98 >> 18) & 0xffffffc0);
            v101 = *(uint16_u *)v97;
            if (((uint32_t)*(uint16_u *)(v97 + 16) & 0x7ffe) != 0) {
                v102 = 1;
            } else {
                v102 = *(uint16_u *)(v97 + 14);
            }
            *(v256_u *)local_78 = *(v256_u *)((uint16_t)v99 * v102 * (*(uint32_u *)(v101 + (v97 + ((uint64_t)(v96 >> 16) << 2))) >> 20) + ((uint16_t)v100 + v97));
            sub_1410eb2d0(((void *)(v87->f0x10_64)));
            *(uint8_t *)&local_78[36] = 0;
            sub_1444b42f0(((struct s_140005030_32 *)(((char *)(v95)) + 64)), sub_145232960(((struct s_140008d40_0 *)(local_98)), 69));
            v103 = ((struct s_14000cce0_40 *)(*(ptr_u *)&local_110[24]));
            sub_144489df0(((struct s_144489d30_32 *)(v103)), v103->f0x6_16 == 0x7530);
            sub_1444b40c0(((struct s_1444b40c0_0 *)(*(uint64_u *)&local_138[8])), v87->f0x20_64);
            v2 = ((struct s_14025a090_1 *)(*(ptr_u *)&local_138[16]));
        }
    }
    v2->f0x0_32 = *(uint32_u *)local_138;
    v104 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4552;
    memset(((void *)(*(uint64_u *)v104)), 0, 1152);
    *(uint64_u *)v104 = 0;
    return;
}

void sub_1444b53d0(struct s_1444b53d0_0 *a1, struct s_1444b53d0_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v4, v6, v8, v11, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v34, v36, v38, v39;
    uint32_t v3, v7, v9, v18;
    uint16_t v5, v12;
    void *v10, *v30, *v33, *v35, *v37;
    uint8_t local_b8[112];
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if ((void *)a1 == a2) {
        return;
    }
    v1 = a1->f0x10_64;
    v2 = a2->f0x10_64;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    v3 = a1->f0x0_32;
    v4 = ((v3 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v3) + 8);
    v5 = *(uint16_u *)(v4 + 12);
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v4 + (v6 << 2) + 64);
            v6 = v6 + 1;
            v8 = (uint64_t)local_48 + ((uint64_t)((v7 >> 6) & 0x3f) << 3) - 112;
            *(uint64_u *)v8 = *(uint64_u *)v8 | ((uint64_t)1 << ((uint8_t)v7 & 0x3f));
        } while (v5 != v6);
    }
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    v9 = a2->f0x0_32;
    v10 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v9) + 8);
    *(uint64_u *)&local_b8[72] = a3;
    *(uint64_u *)&local_b8[80] = v1;
    *(uint64_u *)&local_b8[88] = v2;
    v11 = ((v9 & 0x7fff) << 14) + (uint64_t)v10;
    v12 = *(uint16_u *)(v11 + 12);
    if (v12 == 0) {
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
    } else {
        v17 = 0;
        do {
            v18 = *(uint32_u *)(v11 + (v17 << 2) + 64);
            v17 = v17 + 1;
            v19 = (uint64_t)local_48 + ((uint64_t)((v18 >> 6) & 0x3f) << 3) - 80;
            *(uint64_u *)v19 = *(uint64_u *)v19 | ((uint64_t)1 << ((uint8_t)v18 & 0x3f));
        } while (v12 != v17);
        v13 = *(uint64_u *)&local_b8[32];
        v14 = *(uint64_u *)&local_b8[40];
        v15 = *(uint64_u *)&local_b8[48];
        v16 = *(uint64_u *)&local_b8[56];
    }
    v20 = v13 & *(uint64_u *)local_b8;
    v21 = v14 & *(uint64_u *)&local_b8[8];
    v22 = v15 & *(uint64_u *)&local_b8[16];
    v23 = v16 & *(uint64_u *)&local_b8[24];
    v24 = popcnt64(v20);
    v25 = popcnt64(v21);
    v26 = popcnt64(v22);
    v27 = (uint16_t)sub_144da2350(((void *)(popcnt64(v23) + v26 + v25 + v24)));
    *(uint64_u *)&local_b8[96] = v27;
    __chkstk();
    *(ptr_u *)&local_b8[104] = ((char *)((void *)local_b8)) - ((uint32_t)((v27 << 1) + 15) & 0xfffffff0);
    if (v20 == 0) {
        v24 = 0;
    } else {
        *(uint64_u *)local_48 = v23;
        v28 = 0;
        do {
            v29 = ((uint64_t)(sub_144da2350(((void *)(ctz64(v20))))));
            *(uint16_u *)(*(uint64_u *)&local_b8[104] + (v28 << 1)) = v29;
            v28 = v28 + 1;
            v20 = (v20 - 1) & v20;
        } while (v24 != v28);
        v23 = *(uint64_u *)local_48;
    }
    if (v21 != 0) {
        v30 = *(ptr_u *)&local_b8[104];
        *(uint32_u *)local_48 = (uint16_t)v24 + (uint32_t)v25;
        for (;;) {
            *(uint16_u *)(((char *)(v30)) + ((uint64_t)(uint16_t)v24 << 1)) = (uint16_t)sub_144da2350(((void *)(ctz64(v21) | 0x40)));
            if ((uint16_t)v25 != 1) {
                v21 = (v21 - 1) & v21;
                v24 = (uint32_t)(v24 + 1);
                v25 = (v25 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v25 - 1);
            } else {
                break;
            }
        }
        v24 = *(uint32_u *)local_48;
    }
    v31 = *(uint64_u *)&local_b8[88];
    v32 = *(uint64_u *)&local_b8[96];
    if (v22 != 0) {
        v33 = *(ptr_u *)&local_b8[104];
        *(uint32_u *)local_48 = (uint16_t)v24 + (uint32_t)v26;
        for (;;) {
            *(uint16_u *)(((char *)(v33)) + ((uint64_t)(uint16_t)v24 << 1)) = (uint16_t)sub_144da2350(((void *)(ctz64(v22) | 0x80)));
            if ((uint16_t)v26 != 1) {
                v22 = (v22 - 1) & v22;
                v24 = (uint32_t)(v24 + 1);
                v26 = (v26 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v26 - 1);
            } else {
                break;
            }
        }
        v24 = *(uint32_u *)local_48;
    }
    v34 = *(uint64_u *)&local_b8[72];
    v35 = *(ptr_u *)&local_b8[104];
    while (v23 != 0) {
        v36 = ((uint64_t)(sub_144da2350(((void *)(ctz64(v23) | 0xc0)))));
        v23 = (v23 - 1) & v23;
        *(uint16_u *)(((char *)(v35)) + ((uint64_t)(uint16_t)v24 << 1)) = v36;
        v24 = (uint32_t)(v24 + 1);
    }
    v37 = *(ptr_u *)&local_b8[80];
    if (v32 == 0) {
        return;
    }
    v38 = 0;
    do {
        v39 = *(uint16_u *)(((char *)(v35)) + (v38 << 1));
        if ((uint8_t)VCALL(v37, 5)(v37, v39)   != 0) {
            VCALL(v37, 8)(v37, v34 & 0xffffffffffff7fff, v39, v31);
        }
        v38 = v38 + 1;
    } while (v32 != v38);
    return;
}

int16_t sub_1444b56d0(uint64_t a1)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2, v4;
    uint16_t v7, v8;

    v1 = (((uint32_t)a1 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0(a1) + 8);
    v2 = *(uint32_u *)(v1 + 64);
    v3 = *(uint16_u *)v1;
    if (((uint32_t)*(uint16_u *)(v1 + 16) & 0x7fff) != 0) {
        v4 = 1;
    } else {
        v4 = *(uint16_u *)(v1 + 14);
    }
    v5 = sub_144db6ef0((v2 >> 18) & 0xffffffc0);
    v6 = sub_144db6ef0((v2 >> 12) & 0xfff);
    v7 = *(uint16_u *)((uint16_t)v6 * v4 * (*(uint32_u *)(v3 + (v1 + ((uint64_t)((uint32_t)a1 >> 16) << 2))) >> 20) + ((uint16_t)v5 + v1));
    v8 = *(uint16_u *)((((uint32_t)v7 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v7) + 8) + 14);
    return v8;
}

int32_t sub_1444b5780(uint64_t a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint16_t v3;

    v1 = sub_144ed9290(0);
    if ((a1 & 0xffffffffffff7fff) == 0) {
        return 0;
    }
    if ((uint16_t)(((uint32_t)(uint16_t)v1 << 15) | 0x7fff) == (uint16_t)a1) {
        v2 = 0;
    } else {
        v3 = *(uint16_u *)(*(uint64_u *)(sub_144fc3bf0((uint16_t)a1) + 16) + ((uint64_t)((uint32_t)a1 & 0x7fff) << 1));
        if (((uint8_t)v3 & 1) == 0 || (uint16_t)((uint32_t)v3 >> 1) != (uint16_t)(a1 >> 48)) {
            v2 = 0;
        } else {
            v4 = (((uint32_t)a1 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)a1) + 8);
            v2 = ((a1 >> 32) & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(*(uint16_u *)v4 + ((uint64_t)((uint32_t)a1 >> 16) << 2) + v4) == (uint32_t)(uint16_t)(a1 >> 32));
        }
    }
    return v2;
}

int32_t sub_1444b5820(uint64_t a1)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2, v6, v8;
    uint16_t v7;

    v1 = (((uint32_t)a1 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0(a1) + 8);
    v2 = *(uint32_u *)(v1 + 64);
    v3 = sub_144db6ef0((v2 >> 12) & 0xfff);
    v4 = sub_144db6ef0((v2 >> 18) & 0xffffffc0);
    v5 = *(uint16_u *)v1;
    if (((uint32_t)*(uint16_u *)(v1 + 16) & 0x7fff) != 0) {
        v6 = 1;
    } else {
        v6 = *(uint16_u *)(v1 + 14);
    }
    v7 = *(uint16_u *)((uint16_t)v3 * v6 * (*(uint32_u *)(v5 + (v1 + ((uint64_t)((uint32_t)a1 >> 16) << 2))) >> 20) + ((uint16_t)v4 + v1));
    if (v7 == (uint16_t)(((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff)) {
        v8 = 0;
    } else {
        v8 = *(uint8_t *)((((uint32_t)v7 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v7) + 8) + 48) == 1;
    }
    return v8;
}

void sub_1444b5900(void *a1, struct s_1444b5900_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v8, v10, v13, v14, v15;
    uint32_t v2, v6, v11, v16;
    uint16_t v7, v9;
    void *v12, *v17;

    v1 = ((a3 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)a3) + 8);
    v2 = *(uint32_u *)(v1 + 64);
    v3 = sub_144db6ef0((v2 >> 12) & 0xfff);
    v4 = sub_144db6ef0((v2 >> 18) & 0xffffffc0);
    v5 = *(uint16_u *)v1;
    if (((uint32_t)*(uint16_u *)(v1 + 16) & 0x7fff) != 0) {
        v6 = 1;
    } else {
        v6 = *(uint16_u *)(v1 + 14);
    }
    v7 = *(uint16_u *)((uint16_t)v3 * v6 * (*(uint32_u *)(v5 + (v1 + ((uint64_t)(a3 >> 16) << 2))) >> 20) + ((uint16_t)v4 + v1));
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (v7 == (uint16_t)(((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff)) {
        return;
    }
    v8 = (((uint32_t)v7 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v7) + 8);
    if (*(uint8_t *)(v8 + 48) != 1) {
        v9 = *(uint16_u *)(v8 + 12);
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = *(uint32_u *)(v8 + (v10 << 2) + 64);
                v10 = v10 + 1;
                v12 = ((char *)(a1)) + ((uint64_t)((v11 >> 6) & 0x3f) << 3);
                *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << ((uint8_t)v11 & 0x3f));
            } while (v9 != v10);
        }
    } else {
        v13 = *(uint64_u *)sub_14448ae30(a3, *(uint32_u *)(a2->f0x8890_64 + 8));
        if (v13 != 0) {
            v14 = v13;
            for (;;) {
                v15 = ctz64(v13);
                v14 = v14 ^ ((uint64_t)1 << (v15 & 0x3f));
                v16 = *(uint32_u *)(v8 + (v15 << 2) + 64);
                v17 = ((char *)(a1)) + ((uint64_t)((v16 >> 6) & 0x3f) << 3);
                *(uint64_u *)v17 = *(uint64_u *)v17 | ((uint64_t)1 << ((uint8_t)v16 & 0x3f));
                if ((uint64_t)1 << ((uint8_t)v15 & 0x3f) != v13) {
                    v13 = v14;
                } else {
                    break;
                }
            }
        }
    }
    return;
}

void sub_1444b5a90(struct s_1444b5a90_0 *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v6;
    void *v2;
    uint16_t v3, v4, v5;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((char *)(a2)) + (v1 << 2);
        v3 = *(uint16_u *)v2;
        if (v3 == 0xffff || (uint16_t)(*(uint16_u *)(((char *)(v2)) + 2) - 1) > 0xfffd) goto continue_1444b5afd;
        if (!((*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 80) >> ((uint64_t)v3 & 0x3f)) & 1)) {
            v4 = a1->f0x72_16;
            a1->f0x72_16 = v4 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 2) + 116) = *(uint32_u *)v2;
            v5 = *(uint16_u *)v2;
            v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 80;
            *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)v5 & 0x3f));
        }
    continue_1444b5afd:
        v1 = v1 + 1;
    } while (a3 != v1);
    return;
}

void sub_1444b5b10(struct s_1444b5b10_0 *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v4, v5, v7, v8, v9;
    void *v2;
    uint16_t v3, v6, v10, v11;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((char *)(a2)) + (v1 << 2);
        v3 = *(uint16_u *)v2;
        if (v3 == 0xffff || (uint16_t)(*(uint16_u *)(((char *)(v2)) + 2) - 1) > 0xfffd) goto continue_1444b5bb0;
        v4 = (uint32_t)v3 >> 6;
        v5 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 80);
        if (!((v5 >> ((uint64_t)v3 & 0x3f)) & 1)) goto continue_1444b5bb0;
        v6 = a1->f0x72_16;
        v7 = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
        if (v6 != 0) {
            v8 = 0;
            for (;;) {
                v9 = (uint64_t)a1 + (v8 << 2) + 116;
                if (v3 == *(uint16_u *)v9) break;
                v8 = v8 + 1;
                if (v6 == v8) goto L_b11;
            }
            v10 = v6 - 1;
            a1->f0x72_16 = v10;
            *(uint32_u *)v9 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 2) + 116);
            v11 = *(uint16_u *)v2;
            v4 = (uint32_t)v11 >> 6;
            v7 = (uint64_t)1 << ((uint8_t)v11 & 0x3f);
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 80);
        }
    L_b11:
        *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 80) = ~v7 & v5;
    continue_1444b5bb0:
        v1 = v1 + 1;
    } while (v1 != a3);
    return;
}

uint64_t sub_1444b5bd0(uint64_t a1, struct s_1444b5bd0_1 *a2, struct s_1444b5bd0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    if (a4 < 7) {
        v2 = v1 - 3;
        if (v2 > 23) {
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0:
            return sub_1444b6130(a2, a3, (uint16_t)a4);
        case 1: case 2: case 3: case 15: case 16: case 17: case 18: case 19: case 20: case 22:
            break;
        case 4: case 6:
            return sub_1444b5f00(a2->f0x0_8, a3->f0x0_8, (uint16_t)a4);
        case 5:
            return sub_1444b5eb0(a2->f0x0_8, a3->f0x0_8, (uint16_t)a4);
        case 7:
            return sub_1444b5f50(a2->f0x0_16, a3->f0x0_16, (uint16_t)a4);
        case 8:
            return sub_1444b5fa0(a2->f0x0_16, a3->f0x0_16, (uint16_t)a4);
        case 9:
            return sub_1444b5ff0(a2->f0x0_32, a3->f0x0_32, (uint16_t)a4);
        case 10: case 21:
            return sub_1444b6040(a2->f0x0_32, a3->f0x0_32, (uint16_t)a4);
        case 11:
            return sub_1444b6090(a2->f0x0_64, a3->f0x0_64, (uint16_t)a4);
        case 12:
            return sub_1444b60e0(a2->f0x0_64, a3->f0x0_64, (uint16_t)a4);
        case 13:
            return sub_1444b6190(a2, a3, (uint16_t)a4);
        case 14:
            return sub_1444b61f0(a2, a3, (uint16_t)a4);
        case 23:
            return sub_1444b6150(a2, a3, (uint16_t)a4);
        default:
            __unreachable();
        }
    } else {
        v3 = v1 - 8;
        if (v3 > 16) {
            return 0;
        }
        switch ((uint64_t)v3) {
        case 0:
            return sub_1444b5d30(a2->f0x0_8, a3->f0x0_8, (uint16_t)a4);
        case 1:
            return sub_1444b5d60(a2->f0x0_8, a3->f0x0_8, (uint16_t)a4);
        case 2:
            return sub_1444b5d90(a2->f0x0_16, a3->f0x0_16, (uint16_t)a4);
        case 3:
            return sub_1444b5dc0(a2->f0x0_16, a3->f0x0_16, (uint16_t)a4);
        case 4:
            return sub_1444b5df0(a2->f0x0_32, a3->f0x0_32, (uint16_t)a4);
        case 5: case 16:
            return sub_1444b5e20(a2->f0x0_32, a3->f0x0_32, (uint16_t)a4);
        case 6:
            return sub_1444b5e50(a2->f0x0_64, a3->f0x0_64, (uint16_t)a4);
        case 7:
            return sub_1444b5e80(a2->f0x0_64, a3->f0x0_64, (uint16_t)a4);
        case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
            break;
        default:
            __unreachable();
        }
    }
    return 0;
}

int8_t sub_1444b5d30(uint64_t a1, uint8_t a2, uint16_t a3)
{
    if (a3 == 9) {
        return (a2 & (uint8_t)a1) == 0;
    }
    if (a3 == 8) {
        return (int8_t)(a2 & (uint8_t)a1) > 0;
    }
    if (a3 != 7) {
        return 0;
    }
    a1 = (a1 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)a1;
    return (a2 & (uint8_t)a1) == 0;
}

int8_t sub_1444b5d60(uint64_t a1, uint8_t a2, uint16_t a3)
{
    if (a3 == 9) {
        return (a2 & (uint8_t)a1) == 0;
    }
    if (a3 == 8) {
        return (a2 & (uint8_t)a1) != 0;
    }
    if (a3 != 7) {
        return 0;
    }
    a1 = (a1 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)a1;
    return (a2 & (uint8_t)a1) == 0;
}

int8_t sub_1444b5d90(uint64_t a1, uint16_t a2, uint16_t a3)
{
    if (a3 == 9) {
        return (a2 & (uint16_t)a1) == 0;
    }
    if (a3 == 8) {
        return (int16_t)(a2 & (uint16_t)a1) > 0;
    }
    if (a3 != 7) {
        return 0;
    }
    a1 = ~(uint32_t)a1;
    return (a2 & (uint16_t)a1) == 0;
}

int8_t sub_1444b5dc0(uint64_t a1, uint16_t a2, uint16_t a3)
{
    if (a3 == 9) {
        return (a2 & (uint16_t)a1) == 0;
    }
    if (a3 == 8) {
        return (a2 & (uint16_t)a1) != 0;
    }
    if (a3 != 7) {
        return 0;
    }
    a1 = ~(uint32_t)a1;
    return (a2 & (uint16_t)a1) == 0;
}

uint64_t sub_1444b5df0(uint32_t a1, uint32_t a2, uint16_t a3)
{
    uint64_t rax;
    bool v1;
    uint32_t v2;

    if (a3 == 9) {
        v1 = (a2 & a1) == 0;
    } else {
        if (a3 == 8) {
            return ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((int32_t)(a2 & a1) > 0);
        }
        if (a3 != 7) {
            return 0;
        }
        v2 = ~a1 & a2;
        v1 = v2 == 0;
        rax = v2;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)v1;
}

uint64_t sub_1444b5e20(uint32_t a1, uint32_t a2, uint16_t a3)
{
    uint64_t rax;
    bool v1;
    uint32_t v2;

    if (a3 == 9) {
        v1 = (a2 & a1) == 0;
    } else {
        if (a3 == 8) {
            return ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((a2 & a1) != 0);
        }
        if (a3 != 7) {
            return 0;
        }
        v2 = ~a1 & a2;
        v1 = v2 == 0;
        rax = v2;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)v1;
}

uint64_t sub_1444b5e50(uint64_t a1, uint64_t a2, uint16_t a3)
{
    uint64_t rax;
    bool v1;

    if (a3 == 9) {
        v1 = (a2 & a1) == 0;
    } else {
        if (a3 == 8) {
            return ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((int64_t)(a2 & a1) > 0);
        }
        if (a3 != 7) {
            return 0;
        }
        rax = ~a1 & a2;
        v1 = rax == 0;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)v1;
}

uint64_t sub_1444b5e80(uint64_t a1, uint64_t a2, uint16_t a3)
{
    uint64_t rax;
    bool v1;

    if (a3 == 9) {
        v1 = (a2 & a1) == 0;
    } else {
        if (a3 == 8) {
            return ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((a2 & a1) != 0);
        }
        if (a3 != 7) {
            return 0;
        }
        rax = ~a1 & a2;
        v1 = rax == 0;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)v1;
}

int8_t sub_1444b5eb0(int8_t a1, int8_t a2, uint16_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (v1 > 5) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b5f00(uint8_t a1, uint8_t a2, uint16_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (v1 > 5) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b5f50(int16_t a1, int16_t a2, uint16_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (v1 > 5) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b5fa0(uint16_t a1, uint16_t a2, uint16_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (v1 > 5) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b5ff0(int32_t a1, int32_t a2, uint16_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (v1 > 5) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b6040(uint32_t a1, uint32_t a2, uint16_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (v1 > 5) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b6090(int64_t a1, int64_t a2, uint16_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (v1 > 5) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b60e0(uint64_t a1, uint64_t a2, uint16_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (v1 > 5) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b6130(void *a1, void *a2, uint16_t a3)
{
    if (a3 != 3) {
        return 0;
    }
    return *(uint128_u *)a2 == *(uint128_u *)a1;
}

int8_t sub_1444b6150(struct s_1444b6150_0 *a1, struct s_1444b6150_1 *a2, uint16_t a3)
{
    uint128_t v1, v3;
    float v2, v4;

    if (a3 != 3) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_f32;
    v3 = v_fcmp_oeq32x4(v1, (uint128_t)a2->f0x0_64);
    v4 = a2->f0x8_f32;
    return !f32_lessgreater(v2, v4) & !f32_unordered(v2, v4) & ((~v_shuffle32x4(v3, v3, 0, 0, 5, 5) & v_eq32x4(v1, v1) & u128(0x8000000000000000, 0x8000000000000000)) == 0);
}

int32_t sub_1444b6190(void *a1, void *a2, uint16_t a3)
{
    uint64_t rax;
    float v1, v2;
    bool v3;

    v1 = *(float_u *)a1;
    v2 = *(float_u *)a2;
    if (a3 == 6) {
        v3 = !(as_f32((uint32_t)((uint128_t)as_u32(v1 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-5f);
    } else {
        if (a3 != 3) {
            return sub_1444b62a0(v1, v2, a3);
        }
        rax = a3;
        v3 = !(1e-5f > as_f32((uint32_t)((uint128_t)as_u32(v1 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)!v3;
}

int32_t sub_1444b61f0(void *a1, void *a2, uint16_t a3)
{
    uint64_t rax;
    double v1, v2;
    bool v3;

    v1 = *(double_u *)a1;
    v2 = *(double_u *)a2;
    if (a3 == 6) {
        v3 = !(as_f64((uint64_t)((uint128_t)as_u64(v1 - v2) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))) > 1e-6);
    } else {
        if (a3 != 3) {
            return sub_1444b6250(v1, v2, a3);
        }
        rax = a3;
        v3 = !(1e-6 > as_f64((uint64_t)((uint128_t)as_u64(v1 - v2) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))));
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)!v3;
}

int32_t sub_1444b6250(uint128_t a1, double a2, uint16_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = (uint32_t)a3 - 1;
    if (v1 > 5) {
        return 0;
    }
    v2 = *(int32_u *)(g_146768940 + ((uint64_t)v1 << 2)) + (uint64_t)g_146768940;
    switch ((uint64_t)v1) {
    case 0:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(a2 > as_f64((uint64_t)a1));
    case 1:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(a2 >= as_f64((uint64_t)a1));
    case 2:
        v3 = (int64_t)-(int32_t)(as_f64((uint64_t)a1) == a2);
        break;
    case 3:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(as_f64((uint64_t)a1) > a2);
    case 4:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(as_f64((uint64_t)a1) >= a2);
    case 5:
        v3 = (int64_t)-(int32_t)(as_f64((uint64_t)a1) != a2);
        break;
    default:
        __unreachable();
    }
    return v3 & 1;
}

int32_t sub_1444b62a0(uint128_t a1, float a2, uint16_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = (uint32_t)a3 - 1;
    if (v1 > 5) {
        return 0;
    }
    v2 = *(int32_u *)(g_146768958 + ((uint64_t)v1 << 2)) + (uint64_t)g_146768958;
    switch ((uint64_t)v1) {
    case 0:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(a2 > as_f32((uint32_t)a1));
    case 1:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(a2 >= as_f32((uint32_t)a1));
    case 2:
        v3 = -(int32_t)(as_f32((uint32_t)a1) == a2);
        break;
    case 3:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(as_f32((uint32_t)a1) > a2);
    case 4:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(as_f32((uint32_t)a1) >= a2);
    case 5:
        v3 = -(int32_t)(as_f32((uint32_t)a1) != a2);
        break;
    default:
        __unreachable();
    }
    return v3 & 1;
}

uint64_t sub_1444b62f0(uint64_t a1, struct s_1444b62f0_1 *a2)
{
    uint32_t v1, v8;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    v1 = a2->f0x0_32;
    if (v1 > 4) {
        return v1;
    }
    v2 = ((char *)((void *)g_146768970)) + *(int32_u *)(g_146768970 + ((uint64_t)v1 << 2));
    switch ((uint64_t)v1) {
    case 0:
        a2->f0x8_64 = (uint64_t)"datbHandle";
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(10, "datbHandle",   &v3);
        a2->f0x10_64 = v3;
        v2 = (void *)memset(((char *)((void *)a2)) + 24, 0, 384);
        a2->f0x198_8 = 4;
        a2->f0x19c_32 = 0x20008;
        a2->f0x1a0_16 = 1;
        return (uint64_t)v2;
    case 1:
        v4 = a2->f0x8_64;
        ((fn_t)a2->f0x18_64)(11, 4, "page", 0, 0, v4, 1, a2->f0x10_64);
        ((fn_t)a2->f0x18_64)(11, 4, "slot", 0, 0, v4 + 2, 1, a2->f0x10_64);
        ((fn_t)a2->f0x18_64)(11, 4, "epoch", 0, 0, v4 + 4, 1, a2->f0x10_64);
        v2 = (void *)((fn_t)a2->f0x18_64)(11, 4, "pageSequence", 0, 0, v4 + 6, 1, a2->f0x10_64);
        return (uint64_t)v2;
    case 2:
        a2->f0x18_16 = 0;
        return (uint64_t)v2;
    case 3:
        v5 = (void *)a2->f0x188_64;
        v6 = (void *)a2->f0x190_64;
        v7 = (uint64_t)a2->f0x1a0_32 << 3;
        break;
    case 4:
        v8 = a2->f0x20_32 << 3;
        a2->f0x28_32 = v8;
        a2->f0x2c_16 = 0;
        v5 = (void *)a2->f0x8_64;
        v6 = (void *)a2->f0x10_64;
        v7 = v8;
        break;
    default:
        __unreachable();
    }
    return ((uint64_t)(memcpy(v6, v5, v7)));
}

void sub_1444b64a0(uint64_t a1, struct s_1444b62f0_1 *a2)
{
    sub_1444b62f0(__noarg, a2); return;
}

void sub_1444b64b0(void *a1)
{
    uint64_t v1, v2, v4;
    struct s_1444b64b0_32 *v3;

    *(uint8_t *)a1 = 0;
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 0xa828;
        v3 = ((struct s_140072420_39 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b5;
        v3->f0x4_32 = 0;
        v4 = v3->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        sub_144d9c130(((uint64_t)(v3)));
        *(uint64_u *)v2 = 0;
    continue_b5:
        v1 = v1 + 1;
    } while (v1 != 256);
    sub_144489ee0(((char *)(a1)) + 16); return;
}

void *sub_1444b6520(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)(a1)) + 16;
    v2 = *(uint128_t *)v1 & *(uint128_u *)a3;
    *(uint128_t *)a1 = *(uint128_t *)a1 & *(uint128_u *)a2;
    *(uint128_t *)v1 = v2;
    return a1;
}

void *sub_1444b6540(void *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1;

    v1 = concat256_128(ymm0h, xmm0);
    *(v256_u *)a1 = v_eq32x8(v1, v1);
    return a1;
}

struct s_1444b6550_0 *sub_1444b6550(struct s_1444b6550_0 *a1, uint32_t a2)
{
    if (a2 == 2) {
        a1->f0x10_8 = ~a1->f0x10_8;
        return a1;
    }
    if (a2 != 1) {
        a1->f0x0_64 = ~a1->f0x0_64;
        return a1;
    }
    a1->f0x8_64 = ~a1->f0x8_64;
    return a1;
}

void sub_1444b6570(void *a1, struct s_1444b6570_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v4, *v14, *v19, *v23, *v37, *v40;
    v256_t v2;
    uint64_t v3, v7, v8, v9, v10, v13, v17, v18, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34;
    struct s_1444b6570_32 *v5, *v11;
    uint16_t v6, v15, v35, v38, v41, v42;
    uint32_t v12, v16, v36, v39;
    uint8_t local_948[64];
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[32];
    uint8_t local_8c8[32];
    uint128_t local_8a8;
    uint128_t local_898;
    uint8_t local_888[32];
    uint8_t local_868[2048];

    v1 = (void *)a5;
    *(uint64_u *)&local_948[32] = a4;
    *(uint64_u *)&local_948[40] = a3;
    v2 = zext256_16((uint16_t)(((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff));
    v3 = 0;
    do {
        *(v256_u *)(local_948 + (v3 << 1) + 224) = v_shuffle16x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v3 = v3 + 16;
    } while (v3 != 1024);
    *(v256_u *)local_888 = v256(0, 0, 0, 0);
    v4 = ((char *)(a1)) + 96;
    v5 = ((struct s_1444b6570_32 *)(*(ptr_u *)v4));
    v6 = *(uint16_u *)(v5->f0x88b0_64 + 8);
    v7 = (uint64_t)local_948 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 192;
    *(uint64_u *)v7 = *(uint64_u *)v7 | ((uint64_t)1 << ((uint8_t)v6 & 0x3f));
    v8 = sub_145232960(((struct s_140008d40_0 *)(local_888)), 32);
    mfence();
    for (;;) {
        v9 = sub_145037ab0();
        v10 = sub_144db6ef0((uint32_t)v9);
        if ((v5->f0x0_8 & 0x3f) == (uint8_t)v10) {
            v5->f0x1_8 = v5->f0x1_8 + 1;
            break;
        }
        for (;;) {
            if (v5->f0x0_8 == 0) break;
            pause();
        }
        v5->f0x1_8 = v5->f0x1_8 + 1;
        if (v5->f0x0_8 == 0) break;
        v5->f0x1_8 = v5->f0x1_8 - 1;
    }
    v11 = ((struct s_1444b6570_32 *)(*(ptr_u *)v4));
    v12 = v11->f0x8850_16;
    v13 = *(uint64_u *)&local_948[40];
    *(v256_u *)local_8c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
    if (v13 != 0) {
        *(v256_u *)local_8e8 = *(v256_u *)*(uint64_u *)&local_948[40];
    }
    if (*(uint64_u *)&local_948[32] != 0) {
        v14 = *(ptr_u *)&local_948[32];
        xmm7 = *(uint128_t *)v14;
        xmm6 = *(uint128_t *)(((char *)(v14)) + 16);
        local_8a8 = xmm6;
        local_898 = xmm7;
        sub_1444b6520(local_8e8, &local_898, &local_8a8);
    }
    v15 = v11->f0x8852_16;
    if (v15 != 0) {
        *(ptr_u *)&local_948[56] = a2;
        v16 = v15;
        v17 = 0;
        do {
            *(uint32_u *)&local_948[52] = v16;
            v18 = ((v12 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v12) + 8);
            v19 = (void *)(v18 + 6);
            if (*(uint16_u *)v19 == 0) goto continue_b44;
            v20 = 0;
            v21 = (uint32_t)v17;
            do {
                v22 = (v20 << 5) + v18;
                v23 = (void *)(((uint32_t)*(uint8_t *)(v18 + 67) << 6) + v22);
                if (sub_145232960(((struct s_140008d40_0 *)(v23)), 32) == v8) {
                    v17 = (uint32_t)v21;
                } else {
                    if (ne1_256(*(v256_u *)a1, v256(0, 0, 0, 0))) {
                        v24 = 0;
                        do {
                            v25 = v24 << 3;
                            v26 = *(uint64_u *)(((char *)(a1)) + v25);
                            v27 = *(uint64_u *)(((char *)(v23)) + v25) & v26;
                            if (v24 > 2) break;
                            v24 = v24 + 1;
                        } while (v26 == v27);
                        if (v26 != v27) {
                            v17 = (uint32_t)v21;
                            goto continue_b39;
                        }
                    }
                    if (ne1_256(*(v256_u *)(((char *)(a1)) + 32), v256(0, 0, 0, 0))) {
                        v28 = 0;
                        do {
                            v29 = v28 << 3;
                            v30 = *(uint64_u *)(((char *)(a1)) + v29 + 32) & *(uint64_u *)(((char *)(v23)) + v29);
                            if (v28 > 2) break;
                            v28 = v28 + 1;
                        } while (v30 == 0);
                        if (v30 == 0) {
                            v17 = (uint32_t)v21;
                            goto continue_b39;
                        }
                    }
                    if (ne1_256(*(v256_u *)(((char *)(a1)) + 64), v256(0, 0, 0, 0))) {
                        v31 = 0;
                        do {
                            v32 = v31 << 3;
                            v33 = *(uint64_u *)(((char *)(a1)) + v32 + 64) & *(uint64_u *)(((char *)(v23)) + v32);
                            if (v31 > 2) break;
                            v31 = v31 + 1;
                        } while (v33 == 0);
                        if (v33 != 0) {
                            v17 = (uint32_t)v21;
                            goto continue_b39;
                        }
                    }
                    if (*(uint64_u *)&local_948[40] != 0) {
                        v34 = v22 + ((uint32_t)*(uint8_t *)(v18 + 71) << 6);
                        if (*(uint64_u *)&local_948[32] != 0) {
                            *(v256_u *)local_8c8 = *(v256_u *)v34;
                            local_908 = xmm6;
                            local_8f8 = xmm7;
                            sub_1444b6520(local_8c8, &local_8f8, &local_908);
                            v34 = (uint64_t)local_8c8;
                        }
                        if (ne1_256(*(v256_u *)local_8e8, *(v256_u *)v34)) {
                            v17 = (uint32_t)v21;
                            goto continue_b39;
                        }
                    }
                    v35 = *(uint16_u *)(((uint32_t)*(uint8_t *)(v18 + 75) << 6) + (v18 + v20 * 24));
                    v36 = v35;
                    do {
                        v17 = (uint32_t)(v21 + 1);
                        *(uint16_u *)(local_948 + ((uint64_t)(uint16_t)v21 << 1) + 224) = v36;
                        v37 = (void *)(((v36 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v36) + 8));
                        sub_1444b6970(v37);
                        v38 = *(uint16_u *)(((char *)(v37)) + 2);
                        v21 = v17;
                        v36 = v38;
                    } while (v38 != v35);
                }
            continue_b39:
                v20 = v20 + 1;
                v21 = (uint32_t)v17;
            } while (v20 < *(uint16_u *)v19);
        continue_b44:
            v39 = *(uint32_u *)&local_948[52] - 1;
            v12 = *(uint16_u *)(v18 + 2);
            v16 = v39;
        } while ((uint16_t)v16 != 0);
        v11 = ((struct s_1444b6570_32 *)(*(ptr_u *)v4));
        a2 = ((struct s_1407f0320_2 *)(*(ptr_u *)&local_948[56]));
        v1 = (void *)a5;
    } else {
        v17 = 0;
    }
    v11->f0x1_8 = v11->f0x1_8 - 1;
    mfence();
    a2->f0x0_16 = v17;
    sub_145be7f00(((char *)((void *)a2)) + 2, local_868, (uint16_t)v17);
    v40 = ((char *)((void *)a2)) + 16;
    *(v256_u *)v40 = v256(0, 0, 0, 0);
    if (v1 != NULL) {
        *(v256_u *)v40 = *(v256_u *)v1;
    }
    v41 = a2->f0x2_16;
    v42 = a2->f0x4_16;
    if ((uint8_t)sub_1458d78b0(v41, v42) == 0 && a2->f0x0_16 != 0) {
        a2->f0x0_16 = 0;
        sub_144488b30(v41, v42);
    }
    return;
}

void sub_1444b6970(void *a1)
{
    prefetch_nta((uint64_t)a1);
    return;
}

void sub_1444b6980(void)
{
    sub_145a471f0(((struct s_145a471f0_0 *)(sub_140117500(0))));
    if (*(int32_u *)&g_149df8f40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149df8f40);
        if (*(uint32_u *)&g_149df8f40 == -1) {
            sub_141e75d80();
            *(ptr_u *)&g_149df8f38 = (void *)&g_149df8f50;
            sub_1455db934(&g_149df8f40);
        }
    }
    sub_1458be450(((struct s_143ce8e20_38 *)(*(uint64_u *)&g_149df8f38)));
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4560) = *(uint64_u *)&g_149df8f38;
    return;
}

void sub_1444b6a20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4560;
    sub_1444b6a70(((struct s_143ce8e20_38 *)(*(uint64_u *)v1)));
    sub_1444b6ac0(((struct s_1444b6ac0_0 *)(*(uint64_u *)v1)));
    *(uint64_u *)v1 = 0;
    sub_144488b50(((struct s_144488b50_0 *)(sub_140117500(0)))); return;
}

void sub_1444b6a70(struct s_1444b6a70_0 *a1)
{
    a1->f0xb030_64 = 0;
    sub_144489d30(((struct s_144489d30_0 *)(((char *)((void *)a1)) + 0x1c1c0)));
    sub_144489d30(((struct s_144489d30_0 *)(((char *)((void *)a1)) + 0x13900)));
    sub_144489d30(((struct s_144489d30_0 *)(((char *)((void *)a1)) + 0xb040)));
    ((struct class_1466230b0 *)((struct class_1466230b0 *)((uint64_t)a1 + 0x24a80)))->vf10(); return;
}

void sub_1444b6ac0(struct s_1444b6ac0_0 *a1)
{
    uint32_t v1, v20, v39, v58;
    uint64_t v2, v21, v40, v59;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73,
        *v74, *v75, *v76;

    sub_1444b64b0(a1);
    ((struct class_1466230b0 *)((struct class_1466230b0 *)((uint64_t)a1 + 0x24a80)))->dtor();
    v1 = a1->f0x1c200_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((char *)((void *)a1)) + v2;
            v4 = ((char *)(v3)) + 0x1c210;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v3)) + 0x1c211;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v3)) + 0x1c212;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v3)) + 0x1c213;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v3)) + 0x1c214;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v3)) + 0x1c215;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v3)) + 0x1c216;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v3)) + 0x1c217;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v3)) + 0x1c218;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v3)) + 0x1c219;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v3)) + 0x1c21a;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v3)) + 0x1c21b;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v3)) + 0x1c21c;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v3)) + 0x1c21d;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v3)) + 0x1c21e;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v3)) + 0x1c21f;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v2 = v2 + 272;
        } while ((uint64_t)v1 * 272 != v2);
    }
    a1->f0x1c200_64 = 128;
    v20 = a1->f0x13940_32;
    if (v20 != 0) {
        v21 = 0;
        do {
            v22 = ((char *)((void *)a1)) + v21;
            v23 = ((char *)(v22)) + 0x13950;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v22)) + 0x13951;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v22)) + 0x13952;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v22)) + 0x13953;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v22)) + 0x13954;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v22)) + 0x13955;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v22)) + 0x13956;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v22)) + 0x13957;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v22)) + 0x13958;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v22)) + 0x13959;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v22)) + 0x1395a;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v22)) + 0x1395b;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v22)) + 0x1395c;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v22)) + 0x1395d;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v22)) + 0x1395e;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v22)) + 0x1395f;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v21 = v21 + 272;
        } while ((uint64_t)v20 * 272 != v21);
    }
    a1->f0x13940_64 = 128;
    v39 = a1->f0xb080_32;
    if (v39 != 0) {
        v40 = 0;
        do {
            v41 = ((char *)((void *)a1)) + v40;
            v42 = ((char *)(v41)) + 0xb090;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v41)) + 0xb091;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v41)) + 0xb092;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v41)) + 0xb093;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v41)) + 0xb094;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v41)) + 0xb095;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v41)) + 0xb096;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v41)) + 0xb097;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v41)) + 0xb098;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v41)) + 0xb099;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v41)) + 0xb09a;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v41)) + 0xb09b;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v41)) + 0xb09c;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v41)) + 0xb09d;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v41)) + 0xb09e;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v41)) + 0xb09f;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v40 = v40 + 272;
        } while ((uint64_t)v39 * 272 != v40);
    }
    a1->f0xb080_64 = 128;
    v58 = a1->f0x10_32;
    if (v58 == 0) {
        a1->f0x10_64 = 128;
        return;
    }
    v59 = 0;
    do {
        v60 = ((char *)((void *)a1)) + v59;
        v61 = ((char *)(v60)) + 32;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = ((char *)(v60)) + 33;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = ((char *)(v60)) + 34;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = ((char *)(v60)) + 35;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = ((char *)(v60)) + 36;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = ((char *)(v60)) + 37;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = ((char *)(v60)) + 38;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = ((char *)(v60)) + 39;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = ((char *)(v60)) + 40;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = ((char *)(v60)) + 41;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = ((char *)(v60)) + 42;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = ((char *)(v60)) + 43;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = ((char *)(v60)) + 44;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = ((char *)(v60)) + 45;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = ((char *)(v60)) + 46;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v76 = ((char *)(v60)) + 47;
        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
            *(uint8_t *)v76 = 128;
        }
        v59 = v59 + 272;
    } while ((uint64_t)v58 * 272 != v59);
    a1->f0x10_64 = 128;
    return;
}

void sub_1444b6f90(struct s_1444b6f90_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v7, v10, v11, v12, v15;
    uint16_t v3, v4, v5, v6, v9, v13, v14;
    uint32_t v8;
    uint8_t local_138[104];
    uint8_t local_c8[32];
    uint8_t local_a8[48];
    uint16_t local_78;
    uint8_t local_76[4];
    uint16_t local_42;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0xb030_64;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[8] = a2;
    *(uint64_u *)&local_138[96] = v1;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    sub_1444b6540(local_a8);
    sub_1444b6550(((struct s_140d6b210_32 *)(local_a8)), 0);
    sub_1444b6550(((struct s_140d6b210_32 *)(local_a8)), 2);
    *(uint64_u *)&local_a8[40] = a2;
    if (a2 == 0) {
        sub_1444b6550(((struct s_140d6b210_32 *)(local_a8)), 1);
    }
    sub_1444b6570(local_138, ((struct s_1407f0320_2 *)(&local_78)), ((uint64_t)(local_c8)), ((uint64_t)(local_a8)), 0);
    v2 = (uint64_t)local_138;
    v3 = *(uint16_u *)local_76;
    v4 = *(uint16_u *)&local_76[2];
    while (local_78 != 0) {
        sub_1419f8c10(v3, v4, &local_42);
        v5 = local_42;
        v6 = *(uint16_u *)((((uint32_t)v5 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v5) + 8) + 6);
        __chkstk();
        v2 = v2 - ((uint32_t)(((uint64_t)v6 << 3) + 15) & 0xfffffff0);
        if (v6 != 0) {
            v7 = 0;
            v8 = 0;
            do {
                sub_1419f8c10(*(uint16_u *)local_76, *(uint16_u *)&local_76[2], &local_42);
                v9 = local_42;
                v10 = (((uint32_t)v9 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v9) + 8);
                v11 = *(uint64_u *)(v7 + (((uint32_t)*(uint8_t *)(v10 + 67) << 6) + v10));
                if ((uint8_t)sub_1444b5780(v11) != 0) {
                    *(uint64_u *)(v2 + v7) = v11;
                    v8 = v8 + 1;
                }
                v7 = v7 + 8;
            } while ((uint32_t)v6 << 3 != v7);
            if ((uint16_t)v8 != 0) {
                v12 = 0;
                do {
                    sub_1444b4540(((struct s_141a4d6c0_37 *)(a1->f0xb030_64)), *(uint64_u *)(v2 + (v12 << 3)));
                    v12 = v12 + 1;
                } while ((uint16_t)v8 != v12);
            }
        }
        sub_1419f8c20(((struct s_14006eb50_1 *)(local_76)));
        v13 = *(uint16_u *)local_76;
        v14 = *(uint16_u *)&local_76[2];
        sub_1419f8c10(v13, v14, &local_42);
        v15 = sub_144ed9290(0);
        if (local_42 == (uint16_t)(((uint32_t)(uint16_t)v15 << 15) | 0x7fff)) {
            local_78 = 0;
            goto L_b16;
        }
        v3 = v13;
        v4 = v14;
    }
L_b16:
    sub_1444b4530(((struct s_1444b3e00_0 *)(((char *)((void *)a1)) + 0xb040)), *(uint64_u *)&local_a8[40]);
    if (local_78 != 0) {
        local_78 = 0;
        sub_144488b30(*(uint16_u *)local_76, *(uint16_u *)&local_76[2]);
    }
    return;
}

void sub_1444b7220(void *a1, uint16_t a2, struct s_1444b7220_2 *a3, uint64_t a4)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v22;
    uint64_t v3, v20;

    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a3->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    }
    a3->f0x4_32 = 0;
    v20 = 0;
    do {
        v21 = ((char *)(a1)) + v20;
        v22 = *(ptr_u *)v21;
        VCALL(v22, 1)(v22, *(uint64_u *)(((char *)(v21)) + 8), *(uint16_u *)(((char *)(v21)) + 16), a3, a4);
        v20 = v20 + 24;
    } while ((uint64_t)((uint32_t)a2 << 3) * 3 != v20);
    return;
}

void sub_1444b7390(uint32_t a1, struct s_1444b7390_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v11, *v13;
    uint8_t v3;
    uint64_t v6, v8, v9, v10, v12, v14, v15, v16, v17;
    uint16_t v18;

    v1 = a1;
    do {
        v2 = (void *)(((v1 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v1) + 8));
        v3 = *(uint8_t *)(((char *)(v2)) + 48);
        sub_1444b6970(v2);
        v4 = ((char *)(v2)) + 6;
        if (*(uint16_u *)v4 == 0) goto continue_b12;
        if (v3 != 1) {
            v5 = v2;
            v6 = 0;
            do {
                v7 = ((char *)(v5)) + ((uint32_t)*(uint8_t *)(((char *)(v2)) + 67) << 6);
                v8 = a2->f0x8_64;
                v9 = ((uint64_t)*(uint16_u *)(((char *)(v7)) + 6) << 48) | (((uint64_t)*(uint16_u *)(((char *)(v7)) + 4) << 32) | (((uint32_t)*(uint16_u *)(((char *)(v7)) + 2) << 16) | (uint64_t)((uint32_t)*(uint16_u *)v7 & 0x7fff)));
                v10 = a2->f0x0_64;
                if (v10 == 0) {
                    ((fn_t)v8)(v9, 0);
                } else {
                    ((fn_t)v8)(v10, v9, 0);
                }
                v6 = v6 + 1;
                v5 = ((char *)(v5)) + 8;
            } while (v6 < *(uint16_u *)v4);
        } else {
            v11 = v2;
            v12 = 0;
            do {
                v13 = ((char *)(v11)) + ((uint32_t)*(uint8_t *)(((char *)(v2)) + 67) << 6);
                v14 = ((uint64_t)*(uint16_u *)(((char *)(v13)) + 6) << 48) | (((uint64_t)*(uint16_u *)(((char *)(v13)) + 4) << 32) | (((uint32_t)*(uint16_u *)(((char *)(v13)) + 2) << 16) | (uint64_t)((uint32_t)*(uint16_u *)v13 & 0x7fff)));
                v15 = *(uint64_u *)(((char *)(v11)) + ((uint32_t)*(uint8_t *)(((char *)(v2)) + 71) << 6));
                v16 = a2->f0x0_64;
                v17 = a2->f0x8_64;
                if (v16 == 0) {
                    ((fn_t)v17)(v14, v15);
                } else {
                    ((fn_t)v17)(v16, v14, v15);
                }
                v12 = v12 + 1;
                v11 = ((char *)(v11)) + 8;
            } while (v12 < *(uint16_u *)v4);
        }
    continue_b12:
        v18 = *(uint16_u *)(((char *)(v2)) + 2);
        v1 = v18;
    } while (v18 != (uint16_t)a1);
    return;
}

int8_t sub_1444b74d0(uint64_t a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v8, v10, v11;
    uint32_t v2, v6;
    uint16_t v7, v9;

    v1 = (((uint32_t)a1 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0(a1) + 8);
    v2 = *(uint32_u *)(v1 + 64);
    v3 = sub_144db6ef0((v2 >> 12) & 0xfff);
    v4 = sub_144db6ef0((v2 >> 18) & 0xffffffc0);
    v5 = *(uint16_u *)v1;
    if (((uint32_t)*(uint16_u *)(v1 + 16) & 0x7fff) != 0) {
        v6 = 1;
    } else {
        v6 = *(uint16_u *)(v1 + 14);
    }
    v7 = *(uint16_u *)((uint16_t)v3 * v6 * (*(uint32_u *)(v5 + (v1 + ((uint64_t)((uint32_t)a1 >> 16) << 2))) >> 20) + ((uint16_t)v4 + v1));
    v8 = (((uint32_t)v7 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v7) + 8);
    v9 = *(uint16_u *)(v8 + 12);
    if (v9 == 0) {
        v10 = 0xffff;
    } else {
        v11 = 0;
        while ((*(uint32_u *)(v8 + (v11 << 2) + 64) & 0xfff) != a2) {
            v11 = v11 + 1;
            if (v9 == v11) {
                v11 = 0xffff;
                break;
            }
        }
        v10 = (uint16_t)v11;
    }
    return (a3 >> (v10 & 0x3f)) & 1;
}

void sub_1444b75e0(void *a1, uint64_t a2, uint16_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v8, v11;
    struct s_1444b75e0_32 *v3;
    void *v4, *v9;
    uint32_t v5, v6, v7, v10;
    uint8_t local_80[48];
    uint8_t local_50[32];

    if (a3 == 0) {
        return;
    }
    v1 = a7;
    v2 = a5;
    v3 = (struct s_1444b75e0_32 *)a6;
    *(uint64_u *)local_80 = a2;
    *(uint16_u *)&local_80[8] = a3;
    *(uint64_u *)&local_80[16] = a4;
    *(uint64_u *)&local_80[24] = v2;
    *(uint8_t *)&local_80[32] = 0;
    *(uint64_u *)&local_80[40] = v1;
    if (v3->f0x4_32 == 0) {
        *(ptr_u *)local_50 = local_80;
        *(ptr_u *)&local_50[8] = (void *)sub_1444b7770;
        *(ptr_u *)&local_50[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1444b7390(*(uint16_u *)a1, ((struct s_140007b80_0 *)(local_50)));
    } else {
        v4 = (void *)v3->f0x8_64;
        v5 = v3->f0x0_32 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
        if (v8 == (uint64_t)v5 * 9) {
            return;
        }
        v9 = ((char *)(v4)) + (v8 + 16);
        do {
            sub_1444b7780(((struct s_1444b7780_0 *)(local_80)), *(uint64_u *)v9, 0);
            if (v6 == v5) {
                v10 = v5;
                goto continue_b19;
            }
            v10 = v6 + 1;
            for (;;) {
                if (v10 >= v5) {
                    if (v10 == v5) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) goto continue_b19;
                v10 = v10 + 1;
            }
            v10 = v5;
        continue_b19:
            v11 = (uint64_t)(v10 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v10 & 0xf) << 3);
            v9 = (void *)(v11 + 16);
            v6 = v10;
        } while (v11 != (uint64_t)(v3->f0x0_32 & 0xfffffff) * 144 + v3->f0x8_64);
    }
    return;
}

void sub_1444b7770(struct s_1444b7780_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_1444b7780(a1, a2, a3); return;
}

void sub_1444b7780(struct s_1444b7780_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    uint8_t v3;
    struct s_1444b7780_32 *v4;
    void *v6;
    uint32_t v7;
    uint64_t local_58;
    uint8_t local_50[17];

    local_58 = a2;
    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = ((uint32_t)a2 & 0x7fff) | ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | (a2 & 0xffffffffffff0000);
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1444b7780_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
        if (a1->f0x20_8 == 1) {
            if ((uint8_t)sub_1444b5820(v1) != 0) {
                a3 = *(uint64_u *)sub_14448ae30(v1, *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 0x8890) + 8));
            }
        }
        if (a3 != 0) {
            if ((uint8_t)sub_1444b74d0(v1, v4->f0x8_16, a3) == 0) {
                v2 = v2 + 1;
                if (v2 < a1->f0x8_16) continue;
                if ((v3 & 1) != 0) break;
                return;
            }
        }
        v5 = ((uint64_t)(sub_14448ae30(v1, v4->f0x8_32)));
        v6 = (void *)a1->f0x10_64;
        if ((uint8_t)VCALL(v6, 0)(v6, v4->f0x10_16 + v5, v4->f0x0_64, v4->f0x12_16, v4->f0xc_32)   == 0) {
            return;
        }
        v2 = v2 + 1;
        if (v2 >= a1->f0x8_16) break;
        v3 = 1;
    }
    sub_141f903c0(((struct s_14174afa0_0 *)(a1->f0x28_64)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
    if (*(uint8_t *)&local_50[16] == 1) {
        v7 = *(uint32_u *)&local_50[12];
        *(uint64_u *)((uint64_t)(v7 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v7 & 0xf) << 3) + 16) = a2;
    }
    return;
}

void sub_1444b78d0(void *a1, uint64_t a2, uint16_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint8_t local_48[32];
    uint8_t local_28[40];

    if (a3 != 0) {
        v1 = a6;
        v2 = a5;
        *(uint64_u *)local_28 = a2;
        *(uint16_u *)&local_28[8] = a3;
        *(uint64_u *)&local_28[16] = a4;
        *(ptr_u *)local_48 = local_28;
        *(ptr_u *)&local_48[8] = (void *)sub_1444b7940;
        *(ptr_u *)&local_48[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(uint64_u *)&local_28[24] = v2;
        *(uint64_u *)&local_28[32] = v1;
        sub_1444b7390(*(uint16_u *)a1, ((struct s_140007b80_0 *)(local_48)));
    }
    return;
}

void sub_1444b7940(struct s_1444b7940_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6, v7, v8, v10;
    struct s_1444b7940_33 *v3;
    void *v5, *v11;
    struct s_1444b7940_32 *v9;
    uint32_t v12;
    uint64_t local_58;
    uint8_t local_50[17];

    local_58 = a2;
    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = ((uint32_t)a2 & 0x7fff) | ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | (a2 & 0xffffffffffff0000);
    if (a3 == 0) {
        v2 = 0;
        for (;;) {
            v3 = ((struct s_143ce9450_1 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            v4 = ((uint64_t)(sub_14448ae30(v1, v3->f0x8_32)));
            v5 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v5, 0)(v5, v3->f0x10_16 + v4, v3->f0x0_64, v3->f0x12_16, v3->f0xc_32)   != 0) break;
            v2 = v2 + 1;
            if (v2 >= a1->f0x8_16) {
                return;
            }
        }
    } else {
        v6 = a1->f0x0_64;
        v7 = 1;
        v8 = 0;
        for (;;) {
            v9 = ((struct s_1444b7780_32 *)(*(ptr_u *)v6));
            if ((uint8_t)sub_1444b74d0(v1, v9->f0x8_16, a3) != 0) {
                v10 = ((uint64_t)(sub_14448ae30(v1, v9->f0x8_32)));
                v11 = (void *)a1->f0x10_64;
                if ((uint8_t)VCALL(v11, 0)(v11, v9->f0x10_16 + v10, v9->f0x0_64, v9->f0x12_16, v9->f0xc_32)   != 0) break;
            }
            if (v7 >= a1->f0x8_16) {
                return;
            }
            v8 = v8 + 1;
            v6 = (v8 << 3) + a1->f0x0_64;
            v7 = v7 + 1;
        }
    }
    sub_141f903c0(((struct s_14174afa0_0 *)(a1->f0x20_64)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
    if (*(uint8_t *)&local_50[16] == 1) {
        v12 = *(uint32_u *)&local_50[12];
        *(uint64_u *)((uint64_t)(v12 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v12 & 0xf) << 3) + 16) = a2;
    }
    return;
}

void sub_1444b7aa0(struct s_1444b7aa0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm3;
    uint8_t v1, v187;
    struct s_1444b7aa0_32 *v2, *v7;
    uint16_t v3, v9, v101, v127, v180, v186;
    uint64_t v4, v5, v6, v11, v21, v22, v25, v29, v30, v33, v52, v69, v70, v71, v72, v79, v84, v91, v96,
        v97, v99, v100, v105, v107, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v122, v124, v125, v129, v131, v132, v133, v134, v137, v138, v142, v163, v181, v183, v184, v190,
        v191, v194, v211, v217, v234, v235, v241, v248, v249, v250, v251, v256, v257, v259, v262, v281,
        v299;
    uint32_t v8, v10, v18, v19, v20, v24, v27, v28, v32, v51, v103, v104, v108, v121, v130, v140, v161,
        v185, v189, v192, v215, v236, v238, v239, v240, v244, v245, v247, v253, v255, v258, v261, v280,
        v298;
    uint128_t v12, v77, v78, v89, v90;
    struct s_1444b7aa0_34 *v13;
    void *v14, *v15, *v17, *v26, *v31, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44,
        *v45, *v46, *v47, *v48, *v49, *v50, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v65, *v66, *v67, *v68, *v98, *v110, *v123, *v128, *v135, *v139, *v141, *v143, *v144,
        *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158,
        *v160, *v162, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175,
        *v176, *v177, *v178, *v179, *v182, *v188, *v193, *v195, *v196, *v197, *v198, *v199, *v200, *v201,
        *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v212, *v216, *v218, *v219, *v220,
        *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v237,
        *v242, *v246, *v252, *v254, *v260, *v263, *v264, *v265, *v266, *v267, *v268, *v269, *v270, *v271,
        *v272, *v273, *v274, *v275, *v276, *v277, *v278, *v279, *v282, *v283, *v284, *v285, *v286, *v287,
        *v288, *v289, *v290, *v291, *v292, *v293, *v294, *v295, *v296, *v297, *v300, *v301, *v302, *v303,
        *v304, *v305, *v306, *v307, *v308, *v309, *v310, *v311, *v312, *v313, *v314, *v315;
    struct s_1444b7aa0_35 *v16;
    struct s_1444b7aa0_50 *v23;
    v256_t v73, v74, v75, v76, v80, v81, v82, v83, v86, v87, v88, v92, v93, v94, v95;
    bool v85, v213, v214;
    struct s_1444b7aa0_38 *v102;
    struct s_1444b7aa0_40 *v106;
    struct s_1444b7aa0_41 *v126;
    struct s_1444b7aa0_42 *v136;
    struct s_1444b7aa0_44 *v159;
    struct s_1444b7aa0_48 *v243;
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[48];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_160[72];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[111];
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    local_89 = 0;
    *(uint64_u *)&local_f8[40] = a2;
    v1 = a5;
    *(uint64_u *)&local_160[64] = a3;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    v2 = (struct s_1444b7aa0_32 *)a1->f0x68_64;
    v3 = *(uint16_u *)(v2->f0x88b0_64 + 8);
    v4 = (uint64_t)local_1d8 + ((uint64_t)((uint32_t)v3 >> 6) << 3) - 128;
    *(uint64_u *)v4 = *(uint64_u *)v4 | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
    *(uint64_u *)&local_1d8[24] = sub_145232960(((struct s_140008d40_0 *)(local_258)), 32);
    mfence();
    for (;;) {
        v5 = sub_145037ab0();
        v6 = sub_144db6ef0((uint32_t)v5);
        if ((v2->f0x0_8 & 0x3f) == (uint8_t)v6) {
            v2->f0x1_8 = v2->f0x1_8 + 1;
            break;
        }
        while (v2->f0x0_8 != 0) {
            pause();
        }
        v2->f0x1_8 = v2->f0x1_8 + 1;
        if (v2->f0x0_8 == 0) break;
        v2->f0x1_8 = v2->f0x1_8 - 1;
    }
    v7 = (struct s_1444b7aa0_32 *)a1->f0x68_64;
    v8 = v7->f0x8850_16;
    v9 = a1->f0x44_16;
    *(ptr_u *)&local_f8[80] = a1;
    v10 = a1->f0x54_32;
    v11 = (uint16_t)v10;
    *(uint64_u *)&local_160[8] = v10;
    if (v1 == 0) {
        v12 = 0;
    } else if ((uint32_t)(v11 + v9) != 1) {
        v12 = 0;
    } else {
        v13 = ((struct s_1444b7aa0_34 *)(*(ptr_u *)(*(uint64_u *)&local_f8[80] + ((uint32_t)(v9 != 1) << 4) + 72)));
        v14 = (void *)v7->f0x8878_64;
        v15 = (void *)VCALL(v14, 6)(v14, v13->f0x8_16, v13->f0x10_16);
        if (v15 != NULL) {
            *(uint128_t *)local_1a8 = 0;
            *(uint128_t *)local_188 = 0;
            VCALL(v15, 1)(v15, v13->f0x0_64, v13->f0x12_16, local_1a8, local_188);
            if (*(uint32_u *)&local_188[4] == 0) {
                v16 = ((struct s_1444b7aa0_35 *)(*(ptr_u *)&local_f8[80]));
            } else {
                v17 = *(ptr_u *)&local_188[8];
                v18 = *(uint32_u *)local_188 << 4;
                if (v18 == 0) {
                    v19 = 0;
                } else {
                    v19 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) break;
                        v20 = v19 + 1;
                        if (v18 == v20) {
                            v19 = v18;
                            break;
                        }
                        v19 = v20;
                    }
                }
                v21 = *(uint64_u *)(((char *)(v17)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 16);
                v22 = sub_144ed9290(0);
                v23 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_f8[40]));
                v24 = v23->f0x4_32;
                if (v24 != v23->f0x0_32) {
                    v25 = v24;
                    v26 = (void *)v23->f0x8_64;
                } else {
                    v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
                    v26 = (void *)sub_144d9c140(2, (uint64_t)v27 << 3);
                    v28 = v23->f0x4_32;
                    if (v28 != 0) {
                        memcpy(v26, ((void *)(v23->f0x8_64)), (uint64_t)v28 << 3);
                    }
                    v29 = v23->f0x8_64;
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                    v23->f0x8_64 = (uint64_t)v26;
                    v23->f0x0_32 = v27;
                    v25 = v23->f0x4_32;
                }
                v23->f0x4_32 = v25 + 1;
                *(uint64_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3)) = (uint16_t)(((uint32_t)(uint16_t)v22 << 15) | ((uint32_t)v21 & 0x7fff)) | (v21 & 0xffffffffffff0000);
                v16 = ((struct s_1444b7aa0_35 *)(*(ptr_u *)&local_f8[80]));
            }
            v30 = v16->f0x68_64 + 1;
            *(uint8_t *)v30 = *(uint8_t *)v30 - 1;
            mfence();
            v31 = *(ptr_u *)&local_188[8];
            v32 = *(uint32_u *)local_188;
            if (v32 != 0) {
                v33 = 0;
                do {
                    v34 = ((char *)(v31)) + v33;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v34)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v34)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v34)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v34)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v34)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v34)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v34)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v34)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v34)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v34)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v34)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v34)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v34)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = ((char *)(v34)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v34)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v33 = v33 + 144;
                } while (((uint64_t)v32 << 4) + ((uint64_t)v32 << 7) != v33);
                v31 = *(ptr_u *)&local_188[8];
            }
            *(uint32_u *)&local_188[4] = 0;
            if (v31 != NULL) {
                sub_144d9c130(((uint64_t)(v31)));
            }
            v50 = *(ptr_u *)&local_1a8[8];
            v51 = *(uint32_u *)local_1a8;
            if (v51 != 0) {
                v52 = 0;
                do {
                    v53 = ((char *)(v50)) + v52;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v53)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = ((char *)(v53)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = ((char *)(v53)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = ((char *)(v53)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = ((char *)(v53)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = ((char *)(v53)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = ((char *)(v53)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = ((char *)(v53)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = ((char *)(v53)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v53)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = ((char *)(v53)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = ((char *)(v53)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = ((char *)(v53)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = ((char *)(v53)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = ((char *)(v53)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v52 = v52 + 144;
                } while (((uint64_t)v51 << 4) + ((uint64_t)v51 << 7) != v52);
                v50 = *(ptr_u *)&local_1a8[8];
            }
            *(uint32_u *)&local_1a8[4] = 0;
            goto L_b451;
        }
        xmm3 = __clobbered_xmm3;
        v12 = __clobbered_ymm3h;
    }
    v69 = (uint64_t)v9 << 3;
    __chkstk();
    v70 = (uint64_t)local_258 - ((uint32_t)(v69 + 15) & 0xfffffff0);
    v71 = v11 << 3;
    __chkstk();
    v72 = v70 - ((uint32_t)(v71 + 15) & 0xfffffff0);
    *(uint64_u *)&local_f8[48] = v72;
    if (v9 != 0) {
        v73 = concat256_128(v12, xmm3);
        v74 = v_eq32x8(v73, v73);
        v75 = zext256_64((uint64_t)v9 - 1);
        v76 = zext256_64(*(uint64_u *)(*(uint64_u *)&local_f8[80] + 72));
        v77 = u128(0x1, 0x0);
        v78 = u128(0x3, 0x2);
        v79 = 0;
        do {
            v80 = concat256_128(v78, v77);
            v81 = v_add64x4(v80, v256(0x4, 0x4, 0x4, 0x4));
            v82 = xor256(v_sgt64x4(xor256(v80, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v75, v75, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v74);
            v83 = v_add64x4(v_add64x4(v_mul64x4(and256(v80, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), v_shuffle64x4(v76, v76, 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v80, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32));
            __unknown("unlifted vpmaskmovq mem=rw",   v79,   v70,   trunc128_256(v82),   trunc128_256(v83),   extract128_256(v82, 128),   extract128_256(v83, 128));
            v79 = v79 + 32;
            v77 = trunc128_256(v81);
            v78 = extract128_256(v81, 128);
        } while ((uint32_t)((uint64_t)v9 + 3) >> 2 << 5 != v79);
        xmm3 = trunc128_256(v74);
        v12 = extract128_256(v74, 128);
        xmm6 = u128(0x4, 0x4);
        xmm7 = trunc128_256(v82);
    }
    v84 = *(uint64_u *)&local_f8[48];
    v85 = (uint16_t)v10 == 0;
    if (!v85) {
        v86 = concat256_128(v12, xmm3);
        v87 = zext256_64(v11 - 1);
        v88 = zext256_64(*(uint64_u *)(*(uint64_u *)&local_f8[80] + 88));
        v89 = u128(0x1, 0x0);
        v90 = u128(0x3, 0x2);
        v91 = 0;
        do {
            v92 = concat256_128(v90, v89);
            v93 = v_add64x4(v92, v256(0x4, 0x4, 0x4, 0x4));
            v94 = xor256(v_sgt64x4(xor256(v92, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v87, v87, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v86, v86));
            v95 = v_add64x4(v_add64x4(v_mul64x4(and256(v92, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), v_shuffle64x4(v88, v88, 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v92, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32));
            __unknown("unlifted vpmaskmovq mem=rw",   v91,   v84,   trunc128_256(v94),   trunc128_256(v95),   extract128_256(v94, 128),   extract128_256(v95, 128));
            v91 = v91 + 32;
            v89 = trunc128_256(v93);
            v90 = extract128_256(v93, 128);
        } while ((uint32_t)(v11 + 3) >> 2 << 5 != v91);
        xmm6 = u128(0x4, 0x4);
        xmm7 = trunc128_256(v94);
    }
    __chkstk();
    v96 = v72 - (((uint32_t)v69 + 15) & 0xfffffff0);
    *(uint64_u *)&local_160[24] = v96;
    __chkstk();
    v97 = v96 - (((uint32_t)v71 + 15) & 0xfffffff0);
    v98 = *(ptr_u *)&local_160[64];
    *(uint64_u *)&local_160[40] = v97;
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    if (v98 != NULL) {
        *(v256_u *)local_188 = *(v256_u *)v98;
    }
    *(ptr_u *)&local_1d8[40] = a4;
    if (a4 != NULL) {
        xmm7 = *(uint128_t *)a4;
        xmm6 = *(uint128_t *)(((char *)(a4)) + 16);
        local_228 = xmm6;
        local_238 = xmm7;
        sub_1444b6520(local_188, &local_238, &local_228);
    }
    __chkstk();
    v99 = v97 - ((uint32_t)(v11 * 24 + 15) & 0xfffffff0);
    *(uint64_u *)&local_160[56] = v99;
    *(uint64_u *)&local_f8[32] = v9;
    __chkstk();
    v100 = v99 - ((uint32_t)((uint64_t)v9 * 24 + 15) & 0xfffffff0);
    *(uint64_u *)&local_160[48] = v100;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)local_f8 = 0;
    v101 = v7->f0x8852_16;
    v102 = ((struct s_1444b7aa0_38 *)(*(ptr_u *)&local_f8[80]));
    if (v101 != 0) {
        *(uint64_u *)&local_160[32] = v11;
        *(uint64_u *)&local_1d8[16] = v70;
        v103 = (uint16_t)v10 | *(uint32_u *)&local_f8[32];
        *(uint8_t *)&local_f8[110] = (*(uint16_u *)&local_160[8] == 0) | v85;
        *(ptr_u *)&local_f8[96] = local_108;
        *(uint32_u *)&local_f8[24] = v103;
        v104 = v101;
        v105 = (uint64_t)local_118;
        do {
            *(uint32_u *)&local_f8[28] = v104;
            v106 = (struct s_1444b7aa0_40 *)(((v8 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v8) + 8));
            if (v106->f0x6_16 != 0) {
                *(ptr_u *)&local_f8[56] = v106;
                v107 = 0;
                do {
                    v108 = v106->f0x43_8;
                    *(uint64_u *)&local_160[16] = v107;
                    v109 = (v107 << 5) + (uint64_t)v106;
                    v110 = (void *)((v108 << 6) + v109);
                    v111 = sub_145232960(((struct s_140008d40_0 *)(v110)), 32);
                    if (v111 == *(uint64_u *)&local_1d8[24]) {
                        v106 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                    } else {
                        if (ne1_256(*(v256_u *)v102, v256(0, 0, 0, 0))) {
                            v112 = 0;
                            do {
                                v113 = v112 << 3;
                                v114 = *(uint64_u *)(((char *)((void *)v102)) + v113);
                                v115 = *(uint64_u *)(((char *)(v110)) + v113) & v114;
                                if (v112 > 2) break;
                                v112 = v112 + 1;
                            } while (v114 == v115);
                            if (v114 != v115) {
                                v106 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                                goto continue_b48;
                            }
                        }
                        v106 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                        if (ne1_256(*(v256_u *)(((char *)((void *)v102)) + 32), v256(0, 0, 0, 0))) {
                            v116 = 0;
                            do {
                                v117 = v116 << 3;
                                v118 = *(uint64_u *)(((char *)((void *)v102)) + v117 + 32) & *(uint64_u *)(((char *)(v110)) + v117);
                                if (v116 > 2) break;
                                v116 = v116 + 1;
                            } while (v118 == 0);
                            if (v118 == 0) goto continue_b48;
                        }
                        if (*(uint64_u *)&local_160[64] != 0) {
                            v119 = v109 + ((uint32_t)v106->f0x47_8 << 6);
                            if (*(uint64_u *)&local_1d8[40] != 0) {
                                *(v256_u *)local_1a8 = *(v256_u *)v119;
                                local_208 = xmm6;
                                local_218 = xmm7;
                                sub_1444b6520(local_1a8, &local_218, &local_208);
                                v119 = (uint64_t)local_1a8;
                                v106 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                            }
                            if (ne1_256(*(v256_u *)local_188, *(v256_u *)v119)) goto continue_b48;
                        }
                        v120 = *(uint64_u *)&local_160[16];
                        v121 = v106->f0x4b_8;
                        *(uint64_u *)&local_f8[88] = v105;
                        v122 = (uint64_t)v106 + v120 * 24 + (v121 << 6);
                        if (*(uint8_t *)&local_f8[110] == 0) {
                            v123 = *(ptr_u *)&local_f8[48];
                            *(uint64_u *)&local_f8[64] = 0;
                            v124 = 0;
                            v125 = 0;
                            do {
                                v126 = ((struct s_1444b7aa0_34 *)(*(ptr_u *)(((char *)(v123)) + (v124 << 3))));
                                v127 = v126->f0x8_16;
                                if (*(uint16_u *)&local_160[8] >= 2 && !((*(uint64_u *)(((char *)(v110)) + ((uint64_t)((uint32_t)v127 >> 6) << 3)) >> ((uint64_t)v127 & 0x3f)) & 1)) goto continue_b60;
                                v128 = *(ptr_u *)(v122 + 16);
                                if (v128 == NULL) {
                                    *(ptr_u *)(*(uint64_u *)&local_160[40] + ((uint64_t)(uint16_t)v125 << 3)) = v126;
                                    v125 = (uint32_t)(v125 + 1);
                                    v123 = *(ptr_u *)&local_f8[48];
                                } else {
                                    v129 = VCALL(v128, 6)(v128, v127, v126->f0x10_16);
                                    if (v129 == 0) {
                                        *(ptr_u *)(*(uint64_u *)&local_160[40] + ((uint64_t)(uint16_t)v125 << 3)) = v126;
                                        v125 = (uint32_t)(v125 + 1);
                                    } else {
                                        v130 = *(uint64_u *)&local_f8[64];
                                        v131 = *(uint64_u *)&local_160[56] + (uint64_t)(uint16_t)v130 * 24;
                                        *(uint64_u *)v131 = v129;
                                        *(uint16_u *)(v131 + 16) = v126->f0x12_16;
                                        *(uint64_u *)(v131 + 8) = v126->f0x0_64;
                                        *(uint64_u *)&local_f8[64] = v130 + 1;
                                    }
                                    v123 = *(ptr_u *)&local_f8[48];
                                }
                            continue_b60:
                                v124 = v124 + 1;
                            } while (v11 != v124);
                        } else {
                            *(uint64_u *)&local_f8[64] = 0;
                            v125 = 0;
                        }
                        if (*(uint32_u *)&local_f8[32] == 0) {
                            v132 = 0;
                            v133 = 0;
                        } else {
                            v134 = 0;
                            v132 = 0;
                            v133 = 0;
                            do {
                                v135 = *(ptr_u *)(v122 + 16);
                                v136 = ((struct s_1444b7aa0_34 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[16] + (v134 << 3))));
                                if (v135 != NULL) {
                                    v137 = VCALL(v135, 6)(v135, v136->f0x8_16, v136->f0x10_16);
                                    if (v137 != 0) {
                                        v138 = *(uint64_u *)&local_160[48] + (uint64_t)(uint16_t)v132 * 24;
                                        *(uint64_u *)v138 = v137;
                                        *(uint16_u *)(v138 + 16) = v136->f0x12_16;
                                        *(uint64_u *)(v138 + 8) = v136->f0x0_64;
                                        v132 = (uint32_t)(v132 + 1);
                                        goto continue_b67;
                                    }
                                }
                                *(ptr_u *)(*(uint64_u *)&local_160[24] + ((uint64_t)(uint16_t)v133 << 3)) = v136;
                                v133 = (uint32_t)(v133 + 1);
                            continue_b67:
                                v134 = v134 + 1;
                            } while (*(uint64_u *)&local_f8[32] != v134);
                        }
                        v139 = *(ptr_u *)&local_f8[88];
                        *(ptr_u *)local_160 = (void *)&g_146623110;
                        v140 = *(uint32_u *)v139;
                        *(uint64_u *)&local_1d8[32] = *(uint64_u *)(v122 + 16);
                        if (v140 != 0) {
                            v141 = *(ptr_u *)(*(uint64_u *)&local_f8[88] + 8);
                            v142 = 0;
                            do {
                                v143 = ((char *)(v141)) + v142;
                                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                    *(uint8_t *)v143 = 128;
                                }
                                v144 = ((char *)(v143)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                    *(uint8_t *)v144 = 128;
                                }
                                v145 = ((char *)(v143)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                    *(uint8_t *)v145 = 128;
                                }
                                v146 = ((char *)(v143)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                    *(uint8_t *)v146 = 128;
                                }
                                v147 = ((char *)(v143)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                                    *(uint8_t *)v147 = 128;
                                }
                                v148 = ((char *)(v143)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                                    *(uint8_t *)v148 = 128;
                                }
                                v149 = ((char *)(v143)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                                    *(uint8_t *)v149 = 128;
                                }
                                v150 = ((char *)(v143)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                                    *(uint8_t *)v150 = 128;
                                }
                                v151 = ((char *)(v143)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                                    *(uint8_t *)v151 = 128;
                                }
                                v152 = ((char *)(v143)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                                    *(uint8_t *)v152 = 128;
                                }
                                v153 = ((char *)(v143)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                                    *(uint8_t *)v153 = 128;
                                }
                                v154 = ((char *)(v143)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                                    *(uint8_t *)v154 = 128;
                                }
                                v155 = ((char *)(v143)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                                    *(uint8_t *)v155 = 128;
                                }
                                v156 = ((char *)(v143)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                                    *(uint8_t *)v156 = 128;
                                }
                                v157 = ((char *)(v143)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                                    *(uint8_t *)v157 = 128;
                                }
                                v158 = ((char *)(v143)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                                    *(uint8_t *)v158 = 128;
                                }
                                v142 = v142 + 144;
                            } while (((uint64_t)v140 << 4) + ((uint64_t)v140 << 7) != v142);
                        }
                        v159 = ((struct s_140001550_33 *)(*(ptr_u *)&local_f8[88]));
                        v160 = *(ptr_u *)&local_f8[96];
                        *(uint64_u *)&local_f8[72] = v122;
                        v159->f0x4_32 = 0;
                        v161 = *(uint32_u *)v160;
                        if (v161 != 0) {
                            v162 = *(ptr_u *)(*(uint64_u *)&local_f8[96] + 8);
                            v163 = 0;
                            do {
                                v164 = ((char *)(v162)) + v163;
                                if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                                    *(uint8_t *)v164 = 128;
                                }
                                v165 = ((char *)(v164)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                                    *(uint8_t *)v165 = 128;
                                }
                                v166 = ((char *)(v164)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                                    *(uint8_t *)v166 = 128;
                                }
                                v167 = ((char *)(v164)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                    *(uint8_t *)v167 = 128;
                                }
                                v168 = ((char *)(v164)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                    *(uint8_t *)v168 = 128;
                                }
                                v169 = ((char *)(v164)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                                    *(uint8_t *)v169 = 128;
                                }
                                v170 = ((char *)(v164)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                                    *(uint8_t *)v170 = 128;
                                }
                                v171 = ((char *)(v164)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                    *(uint8_t *)v171 = 128;
                                }
                                v172 = ((char *)(v164)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                    *(uint8_t *)v172 = 128;
                                }
                                v173 = ((char *)(v164)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                    *(uint8_t *)v173 = 128;
                                }
                                v174 = ((char *)(v164)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                    *(uint8_t *)v174 = 128;
                                }
                                v175 = ((char *)(v164)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                                    *(uint8_t *)v175 = 128;
                                }
                                v176 = ((char *)(v164)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                    *(uint8_t *)v176 = 128;
                                }
                                v177 = ((char *)(v164)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                                    *(uint8_t *)v177 = 128;
                                }
                                v178 = ((char *)(v164)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                                    *(uint8_t *)v178 = 128;
                                }
                                v179 = ((char *)(v164)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                                    *(uint8_t *)v179 = 128;
                                }
                                v163 = v163 + 144;
                            } while (((uint64_t)v161 << 4) + ((uint64_t)v161 << 7) != v163);
                        }
                        *(uint32_u *)(*(uint64_u *)&local_f8[96] + 4) = 0;
                        v180 = *(uint64_u *)&local_f8[64];
                        v105 = *(uint64_u *)&local_f8[88];
                        sub_1444b7220(((void *)(*(uint64_u *)&local_160[56])), v180, ((struct s_140003fc0_0 *)(local_f8)), v105);
                        v181 = v102->f0x68_64;
                        v182 = *(ptr_u *)&local_f8[72];
                        v183 = *(uint64_u *)&local_160[40];
                        *(uint64_u *)(v100 - 8) = v105;
                        v184 = v100 - 16;
                        *(uint64_u *)v184 = v181;
                        sub_1444b78d0(v182, v183, (uint16_t)v125, ((uint64_t)(local_160)), __unset(stack_28), __unset(stack_30));
                        v185 = *(uint32_u *)(v105 + 4);
                        v186 = v180 | (uint16_t)v125;
                        v187 = v185 != 0;
                        local_89 = v187;
                        if ((v187 | (v186 == 0)) == 0) {
                            v188 = *(ptr_u *)&local_f8[72];
                            local_89 = 0;
                        } else {
                            if ((uint16_t)v132 == 0 || *(uint64_u *)&local_1d8[32] == 0) {
                                v189 = v185;
                                v105 = *(uint64_u *)&local_f8[96];
                                v190 = *(uint64_u *)&local_f8[88];
                            } else {
                                v191 = *(uint64_u *)&local_f8[88];
                                v192 = *(uint32_u *)*(uint64_u *)&local_f8[96];
                                if (v192 != 0) {
                                    v193 = *(ptr_u *)(*(uint64_u *)&local_f8[96] + 8);
                                    v194 = 0;
                                    do {
                                        v195 = ((char *)(v193)) + v194;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                                            *(uint8_t *)v195 = 128;
                                        }
                                        v196 = ((char *)(v195)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                                            *(uint8_t *)v196 = 128;
                                        }
                                        v197 = ((char *)(v195)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                                            *(uint8_t *)v197 = 128;
                                        }
                                        v198 = ((char *)(v195)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                                            *(uint8_t *)v198 = 128;
                                        }
                                        v199 = ((char *)(v195)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                                            *(uint8_t *)v199 = 128;
                                        }
                                        v200 = ((char *)(v195)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                                            *(uint8_t *)v200 = 128;
                                        }
                                        v201 = ((char *)(v195)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                                            *(uint8_t *)v201 = 128;
                                        }
                                        v202 = ((char *)(v195)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                                            *(uint8_t *)v202 = 128;
                                        }
                                        v203 = ((char *)(v195)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                                            *(uint8_t *)v203 = 128;
                                        }
                                        v204 = ((char *)(v195)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                                            *(uint8_t *)v204 = 128;
                                        }
                                        v205 = ((char *)(v195)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                                            *(uint8_t *)v205 = 128;
                                        }
                                        v206 = ((char *)(v195)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                                            *(uint8_t *)v206 = 128;
                                        }
                                        v207 = ((char *)(v195)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                                            *(uint8_t *)v207 = 128;
                                        }
                                        v208 = ((char *)(v195)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                                            *(uint8_t *)v208 = 128;
                                        }
                                        v209 = ((char *)(v195)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                                            *(uint8_t *)v209 = 128;
                                        }
                                        v210 = ((char *)(v195)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                                            *(uint8_t *)v210 = 128;
                                        }
                                        v194 = v194 + 144;
                                    } while (((uint64_t)v192 << 4) + ((uint64_t)v192 << 7) != v194);
                                }
                                v211 = *(uint64_u *)&local_f8[96];
                                *(uint8_t *)local_1e8 = 0;
                                *(uint32_u *)(v211 + 4) = 0;
                                v212 = *(ptr_u *)&local_160[48];
                                *(ptr_u *)v184 = local_1e8;
                                sub_141b5f200(v212, (uint16_t)v132, ((struct s_140003fc0_0 *)(v191)), ((struct s_140003fc0_0 *)(v211)), __unset(stack_28));
                                v213 = *(uint8_t *)local_1e8 != 0;
                                v190 = v213 ? v211 : v191;
                                v189 = *(uint32_u *)(v190 + 4);
                                v105 = v213 ? v191 : v211;
                            }
                            local_89 = v189 != 0;
                            if (v189 == 0) {
                                v214 = (((v186 | (uint16_t)v132) == 0) & ((uint16_t)v133 != 0)) == 0;
                            } else {
                                v214 = (uint16_t)v133 == 0;
                            }
                            v188 = *(ptr_u *)&local_f8[72];
                            if (v214) {
                                *(uint64_u *)&local_f8[96] = v105;
                                v105 = v190;
                            } else {
                                v215 = *(uint32_u *)v105;
                                if (v215 != 0) {
                                    v216 = *(ptr_u *)(v105 + 8);
                                    v217 = 0;
                                    do {
                                        v218 = ((char *)(v216)) + v217;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                                            *(uint8_t *)v218 = 128;
                                        }
                                        v219 = ((char *)(v218)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                                            *(uint8_t *)v219 = 128;
                                        }
                                        v220 = ((char *)(v218)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                                            *(uint8_t *)v220 = 128;
                                        }
                                        v221 = ((char *)(v218)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                                            *(uint8_t *)v221 = 128;
                                        }
                                        v222 = ((char *)(v218)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                                            *(uint8_t *)v222 = 128;
                                        }
                                        v223 = ((char *)(v218)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                                            *(uint8_t *)v223 = 128;
                                        }
                                        v224 = ((char *)(v218)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                                            *(uint8_t *)v224 = 128;
                                        }
                                        v225 = ((char *)(v218)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                                            *(uint8_t *)v225 = 128;
                                        }
                                        v226 = ((char *)(v218)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                                            *(uint8_t *)v226 = 128;
                                        }
                                        v227 = ((char *)(v218)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                                            *(uint8_t *)v227 = 128;
                                        }
                                        v228 = ((char *)(v218)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                                            *(uint8_t *)v228 = 128;
                                        }
                                        v229 = ((char *)(v218)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                                            *(uint8_t *)v229 = 128;
                                        }
                                        v230 = ((char *)(v218)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                                            *(uint8_t *)v230 = 128;
                                        }
                                        v231 = ((char *)(v218)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                                            *(uint8_t *)v231 = 128;
                                        }
                                        v232 = ((char *)(v218)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                                            *(uint8_t *)v232 = 128;
                                        }
                                        v233 = ((char *)(v218)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                                            *(uint8_t *)v233 = 128;
                                        }
                                        v217 = v217 + 144;
                                    } while (((uint64_t)v215 << 4) + ((uint64_t)v215 << 7) != v217);
                                }
                                *(uint32_u *)(v105 + 4) = 0;
                                v234 = v102->f0x68_64;
                                v235 = *(uint64_u *)&local_160[24];
                                *(uint64_u *)v184 = v105;
                                *(uint64_u *)(v100 - 24) = v190;
                                *(uint64_u *)(v100 - 32) = v234;
                                sub_1444b75e0(v188, v235, (uint16_t)v133, ((uint64_t)(local_160)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                *(uint64_u *)&local_f8[96] = v190;
                            }
                        }
                        v236 = *(uint32_u *)&local_f8[24];
                        v11 = *(uint64_u *)&local_160[32];
                        *(uint64_u *)&local_f8[88] = v105;
                        if (v236 != 0 || v102->f0x60_8 != 1) {
                            if (*(uint32_u *)(v105 + 4) == 0) {
                                v106 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                            } else {
                                v237 = *(ptr_u *)(v105 + 8);
                                v238 = *(uint32_u *)v105 << 4;
                                if (v238 == 0) {
                                    v239 = 0;
                                } else {
                                    v239 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v237)) + (uint64_t)(v239 >> 4) * 144 + (v239 & 0xf)))) break;
                                        v240 = v239 + 1;
                                        if (v238 == v240) {
                                            v239 = v238;
                                            break;
                                        }
                                        v239 = v240;
                                    }
                                }
                                v241 = (uint64_t)(v239 >> 4) * 144 + ((uint64_t)(v239 & 0xf) << 3);
                                if (v241 == (uint64_t)v238 * 9) {
                                    v106 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                                } else {
                                    *(ptr_u *)&local_f8[72] = v237;
                                    v242 = ((char *)(v237)) + (v241 + 16);
                                    do {
                                        v243 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_f8[40]));
                                        *(uint32_u *)&local_f8[64] = v239;
                                        v244 = v243->f0x4_32;
                                        if (v244 == v243->f0x0_32) {
                                            v245 = (v244 < 2 ? 1 : v244 >> 1) + v244;
                                            v246 = (void *)sub_144d9c140(2, (uint64_t)v245 << 3);
                                            v247 = v243->f0x4_32;
                                            if (v247 != 0) {
                                                memcpy(v246, ((void *)(v243->f0x8_64)), (uint64_t)v247 << 3);
                                            }
                                            v248 = v243->f0x8_64;
                                            if (v248 != 0) {
                                                sub_144d9c130(v248);
                                            }
                                            v243->f0x8_64 = (uint64_t)v246;
                                            v243->f0x0_32 = v245;
                                            v249 = v243->f0x4_32;
                                        } else {
                                            v249 = v244;
                                            v246 = (void *)v243->f0x8_64;
                                        }
                                        v243->f0x4_32 = v249 + 1;
                                        if (v246 != NULL) {
                                            v250 = *(uint64_u *)v242;
                                            v251 = sub_144ed9290(0);
                                            v252 = ((char *)(v246)) + ((uint64_t)(uint32_t)v249 << 3);
                                            *(uint16_u *)v252 = ((uint32_t)(uint16_t)v251 << 15) | ((uint32_t)v250 & 0x7fff);
                                            *(uint16_u *)(((char *)(v252)) + 2) = (uint16_t)(v250 >> 16);
                                            *(uint16_u *)(((char *)(v252)) + 4) = (uint16_t)(v250 >> 32);
                                            *(uint16_u *)(((char *)(v252)) + 6) = (uint16_t)(v250 >> 48);
                                        }
                                        v253 = *(uint32_u *)&local_f8[64];
                                        v102 = ((struct s_1444b7aa0_38 *)(*(ptr_u *)&local_f8[80]));
                                        v11 = *(uint64_u *)&local_160[32];
                                        v105 = *(uint64_u *)&local_f8[88];
                                        v254 = *(ptr_u *)&local_f8[72];
                                        local_89 = 1;
                                        if (v253 == v238) {
                                            v255 = v238;
                                            goto continue_b247;
                                        }
                                        v255 = v253 + 1;
                                        for (;;) {
                                            if (v255 >= v238) {
                                                if (v255 == v238) break;
                                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v254)) + (uint64_t)(v255 >> 4) * 144 + (v255 & 0xf)))) goto continue_b247;
                                            v255 = v255 + 1;
                                        }
                                        v255 = v238;
                                    continue_b247:
                                        v256 = (uint64_t)(v255 >> 4) * 144 + (uint64_t)v254 + ((uint64_t)(v255 & 0xf) << 3);
                                        v239 = v255;
                                        v242 = (void *)(v256 + 16);
                                    } while (v256 != (uint64_t)(*(uint32_u *)v105 & 0xfffffff) * 144 + *(uint64_u *)(v105 + 8));
                                    v106 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                                }
                            }
                        } else {
                            v257 = *(uint64_u *)&local_f8[40];
                            *(ptr_u *)local_1e8 = local_1f8;
                            *(uint64_u *)local_1f8 = v257;
                            *(ptr_u *)&local_1f8[8] = &local_89;
                            *(ptr_u *)&local_1e8[8] = (void *)sub_1444b9190;
                            *(ptr_u *)local_1d8 = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_1d8[8] = (void *)sub_140004380;
                            sub_1444b7390(*(uint16_u *)v188, ((struct s_140007b80_0 *)(local_1e8)));
                            v105 = *(uint64_u *)&local_f8[88];
                            v106 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                        }
                    }
                continue_b48:
                    v107 = *(uint64_u *)&local_160[16] + 1;
                } while (v107 < v106->f0x6_16);
            }
            v258 = *(uint32_u *)&local_f8[28] - 1;
            v104 = v258;
            v8 = v106->f0x2_16;
        } while ((uint16_t)v104 != 0);
    }
    v259 = v102->f0x68_64 + 1;
    *(uint8_t *)v259 = *(uint8_t *)v259 - 1;
    mfence();
    v260 = *(ptr_u *)&local_f8[8];
    v261 = *(uint32_u *)local_f8;
    if (v261 != 0) {
        v262 = 0;
        do {
            v263 = ((char *)(v260)) + v262;
            if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                *(uint8_t *)v263 = 128;
            }
            v264 = ((char *)(v263)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                *(uint8_t *)v264 = 128;
            }
            v265 = ((char *)(v263)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v265)) {
                *(uint8_t *)v265 = 128;
            }
            v266 = ((char *)(v263)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
                *(uint8_t *)v266 = 128;
            }
            v267 = ((char *)(v263)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
                *(uint8_t *)v267 = 128;
            }
            v268 = ((char *)(v263)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v268)) {
                *(uint8_t *)v268 = 128;
            }
            v269 = ((char *)(v263)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                *(uint8_t *)v269 = 128;
            }
            v270 = ((char *)(v263)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
                *(uint8_t *)v270 = 128;
            }
            v271 = ((char *)(v263)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
                *(uint8_t *)v271 = 128;
            }
            v272 = ((char *)(v263)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                *(uint8_t *)v272 = 128;
            }
            v273 = ((char *)(v263)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                *(uint8_t *)v273 = 128;
            }
            v274 = ((char *)(v263)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                *(uint8_t *)v274 = 128;
            }
            v275 = ((char *)(v263)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                *(uint8_t *)v275 = 128;
            }
            v276 = ((char *)(v263)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                *(uint8_t *)v276 = 128;
            }
            v277 = ((char *)(v263)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                *(uint8_t *)v277 = 128;
            }
            v278 = ((char *)(v263)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                *(uint8_t *)v278 = 128;
            }
            v262 = v262 + 144;
        } while (((uint64_t)v261 << 4) + ((uint64_t)v261 << 7) != v262);
        v260 = *(ptr_u *)&local_f8[8];
    }
    *(uint32_u *)&local_f8[4] = 0;
    if (v260 != NULL) {
        sub_144d9c130(((uint64_t)(v260)));
    }
    v279 = *(ptr_u *)&local_108[8];
    v280 = *(uint32_u *)local_108;
    if (v280 != 0) {
        v281 = 0;
        do {
            v282 = ((char *)(v279)) + v281;
            if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                *(uint8_t *)v282 = 128;
            }
            v283 = ((char *)(v282)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                *(uint8_t *)v283 = 128;
            }
            v284 = ((char *)(v282)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                *(uint8_t *)v284 = 128;
            }
            v285 = ((char *)(v282)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
                *(uint8_t *)v285 = 128;
            }
            v286 = ((char *)(v282)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                *(uint8_t *)v286 = 128;
            }
            v287 = ((char *)(v282)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                *(uint8_t *)v287 = 128;
            }
            v288 = ((char *)(v282)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                *(uint8_t *)v288 = 128;
            }
            v289 = ((char *)(v282)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                *(uint8_t *)v289 = 128;
            }
            v290 = ((char *)(v282)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                *(uint8_t *)v290 = 128;
            }
            v291 = ((char *)(v282)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                *(uint8_t *)v291 = 128;
            }
            v292 = ((char *)(v282)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v293 = ((char *)(v282)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                *(uint8_t *)v293 = 128;
            }
            v294 = ((char *)(v282)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = ((char *)(v282)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = ((char *)(v282)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = ((char *)(v282)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v281 = v281 + 144;
        } while (((uint64_t)v280 << 4) + ((uint64_t)v280 << 7) != v281);
        v279 = *(ptr_u *)&local_108[8];
    }
    *(uint32_u *)&local_108[4] = 0;
    if (v279 != NULL) {
        sub_144d9c130(((uint64_t)(v279)));
    }
    v50 = *(ptr_u *)&local_118[8];
    v298 = *(uint32_u *)local_118;
    if (v298 == 0) {
        *(uint32_u *)&local_118[4] = 0;
    } else {
        v299 = 0;
        do {
            v300 = ((char *)(v50)) + v299;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = ((char *)(v300)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v302 = ((char *)(v300)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = ((char *)(v300)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v304 = ((char *)(v300)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                *(uint8_t *)v304 = 128;
            }
            v305 = ((char *)(v300)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                *(uint8_t *)v305 = 128;
            }
            v306 = ((char *)(v300)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                *(uint8_t *)v306 = 128;
            }
            v307 = ((char *)(v300)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                *(uint8_t *)v307 = 128;
            }
            v308 = ((char *)(v300)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                *(uint8_t *)v308 = 128;
            }
            v309 = ((char *)(v300)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
                *(uint8_t *)v309 = 128;
            }
            v310 = ((char *)(v300)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v310)) {
                *(uint8_t *)v310 = 128;
            }
            v311 = ((char *)(v300)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v311)) {
                *(uint8_t *)v311 = 128;
            }
            v312 = ((char *)(v300)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                *(uint8_t *)v312 = 128;
            }
            v313 = ((char *)(v300)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                *(uint8_t *)v313 = 128;
            }
            v314 = ((char *)(v300)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                *(uint8_t *)v314 = 128;
            }
            v315 = ((char *)(v300)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                *(uint8_t *)v315 = 128;
            }
            v299 = v299 + 144;
        } while (((uint64_t)v298 << 4) + ((uint64_t)v298 << 7) != v299);
        v50 = *(ptr_u *)&local_118[8];
        *(uint32_u *)&local_118[4] = 0;
    }
L_b451:
    if (v50 != NULL) {
        sub_144d9c130(((uint64_t)(v50)));
    }
    return;
}
