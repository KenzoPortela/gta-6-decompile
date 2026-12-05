#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450ecc40.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/1401efa40.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406da3f0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1407e1060.h"
#include "unsorted/140a2d8b0.h"
#include "unsorted/140ccb860.h"
#include "unsorted/1415d5ff0.h"
#include "unsorted/142032ca0.h"
#include "unsorted/14354f7d0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ed48c0.h"
#include "unsorted/14515d910.h"

uint64_t sub_1450ecc40(void)
{
    uint32_t v1, v14, v23, v25, v28, v31;
    struct s_1450ecc40_33 *v2;
    uint64_t v3, v4, v7, v13, v26, v30, v33;
    void *v5, *v6, *v27, *v29;
    float v8, v9, v21;
    v256_t v10, v11, v12;
    struct s_1450ecc40_34 *v15, *v19;
    struct s_1450ecc40_38 *v16;
    struct s_1450ecc40_35 *v17;
    bool v18;
    struct s_1450ecc40_36 *v20;
    uint8_t v22, v24;
    struct s_1450ecc40_37 *v32;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_149188518 & *(uint32_u *)&g_149188500;
    v2 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
    v3 = 0;
    v4 = 0;
    v5 = (void *)&g_14877e010;
    v6 = (void *)&g_14877e410;
    do {
        v7 = v2->f0x0_64 + (v3 < v2->f0x8_16 ? v4 : 2160);
        v8 = *(float_u *)(v7 + 76);
        if (!f32_lessgreater(v8, 0.0f)) {
            if (!f32_unordered(v8, 0.0f)) {
                if (*(uint8_t *)(v7 + 72) != 0) {
                    v8 = -4.7019774e-38f;
                }
            }
        }
        *(float_u *)v5 = v8;
        v9 = 1.0f - *(float_u *)v6;
        *(uint32_u *)(v5 + 4) = *(uint32_u *)(v7 + 84);
        *(uint32_u *)(v5 + 8) = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9));
        *(uint32_u *)(v5 + 12) = *(uint32_u *)(v2->f0x0_64 + (v3 < v2->f0x8_16 ? v4 : 2160) + 124);
        *(uint32_u *)(v5 + 16) = *(uint8_t *)(v7 + 92);
        v10 = zext256_32(*(uint32_u *)(v7 + 88));
        v11 = zext256_128(*(uint128_u *)(v7 + 40));
        v12 = zext256_32(*(uint32_u *)(v7 + 64));
        *(v256_u *)(v5 + 20) = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v11, v11, 0, 0, 1, 3), zext256_64(*(uint64_u *)(v7 + 56)), 8, 9, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
        *(uint32_u *)(v5 + 56) = *(uint8_t *)(v7 + 93);
        *(uint32_u *)(v5 + 60) = *(uint32_u *)(v7 + 80);
        v13 = v2->f0x0_64 + (v3 < v2->f0x8_16 ? v4 : 2160);
        if (!(*(float_u *)(v13 + 120) > 0.0f) || v1 != 0) {
            v14 = *(uint32_u *)(v13 + 96);
        } else {
            v14 = 0;
        }
        *(uint32_u *)(v5 + 52) = v14;
        v3 = v3 + 1;
        v4 = v4 + 144;
        v5 = v5 + 64;
        v6 = v6 + 4;
    } while (v3 != 16);
    v15 = *(ptr_u *)&g_14ab56e38;
    if (v15 == NULL) {
        *(uint8_t *)&g_149588aec = *(uint8_t *)&g_149588aec & 0xfb;
        v16 = (struct s_1450ecc40_38 *)(uint64_t)v1;
    } else {
        v17 = (struct s_1450ecc40_35 *)sub_144dd7540(v15->f0x9c_32);
        v18 = v17 == NULL;
        if (!v18) {
            if ((v17->f0x11_8 & 8) != 0) {
                v19 = (struct s_1450ecc40_34 *)v17->f0x8e8_64;
                if (v19 != NULL) {
                    v15 = v19;
                }
            }
        }
        v20 = (struct s_1450ecc40_36 *)sub_144e63d10(v15->f0x9c_32);
        v21 = v20->f0x648_f32;
        v22 = *(uint8_t *)&g_149588aec;
        v23 = (uint8_t)((*(uint8_t *)&g_14aaec157 << 2) ^ 4);
        v24 = f32_unordered(v21, -1000000.0f) ? v23 : (f32_lessgreater(v21, -1000000.0f) ? v23 : 0);
        *(uint8_t *)&g_149588aec = (v22 & 0xfb) | v24;
        if (v24 == 0) {
            if (v18) {
                v16 = (struct s_1450ecc40_38 *)v20;
            } else {
                v16 = (struct s_1450ecc40_38 *)v17->f0x898_64;
                if (((v16 == NULL) | ((v17->f0x10_8 & 0x20) == 0)) == 0) {
                    v16 = (struct s_1450ecc40_38 *)sub_14515d910(v16->f0x9c_32);
                    if (v16 != NULL) {
                        v25 = *(uint32_u *)((void *)v16 + 148);
                        if (v25 != 0) {
                            v16 = *(ptr_u *)((void *)v16 + 152);
                            v26 = 0;
                            do {
                                v27 = *(ptr_u *)((void *)v16 + (v26 << 3));
                                if (v27 != NULL) {
                                    *(uint128_t *)&g_149588af0 = *(uint128_t *)(v27 + 176);
                                    *(uint128_t *)&g_149588b00 = *(uint128_t *)(v27 + 240);
                                    *(uint8_t *)&g_149588aec = v22 | 4;
                                    goto L_b15;
                                }
                                v26 = v26 + 1;
                            } while (v25 != v26);
                        }
                    }
                }
            }
        } else {
            v16 = (struct s_1450ecc40_38 *)sub_1406e5a30((void *)v20 + 1600, &local_48);
            *(uint128_t *)&g_149588af0 = local_48;
            *(uint128_t *)&g_149588b00 = *(uint128_t *)((void *)v20 + 1632);
        }
    }
L_b15:
    v28 = *(uint32_u *)&g_149589178;
    if (v28 == 0) {
        return (uint64_t)v16;
    }
    v29 = (void *)&g_149589270;
    v30 = 0;
    v31 = v28;
    do {
        v32 = (struct s_1450ecc40_37 *)sub_144dd0bd0(*(uint32_u *)v29);
        if (v32 == NULL) goto continue_b21;
        local_48 = 0;
        v33 = *(uint64_u *)(v32->f0x0_64 + 544);
        if (v33 != (uint64_t)class_1462e68f0__vf68) {
            ((fn_t)v33)(v32, &local_48);
        } else {
            class_1462e68f0__vf68((struct class_1462e68f0 *)v32, &local_48);
        }
        *(uint128_t *)(v29 - 112) = local_48;
        v31 = *(uint32_u *)&g_149589178;
    continue_b21:
        v30 = v30 + 1;
        v16 = (struct s_1450ecc40_38 *)(uint64_t)v31;
        v29 = v29 + 352;
    } while (v30 < (uint64_t)v16);
    return (uint64_t)v16;
}
