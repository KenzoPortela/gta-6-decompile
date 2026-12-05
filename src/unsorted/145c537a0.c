#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c537a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007d30.h"
#include "unsorted/140007d70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14006b940.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1401945d0.h"
#include "unsorted/1402969b0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1407e3090.h"
#include "unsorted/1409a44e0.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140ca32b0.h"
#include "unsorted/141acdf50.h"
#include "unsorted/141e75b80.h"
#include "unsorted/141e75c30.h"
#include "unsorted/142ab21f0.h"
#include "unsorted/14411f2f0.h"
#include "unsorted/14411f300.h"
#include "unsorted/144131270.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e72170.h"
#include "unsorted/145122bd0.h"
#include "unsorted/1451fcd00.h"
#include "unsorted/1453df200.h"
#include "unsorted/14544b420.h"
#include "unsorted/14544bea0.h"

void sub_145c537a0(struct s_145c537a0_0 *a1, struct s_1409a44e0_0 *a2, struct s_14544bea0_1 *a3, uint32_t a4)
{
    struct s_145c537a0_32 *v1;
    uint128_t v2, v10, v18, v25;
    float v3, v4, v5, v21, v22, v24;
    uint32_t v6, v11, v14, v19, v23, v32, v35, v38, v45, v50, v51;
    uint64_t v7, v8, v9, v12, v13, v15, v16, v17, v20, v26, v27, v30, v33, v36, v39, v42, v43;
    struct s_145c537a0_33 *v28;
    struct s_145c537a0_34 *v29;
    void *v31, *v34, *v37, *v40, *v44;
    struct s_1400746e0_0 *v41;
    struct s_145c537a0_36 *v46;
    uint8_t v47;
    struct s_1407e3090_0 *v48;
    struct s_145c537a0_37 *v49;
    uint8_t local_468[44];
    uint8_t local_43c[8];
    uint8_t local_434[12];
    uint8_t local_428[12];
    uint8_t local_418[72];
    uint8_t local_3d0[264];
    uint8_t local_9e[38];

    if (*(uint32_u *)&g_14abbef40 - a1->f0x88_32 <= f32_to_i32_trunc(*(float_u *)(g_1499fa3b8 + ((uint64_t)*(uint8_t *)&g_1499fa3c4 << 2)))) {
        return;
    }
    v1 = (struct s_145c537a0_32 *)sub_145124ac0(a2, *(uint64_u *)*(uint64_u *)&g_149e8d7c0, 0xffffffff00000000);
    if (v1 != NULL) {
        sub_14544bea0(local_418, a3);
        *(float_u *)&local_3d0[260] = *(float_u *)&local_3d0[260] + *(float_u *)(g_1499fa3c8 + ((uint64_t)*(uint8_t *)&g_1499fa3d4 << 2));
        ((void (*)(FD_ANYARGS))sub_1409a44e0)(a2,   &v2);
        sub_140ca32b0(local_428, a2);
        v3 = *(float_u *)&local_428[8];
        v4 = *(float_u *)local_428;
        v5 = *(float_u *)&local_428[4];
        v6 = *(uint32_u *)&local_418[68];
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 3;
            v8 = (uint64_t)local_3d0;
            v9 = v7;
            for (;;) {
                if (*(uint32_u *)v8 == 0xe6415634) {
                    *(uint32_u *)(v8 + 4) = v2;
                    v10 = (uint128_t)as_u32(v5 * 100.0f * (v4 * v3));
                    goto L_b5;
                }
                if (v9 == 8) break;
                v8 = v8 + 8;
                v9 = v9 - 8;
            }
        }
        sub_14544b920(local_418, 0xe6415634, v2, 1);
        v11 = *(uint32_u *)&local_418[68];
        v10 = (uint128_t)as_u32(v5 * 100.0f * (v4 * v3));
        if (v11 != 0) {
            v7 = (uint64_t)v11 << 3;
        L_b5:
            v12 = 0;
            do {
                v13 = (uint64_t)local_468 + v12;
                if (*(uint32_u *)(v13 + 152) == 0x67330877) {
                    *(uint32_u *)(v13 + 156) = v10;
                    goto L_b10;
                }
                v12 = v12 + 8;
            } while (v7 != v12);
        }
        sub_14544b920(local_418, 0x67330877, v10, 1);
        v14 = *(uint32_u *)&local_418[68];
        if (v14 != 0) {
            v7 = (uint64_t)v14 << 3;
        L_b10:
            v15 = 0;
            do {
                v16 = (uint64_t)local_468 + v15;
                if (*(uint32_u *)(v16 + 152) == 0xa525a686) {
                    v17 = *(uint8_t *)&g_1499fa3e4;
                    *(uint32_u *)(v16 + 156) = 0x3f800000;
                    v18 = *(uint32_u *)(g_1499fa3d8 + (v17 << 2));
                    goto L_b15;
                }
                v15 = v15 + 8;
            } while (v7 != v15);
        }
        sub_14544b920(local_418, 0xa525a686, 1.0f, 1);
        v19 = *(uint32_u *)&local_418[68];
        v18 = *(uint32_u *)(g_1499fa3d8 + ((uint64_t)*(uint8_t *)&g_1499fa3e4 << 2));
        if (v19 != 0) {
            v7 = (uint64_t)v19 << 3;
        L_b15:
            v20 = (uint64_t)local_3d0;
            do {
                if (*(uint32_u *)v20 == 0x8e1d1a8c) {
                    *(uint32_u *)(v20 + 4) = v18;
                    goto L_b19;
                }
                v20 = v20 + 8;
                v7 = v7 - 8;
            } while (v7 != 0);
        }
        sub_14544b920(local_418, 0x8e1d1a8c, v18, 1);
    L_b19:
        v21 = v1->f0x60_f32;
        v22 = v1->f0x64_f32;
        if (v21 != v22) {
            v23 = *(uint32_u *)&local_418[68];
            v24 = (as_f32((uint32_t)v2) - v21) / (v22 - v21);
            v25 = ~insert128(v2, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32);
            if (v23 != 0) {
                v26 = (uint64_t)local_3d0;
                v27 = (uint64_t)v23 << 3;
                do {
                    if (*(uint32_u *)v26 == 0xc3628da0) {
                        *(uint32_u *)(v26 + 4) = v25;
                        goto L_b26;
                    }
                    v26 = v26 + 8;
                    v27 = v27 - 8;
                } while (v27 != 0);
            }
            sub_14544b920(local_418, 0xc3628da0, v25, 1);
        }
    L_b26:
        sub_1404a72c0(a1, v1->f0x28_64, 0, local_418, 1);
        sub_144de1380(local_9e);
    }
    sub_1451fcd00(a1->f0xf0_64, a1->f0xfc_32, local_43c, 0x75b5f67d);
    v28 = (struct s_145c537a0_33 *)a1->f0x40_64;
    v29 = (struct s_145c537a0_34 *)sub_144dd9c70(VCALL(v28, 44)(v28), 0xf48be66a);
    if (v29 == NULL) {
        v30 = ((uint64_t)v29 & 0xffffffffffffff00) | 6;
    } else {
        v30 = sub_1401945d0(v29->f0x368_64);
    }
    if (a4 == 0) {
        v31 = (void *)sub_144da3240(a1->f0x40_64);
        if ((uint8_t)VCALL(v31, 81)(v31)   == 0) {
            v32 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(v31, 21)(v31), local_418, 0x34c53e77);
            if (*(uint8_t *)local_418 == 0) {
                v32 = 0xffffffff;
            } else {
                v32 = *(uint32_u *)&local_418[4];
            }
        }
        v33 = v32;
        sub_141e75b80(a1, local_43c, a3, v33);
        sub_141e75c30(a1, 10, a3, v33);
        v34 = (void *)sub_144da3240(a1->f0x40_64);
        if ((uint8_t)VCALL(v34, 81)(v34)   == 0) {
            v35 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(v34, 21)(v34), local_418, 0x3ec3bb37);
            if (*(uint8_t *)local_418 == 0) {
                v35 = 0xffffffff;
            } else {
                v35 = *(uint32_u *)&local_418[4];
            }
        }
        sub_141e75b80(a1, local_43c, a3, v35);
        v36 = 0;
    } else {
        if (a4 - 3 < 2) {
            v37 = (void *)sub_144da3240(a1->f0x40_64);
            if ((uint8_t)VCALL(v37, 81)(v37)   == 0) {
                v38 = 0xffffffff;
            } else {
                sub_14006e840(VCALL(v37, 21)(v37), local_418, 0x41e5d6a1);
                if (*(uint8_t *)local_418 == 0) {
                    v38 = 0xffffffff;
                } else {
                    v38 = *(uint32_u *)&local_418[4];
                }
            }
            v39 = v38;
            sub_141e75b80(a1, local_43c, a3, v39);
            sub_141e75c30(a1, (uint8_t)v30, a3, v39);
        }
        if (a4 - 9 < 4) {
            v40 = (void *)sub_144da3240(a1->f0x40_64);
            if ((uint8_t)VCALL(v40, 81)(v40)   == 0) {
                v35 = 0xffffffff;
                goto L_b39;
            }
            v41 = (struct s_1400746e0_0 *)VCALL(v40, 21)(v40);
            v42 = (uint64_t)local_418;
            v43 = 0x8133de19;
        } else {
            if (a4 != 2) goto L_b33;
            v44 = (void *)sub_144da3240(a1->f0x40_64);
            if ((uint8_t)VCALL(v44, 81)(v44)   == 0) {
                v35 = 0xffffffff;
                goto L_b39;
            }
            v41 = (struct s_1400746e0_0 *)VCALL(v44, 21)(v44);
            v42 = (uint64_t)local_418;
            v43 = 0x364e7f26;
        }
        sub_14006e840(v41, v42, v43);
        if (*(uint8_t *)v42 == 0) {
            v35 = 0xffffffff;
        } else {
            v35 = *(uint32_u *)&local_418[4];
        }
    L_b39:
        sub_141e75b80(a1, local_43c, a3, v35);
        v36 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
    }
    sub_141e75c30(a1, v36, a3, v35);
L_b33:
    v45 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144e72530(v45) != 0) {
        v46 = (struct s_145c537a0_36 *)sub_144da3240(a1->f0x40_64);
        v47 = v46->f0x30_8;
        v48 = (struct s_1407e3090_0 *)sub_1453df200(v47);
        if (v48 != NULL) {
            v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3));
            v50 = (uint32_t)(((uint64_t)v46 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
            v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
            *(ptr_u *)local_418 = local_434;
            *(ptr_u *)&local_418[8] = (void *)sub_142ab21f0;
            *(uint32_u *)&local_434[4] = (((uint32_t)v47 & 0x1f) << 17) | v50 | ((v51 << 5) & 0xffc00000);
            *(ptr_u *)&local_418[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_434[8] = 0;
            *(ptr_u *)&local_418[24] = (void *)sub_140004380;
            sub_1407e3090(v48, v46, 0xe61709e7, local_418);
        }
    }
    return;
}
