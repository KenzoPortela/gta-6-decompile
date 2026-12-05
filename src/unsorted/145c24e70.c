#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c24e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140093d90.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14041de20.h"
#include "unsorted/14068bbd0.h"
#include "unsorted/1407f3590.h"
#include "unsorted/140890e50.h"
#include "unsorted/140c684f0.h"
#include "unsorted/140c9b750.h"
#include "unsorted/14100f000.h"
#include "unsorted/1411c7c20.h"
#include "unsorted/141267580.h"
#include "unsorted/1416d4ed0.h"
#include "unsorted/141e11bc0.h"
#include "unsorted/141e11c30.h"
#include "unsorted/141e11da0.h"
#include "unsorted/1448683e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/14551cc70.h"
#include "unsorted/145a6d140.h"
#include "unsorted/145a6d160.h"

void sub_145c24e70(struct s_145c24e70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v12, v15, v18, v23, v32;
    void *v2, *v9, *v13, *v16, *v19, *v24, *v39;
    uint64_t v6, v7, v8, v11, v14, v17, v20, v25, v26, v29, v30, v34, v35, v36, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v54, v55;
    struct s_1416d4ed0_0 *v21;
    struct s_145c24e70_33 *v22;
    int32_t v27;
    int64_t v28;
    struct s_145c24e70_34 *v31;
    uint8_t v33;
    struct s_1416d4ed0_0 *v37;
    struct s_145c24e70_35 *v38;
    uint128_t v53;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[40];

    v1 = *(uint32_u *)&g_149e71c50;
    v2 = *(ptr_u *)&g_149e71c58;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = v2 + v8;
            if (*(uint32_u *)(v9 + 12) == 0) {
                if (v4 != v3) {
                    v10 = v4 + 1;
                    for (;;) {
                        if (v10 >= v3) {
                            if (v10 == v3) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf)))) goto L_b31;
                        v10 = v10 + 1;
                    }
                    v10 = v3;
                } else {
                    v10 = v3;
                }
            L_b31:
                v7 = (v10 & 0xf) * 24;
                v8 = (uint64_t)(v10 >> 4) * 400 + v7 + 16;
                if (v8 == v6 + 16) break;
                v4 = v10;
            } else {
                v11 = *(uint32_u *)v9;
                local_7c = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v9 + 16) + 32);
                sub_1401533a0(a1, &local_7c, v11, 1);
            }
        }
    }
    sub_145c25f90(a1, (v7 & 0xffffffffffffff00) | 1);
    sub_141e11c30((void *)a1 + 0x6f30);
    v12 = a1->f0x717c_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0x7180_64;
        v14 = 0;
        for (;;) {
            sub_140890e50(*(uint64_u *)(v13 + v14), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v14 = v14 + 8;
            if ((uint64_t)v12 << 3 == v14) break;
        }
    }
    v15 = a1->f0x715c_32;
    if (v15 != 0) {
        v16 = (void *)a1->f0x7160_64;
        v17 = 0;
        for (;;) {
            sub_140c9bb60(*(uint64_u *)(v16 + v17), 0);
            v17 = v17 + 8;
            if ((uint64_t)v15 << 3 == v17) break;
        }
    }
    v18 = a1->f0x717c_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x7180_64;
        v20 = 0;
        for (;;) {
            v21 = *(ptr_u *)(v19 + v20);
            if (v21 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1416d4ed0)(v21,   &v19);
                v22 = *(ptr_u *)&g_149e72050;
                sub_14551cc70(v22, v21);
                if (v22->f0x18_64 != 0) {
                    sub_140189080(v22, v21);
                }
            }
            v20 = v20 + 8;
            if ((uint64_t)v18 << 3 == v20) break;
        }
    }
    v23 = a1->f0x716c_32;
    if (v23 != 0) {
        v24 = (void *)a1->f0x7170_64;
        v25 = 0;
        for (;;) {
            v26 = *(uint64_u *)(v24 + v25);
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            v25 = v25 + 8;
            if ((uint64_t)v23 << 3 == v25) break;
        }
    }
    v27 = a1->f0x718c_32 - 1;
    if (v27 > -1) {
        v28 = (uint64_t)(uint32_t)v27 + 1;
        v29 = ~(uint64_t)(uint32_t)v27 << 3;
        for (;;) {
            v30 = v28 << 3;
            sub_140890e50(*(uint64_u *)(a1->f0x7190_64 + v30 - 8), 0, 0);
            v31 = *(ptr_u *)&g_149e72050;
            v32 = (*(uint64_u *)(a1->f0x7190_64 + v30 - 8) - v31->f0x0_64) / v31->f0x8_32;
            v33 = (uint8_t)v32 & 0x1f;
            v34 = (v32 >> 3) & 0x1ffc;
            v35 = *(uint64_u *)&g_149e714a0 + v34;
            *(uint32_u *)v35 = *(uint32_u *)v35 | shl32(1, v33);
            sub_144e98dd0(&g_149e71490, v32, 2);
            v36 = *(uint64_u *)&g_149e714a0 + v34;
            *(uint32_u *)v36 = *(uint32_u *)v36 & rol32(0xfffffffe, v33);
            v37 = *(ptr_u *)(a1->f0x7190_64 + v30 - 8);
            if (v37 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1416d4ed0)(v37,   &v29);
                v38 = *(ptr_u *)&g_149e72050;
                sub_14551cc70(v38, v37);
                if (v38->f0x18_64 != 0) {
                    sub_140189080(v38, v37);
                }
            }
            v39 = (void *)(a1->f0x7190_64 + v30);
            memmove(v39 - 8, v39, v29 + ((uint64_t)a1->f0x718c_32 << 3));
            a1->f0x718c_32 = a1->f0x718c_32 - 1;
            if (v28 < 2) break;
            v28 = v28 - 1;
            v29 = v29 + 8;
        }
    }
    a1->f0x717c_32 = 0;
    v40 = a1->f0x7180_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0x7180_64 = 0;
    a1->f0x7178_32 = 0;
    sub_140c68af0((void *)a1 + 0x7118);
    sub_140c68af0((void *)a1 + 0x7128);
    a1->f0x716c_32 = 0;
    v41 = a1->f0x7170_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x7170_64 = 0;
    a1->f0x7168_32 = 0;
    a1->f0x715c_32 = 0;
    v42 = a1->f0x7160_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    a1->f0x7160_64 = 0;
    a1->f0x7158_32 = 0;
    a1->f0x71bc_32 = 0;
    v43 = a1->f0x71c0_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x71c0_64 = 0;
    a1->f0x71b8_32 = 0;
    a1->f0x718c_32 = 0;
    v44 = a1->f0x7190_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x7190_64 = 0;
    a1->f0x7188_32 = 0;
    a1->f0x71cc_32 = 0;
    v45 = a1->f0x71d0_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    a1->f0x71d0_64 = 0;
    a1->f0x71c8_32 = 0;
    a1->f0x719c_32 = 0;
    v46 = a1->f0x71a0_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    a1->f0x71a0_64 = 0;
    a1->f0x7198_32 = 0;
    a1->f0x71dc_32 = 0;
    v47 = a1->f0x71e0_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    a1->f0x71e0_64 = 0;
    a1->f0x71d8_32 = 0;
    a1->f0x71ec_32 = 0;
    v48 = a1->f0x71f0_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    a1->f0x71f0_64 = 0;
    a1->f0x71e8_32 = 0;
    a1->f0x71fc_32 = 0;
    v49 = a1->f0x7200_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    a1->f0x7200_64 = 0;
    a1->f0x71f8_32 = 0;
    a1->f0x723c_32 = 0;
    v50 = a1->f0x7240_64;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    a1->f0x7240_64 = 0;
    a1->f0x7238_32 = 0;
    sub_141e11da0((void *)a1 + 0x7048);
    v51 = a1->f0x7050_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    a1->f0x7050_64 = 0;
    a1->f0x7048_32 = 0;
    sub_141e11da0((void *)a1 + 0x7058);
    v52 = a1->f0x7060_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    a1->f0x7060_64 = 0;
    a1->f0x7058_32 = 0;
    sub_145c25570(a1);
    v53 = v_shuffle32x4(*(uint128_t *)&g_14a9d6080, *(uint128_u *)&g_14a9d6090, 0, 1, 5, 4);
    local_78 = v_shuffle32x4(v53, v53, 0, 2, 7, 5);
    sub_14041de20(local_68, &local_78, 7);
    *(v256_u *)((void *)a1 + 0x7020) = *(v256_u *)local_68;
    a1->f0x7040_64 = *(uint64_u *)&local_68[32];
    sub_145a6d140(local_68);
    a1->f0x7c74_8 = 1;
    sub_145c256f0();
    v54 = *(uint64_u *)&g_149e71c58;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    *(uint64_u *)&g_149e71c58 = 0;
    *(uint32_u *)&g_149e71c50 = 0;
    sub_145c25b40();
    v55 = *(uint64_u *)&g_149e71c48;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    *(uint64_u *)&g_149e71c48 = 0;
    *(uint32_u *)&g_149e71c40 = 0;
    return;
}

void sub_145c25570(void *a1)
{
    void *v1;
    struct s_141e11bc0_0 *v2;

    v1 = a1 + 0x7020;
    sub_145c255b0(v1);
    sub_145a6d160(v1);
    v2 = *(ptr_u *)&g_149e71458;
    if (v2 == NULL) {
        return;
    }
    sub_141e11bc0(v2); return;
}

void sub_145c255b0(struct s_145c255b0_0 *a1)
{
    uint16_t v1, v4, v7, v10;
    struct s_145c255b0_32 *v2;
    uint64_t v3, v6, v9;
    struct s_145c255b0_33 *v5;
    struct s_145c255b0_34 *v8;
    struct s_145c255b0_35 *v11;
    void *v12;

    for (;;) {
        sub_140093f70((void *)a1 + 16);
        v1 = a1->f0x18_16;
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_149f148f0;
            v3 = v2->f0x0_64;
            if (((v3 == 0) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2)) & v2->f0x30_32) != 0)) == 0) {
                sub_145c255b0(v3 + v1 * v2->f0x8_32);
            }
        }
        v4 = a1->f0x1a_16;
        if (v4 != 0xffff) {
            v5 = *(ptr_u *)&g_149f148f0;
            v6 = v5->f0x0_64;
            if (((v6 == 0) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2)) & v5->f0x30_32) != 0)) == 0) {
                sub_145c255b0(v6 + v4 * v5->f0x8_32);
            }
        }
        v7 = a1->f0x1c_16;
        if (v7 != 0xffff) {
            v8 = *(ptr_u *)&g_149f148f0;
            v9 = v8->f0x0_64;
            if (((v9 == 0) | ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2)) & v8->f0x30_32) != 0)) == 0) {
                sub_145c255b0(v9 + v7 * v8->f0x8_32);
            }
        }
        v10 = a1->f0x1e_16;
        if (v10 == 0xffff) break;
        v11 = *(ptr_u *)&g_149f148f0;
        v12 = (void *)v11->f0x0_64;
        if (((v12 == NULL) | ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v10 << 2)) & v11->f0x30_32) != 0)) != 0) break;
        a1 = v12 + v10 * v11->f0x8_32;
    }
    return;
}

void sub_145c256f0(void)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51;

    v1 = *(uint32_u *)&g_149e71c50;
    if (v1 == 0) {
        *(uint32_u *)&g_149e71c54 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149e71c58;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            *(uint32_u *)(v4 + 28) = 0;
            v5 = v4 + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v5 = 0;
        }
        v7 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(v4 + 52) = 0;
            v8 = v4 + 56;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v4 + 48) = 0;
            *(uint64_u *)v8 = 0;
        }
        v10 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            *(uint32_u *)(v4 + 76) = 0;
            v11 = v4 + 80;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v4 + 72) = 0;
            *(uint64_u *)v11 = 0;
        }
        v13 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            *(uint32_u *)(v4 + 100) = 0;
            v14 = v4 + 104;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v4 + 96) = 0;
            *(uint64_u *)v14 = 0;
        }
        v16 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            *(uint32_u *)(v4 + 124) = 0;
            v17 = v4 + 128;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(v4 + 120) = 0;
            *(uint64_u *)v17 = 0;
        }
        v19 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            *(uint32_u *)(v4 + 148) = 0;
            v20 = v4 + 152;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v4 + 144) = 0;
            *(uint64_u *)v20 = 0;
        }
        v22 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            *(uint32_u *)(v4 + 172) = 0;
            v23 = v4 + 176;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(v4 + 168) = 0;
            *(uint64_u *)v23 = 0;
        }
        v25 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            *(uint32_u *)(v4 + 196) = 0;
            v26 = v4 + 200;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v4 + 192) = 0;
            *(uint64_u *)v26 = 0;
        }
        v28 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            *(uint32_u *)(v4 + 220) = 0;
            v29 = v4 + 224;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(v4 + 216) = 0;
            *(uint64_u *)v29 = 0;
        }
        v31 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            *(uint32_u *)(v4 + 244) = 0;
            v32 = v4 + 248;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(v4 + 240) = 0;
            *(uint64_u *)v32 = 0;
        }
        v34 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            *(uint32_u *)(v4 + 268) = 0;
            v35 = v4 + 272;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(v4 + 264) = 0;
            *(uint64_u *)v35 = 0;
        }
        v37 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            *(uint32_u *)(v4 + 292) = 0;
            v38 = v4 + 296;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)(v4 + 288) = 0;
            *(uint64_u *)v38 = 0;
        }
        v40 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            *(uint32_u *)(v4 + 316) = 0;
            v41 = v4 + 320;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)(v4 + 312) = 0;
            *(uint64_u *)v41 = 0;
        }
        v43 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
            *(uint32_u *)(v4 + 340) = 0;
            v44 = v4 + 344;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint32_u *)(v4 + 336) = 0;
            *(uint64_u *)v44 = 0;
        }
        v46 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
            *(uint32_u *)(v4 + 364) = 0;
            v47 = v4 + 368;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint32_u *)(v4 + 360) = 0;
            *(uint64_u *)v47 = 0;
        }
        v49 = v4 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
            *(uint32_u *)(v4 + 388) = 0;
            v50 = v4 + 392;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)(v4 + 384) = 0;
            *(uint64_u *)v50 = 0;
        }
        v3 = v3 + 400;
        if ((uint64_t)v1 * 400 == v3) break;
    }
    *(uint32_u *)&g_149e71c54 = 0;
    return;
}

void sub_145c25b40(void)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51;

    v1 = *(uint32_u *)&g_149e71c40;
    if (v1 == 0) {
        *(uint32_u *)&g_149e71c44 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149e71c48;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            *(uint32_u *)(v4 + 28) = 0;
            v5 = v4 + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v5 = 0;
        }
        v7 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(v4 + 52) = 0;
            v8 = v4 + 56;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v4 + 48) = 0;
            *(uint64_u *)v8 = 0;
        }
        v10 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            *(uint32_u *)(v4 + 76) = 0;
            v11 = v4 + 80;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v4 + 72) = 0;
            *(uint64_u *)v11 = 0;
        }
        v13 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            *(uint32_u *)(v4 + 100) = 0;
            v14 = v4 + 104;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v4 + 96) = 0;
            *(uint64_u *)v14 = 0;
        }
        v16 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            *(uint32_u *)(v4 + 124) = 0;
            v17 = v4 + 128;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(v4 + 120) = 0;
            *(uint64_u *)v17 = 0;
        }
        v19 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            *(uint32_u *)(v4 + 148) = 0;
            v20 = v4 + 152;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v4 + 144) = 0;
            *(uint64_u *)v20 = 0;
        }
        v22 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            *(uint32_u *)(v4 + 172) = 0;
            v23 = v4 + 176;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(v4 + 168) = 0;
            *(uint64_u *)v23 = 0;
        }
        v25 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            *(uint32_u *)(v4 + 196) = 0;
            v26 = v4 + 200;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v4 + 192) = 0;
            *(uint64_u *)v26 = 0;
        }
        v28 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            *(uint32_u *)(v4 + 220) = 0;
            v29 = v4 + 224;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(v4 + 216) = 0;
            *(uint64_u *)v29 = 0;
        }
        v31 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            *(uint32_u *)(v4 + 244) = 0;
            v32 = v4 + 248;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(v4 + 240) = 0;
            *(uint64_u *)v32 = 0;
        }
        v34 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            *(uint32_u *)(v4 + 268) = 0;
            v35 = v4 + 272;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(v4 + 264) = 0;
            *(uint64_u *)v35 = 0;
        }
        v37 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            *(uint32_u *)(v4 + 292) = 0;
            v38 = v4 + 296;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)(v4 + 288) = 0;
            *(uint64_u *)v38 = 0;
        }
        v40 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            *(uint32_u *)(v4 + 316) = 0;
            v41 = v4 + 320;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)(v4 + 312) = 0;
            *(uint64_u *)v41 = 0;
        }
        v43 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
            *(uint32_u *)(v4 + 340) = 0;
            v44 = v4 + 344;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint32_u *)(v4 + 336) = 0;
            *(uint64_u *)v44 = 0;
        }
        v46 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
            *(uint32_u *)(v4 + 364) = 0;
            v47 = v4 + 368;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint32_u *)(v4 + 360) = 0;
            *(uint64_u *)v47 = 0;
        }
        v49 = v4 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
            *(uint32_u *)(v4 + 388) = 0;
            v50 = v4 + 392;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)(v4 + 384) = 0;
            *(uint64_u *)v50 = 0;
        }
        v3 = v3 + 400;
        if ((uint64_t)v1 * 400 == v3) break;
    }
    *(uint32_u *)&g_149e71c44 = 0;
    return;
}

void sub_145c25f90(struct s_145c25f90_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v3, v10, v12, v16, v22, v31, v47, v50, v54, v57, v59;
    uint64_t v4, v7, v9, v15, v19, v25, v26, v28, v33, v34, v35, v42, v44, v49, v51, v53, v55, v56, v60,
        v62, v63;
    void *v5, *v6, *v8, *v13, *v14, *v17, *v18, *v21, *v23, *v24, *v27, *v29, *v36, *v37, *v38, *v39,
        *v40, *v41, *v45, *v46, *v48, *v52, *v58, *v61, *v64, *v65;
    struct s_145c25f90_36 *v11;
    struct s_145c25f90_37 *v20;
    struct s_145c25f90_38 *v30;
    uint8_t v32;
    struct s_145c25f90_39 *v43;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_4c[12];

    v1 = *(uint16_u *)(sub_144ddb100(0) + 96);
    v2 = a1->f0x71ec_32;
    if (v2 != 0) {
        *(uint32_u *)local_58 = 0;
        v3 = v2;
        for (;;) {
            v4 = *(uint32_u *)local_58;
            v5 = (void *)a1->f0x71f0_64;
            if ((uint8_t)a2 == 0 && v1 >= 2) {
                v6 = *(ptr_u *)(sub_144ddb100(0) + 88);
                v7 = 248;
                do {
                    v8 = v6 + v7;
                    if (*(uint8_t *)(v8 + 241) == 1 && *(uint32_u *)v8 == *(uint32_u *)(v5 + (v4 << 4) + 8)) {
                        *(uint32_u *)local_58 = *(uint32_u *)local_58 + 1;
                        goto L_b57;
                    }
                    v7 = v7 + 248;
                } while ((uint64_t)v1 * 248 != v7);
            }
            v9 = v4 << 4;
            v10 = a1->f0x717c_32;
            local_5c = 0xffffffff;
            v11 = *(ptr_u *)(v5 + v9);
            *(uint64_u *)&local_4c[4] = v9;
            if (v10 == 0) {
                v12 = 0xffffffff;
            } else {
                v13 = (void *)a1->f0x7180_64;
                v14 = v13;
                v15 = (uint64_t)v10 << 3;
                while (*(uint64_u *)v14 != (uint64_t)v11) {
                    if (v15 == 8) {
                        v12 = 0xffffffff;
                        goto L_b41;
                    }
                    v14 = v14 + 8;
                    v15 = v15 - 8;
                }
                v12 = ((uint64_t)v14 - (uint64_t)v13) >> 3;
            }
        L_b41:
            v16 = a1->f0x71bc_32;
            if (v16 != 0) {
                v17 = (void *)a1->f0x71c0_64;
                v18 = v17;
                v19 = (uint64_t)v16 << 3;
                while (*(uint64_u *)v18 != (uint64_t)v11) {
                    if (v19 == 8) goto L_b47;
                    v18 = v18 + 8;
                    v19 = v19 - 8;
                }
                local_5c = (uint32_t)(((uint64_t)v18 - (uint64_t)v17) >> 3);
            }
        L_b47:
            sub_140890e50(v11, 0, 0);
            if (a1->f0x71dc_32 != 0) {
                v20 = (struct s_145c25f90_37 *)v11->f0x20_64;
                if (v20 != NULL) {
                    sub_144dd3330(v20->f0x30_32, local_4c);
                    if (*(uint32_u *)local_4c + 2 > 2) {
                        v21 = (void *)a1->f0x71e0_64;
                        v22 = a1->f0x71dc_32;
                        if (v22 == 0) {
                            v23 = v21;
                        } else {
                            v24 = v21;
                            v25 = (uint64_t)v22 << 3;
                            while (*(uint64_u *)v24 != (uint64_t)v11) {
                                if (v25 == 8) goto L_b50;
                                v24 = v24 + 8;
                                v25 = v25 - 8;
                            }
                            if (v25 == 8) {
                                v23 = v24;
                            } else {
                                v26 = 8;
                                v23 = v24;
                                do {
                                    v27 = *(ptr_u *)(v24 + v26);
                                    if (v27 != v11) {
                                        *(ptr_u *)v23 = v27;
                                        v23 = v23 + 8;
                                    }
                                    v26 = v26 + 8;
                                } while (v25 != v26);
                            }
                        }
                        v28 = (uint64_t)v22 << 3;
                        v29 = v21 + v28;
                        if (v23 != v29) {
                            memmove(v23, v29, v28 + a1->f0x71e0_64 - (uint64_t)v29);
                            a1->f0x71dc_32 = a1->f0x71dc_32 - (uint32_t)(((uint64_t)v29 - (uint64_t)v23) >> 3);
                        }
                    }
                }
            }
        L_b50:
            if (local_5c != -1) {
                v30 = *(ptr_u *)&g_149e72050;
                v31 = ((uint64_t)v11 - v30->f0x0_64) / v30->f0x8_32;
                v32 = (uint8_t)v31 & 0x1f;
                v33 = (v31 >> 3) & 0x1ffc;
                v34 = *(uint64_u *)&g_149e714a0 + v33;
                *(uint32_u *)v34 = *(uint32_u *)v34 | shl32(1, v32);
                sub_144e98dd0(&g_149e71490, v31, 2);
                v35 = *(uint64_u *)&g_149e714a0 + v33;
                *(uint32_u *)v35 = *(uint32_u *)v35 & rol32(0xfffffffe, v32);
                v36 = (void *)a1->f0x71c0_64;
                v37 = v36 + ((uint64_t)local_5c << 3);
                v38 = v37 + 8;
                memmove(v37, v38, v36 + ((uint64_t)a1->f0x71bc_32 << 3) - (uint64_t)v38);
                a1->f0x71bc_32 = a1->f0x71bc_32 - 1;
            }
            if (v12 != -1) {
                v39 = (void *)a1->f0x7180_64;
                v40 = v39 + ((uint64_t)v12 << 3);
                v41 = v40 + 8;
                memmove(v40, v41, v39 + ((uint64_t)a1->f0x717c_32 << 3) - (uint64_t)v41);
                a1->f0x717c_32 = a1->f0x717c_32 - 1;
            }
            sub_14486a5f0(a1, v11);
            ((void (*)(FD_ANYARGS))sub_1416d4ed0)(v11,   &v42);
            v43 = *(ptr_u *)&g_149e72050;
            sub_14551cc70(v43, v42);
            if (v43->f0x18_64 != 0) {
                sub_140189080(v43, v42);
            }
            v44 = a1->f0x71f0_64;
            v45 = (void *)(v44 + *(uint64_u *)&local_4c[4]);
            v46 = v45 + 16;
            memmove(v45, v46, ((uint64_t)a1->f0x71ec_32 << 4) + v44 - (uint64_t)v46);
            v47 = a1->f0x71ec_32 - 1;
            a1->f0x71ec_32 = v47;
            v3 = v47;
        L_b57:
            if (*(uint32_u *)local_58 >= v3) break;
        }
    }
    if (v1 < 2) {
        return;
    }
    v48 = (void *)(*(uint64_u *)&g_149e728b0 + 16);
    v49 = 1;
    v50 = *(uint32_u *)&g_149e728ac;
    do {
        v51 = *(uint64_u *)(sub_144ddb100(0) + 88) + v49 * 248;
        if (*(uint8_t *)(v51 + 241) != 0) goto continue_b4;
        if (v50 != 0) {
            *(uint64_u *)local_58 = 0xfffffffffffffff0;
            v52 = v48;
            v53 = 0;
            do {
                if (*(uint32_u *)(v52 - 8) == *(uint32_u *)v51) {
                    memmove(v52 - 16, v52, ((uint64_t)v50 << 4) + *(uint64_u *)local_58);
                    v54 = v50 - 1;
                    *(uint32_u *)&g_149e728ac = v54;
                    v50 = v54;
                }
                *(uint64_u *)local_58 = *(uint64_u *)local_58 - 16;
                v53 = v53 + 1;
                v52 = v52 + 16;
            } while (v53 < v50);
        }
    continue_b4:
        v49 = v49 + 1;
    } while (v49 != v1);
    v55 = 1;
    do {
        v56 = *(uint64_u *)(sub_144ddb100(0) + 88) + v55 * 248;
        if (*(uint8_t *)(v56 + 241) != 0) goto continue_b7;
        v57 = a1->f0x71fc_32;
        if (v57 == 0) goto continue_b7;
        v58 = (void *)a1->f0x7200_64;
        v59 = *(uint32_u *)v56;
        v60 = (uint64_t)v57 << 2;
        v61 = v58;
        v62 = v60;
        while (*(uint32_u *)v61 != v59) {
            if (v62 == 4) goto continue_b7;
            v61 = v61 + 4;
            v62 = v62 - 4;
        }
        v63 = (uint64_t)v61 - (uint64_t)v58;
        if ((uint32_t)(~v63 >> 2) != 0) {
            v64 = v58 + (v63 & 0x3fffffffc);
            v65 = v64 + 4;
            memmove(v64, v65, v58 + v60 - (uint64_t)v65);
            a1->f0x71fc_32 = a1->f0x71fc_32 - 1;
        }
    continue_b7:
        v55 = v55 + 1;
    } while (v55 != v1);
    return;
}
