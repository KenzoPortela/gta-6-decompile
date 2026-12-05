#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa0ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140064f50.h"
#include "unsorted/140087ad0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140531240.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140df9f30.h"
#include "unsorted/14255ca20.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1450976f0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/14526e340.h"
#include "unsorted/1452cbb00.h"

void sub_144aa0ac0(struct s_144aa0ac0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v5, v8, v10, v16, v17, v34;
    struct s_144aa0ac0_32 *v3;
    uint32_t v4, v9, v12, v14, v15, v18, v25, v27, v29, v31, v32;
    struct s_144aa0ac0_33 *v6;
    void *v7, *v33;
    struct s_144aa0ac0_35 *v11, *v28;
    struct s_144aa0ac0_37 *v13;
    struct s_144aa0ac0_38 *v19;
    struct s_144aa0ac0_39 *v20;
    struct s_144aa0ac0_40 *v21;
    struct s_144aa0ac0_42 *v22;
    struct s_144aa0ac0_44 *v23;
    struct s_144aa0ac0_45 *v24;
    struct s_144aa0ac0_46 *v26;
    struct s_144aa0ac0_36 *v30;
    uint8_t local_68[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa0ac0_32 *)sub_14526e340(local_68);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_1451cada0(v4);
    v6 = (struct s_144aa0ac0_33 *)sub_1450e1520(v4);
    if (v5 == 0 || v6 == NULL) {
        return;
    }
    v7 = (void *)(v5 + 5136);
    v8 = sub_144ef6280(v4) + 16;
    v9 = (*(uint32_u *)v8 & 0xfff7ffff) | ((uint32_t)((uint8_t)a2 ^ 1) << 19);
    *(uint32_u *)v8 = v9;
    if ((uint8_t)a2 == 0) {
        if ((uint8_t)a3 != 0) {
            v10 = v9;
        } else {
            v11 = (struct s_144aa0ac0_35 *)v6->f0x88_64;
            if (v11 == NULL) {
                v10 = v9;
            } else {
                v12 = v11->f0x18_32;
                if (v12 == 0x1ffff) {
                    v10 = v9;
                } else {
                    v13 = *(ptr_u *)&g_14abbe2e8;
                    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
                    if ((~v14 & v13->f0x30_32) != 0) {
                        v10 = v14;
                    } else {
                        v15 = v14 & 0x7fe0000;
                        if (v15 == (v12 & 0xfffe0000) && v13->f0x0_64 != 0) {
                            v16 = 2;
                            sub_1425638f0(v7, v16, 0); return;
                        }
                        v10 = v15;
                    }
                }
            }
        }
        if (a4 == 0) {
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v17);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v17); return;
        }
        v18 = v3->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v18) == 0) {
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v17);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v17); return;
        }
        v19 = (struct s_144aa0ac0_38 *)sub_140087ad0(v7, 0);
        if (v19 == NULL) {
            v10 = 0;
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v17);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v17); return;
        }
        v20 = (struct s_144aa0ac0_39 *)sub_1450976f0(v19->f0x20_64, v19->f0x70_64);
        if (v20 == NULL) {
            v10 = __clobbered_rdx;
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v17);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v17); return;
        }
        if (v20->f0x118_16 != 0) {
            v21 = *(ptr_u *)v20->f0x110_64;
            if (v21 != NULL && v21->f0x28_64 != 0) goto L_144aa0ccd;
        }
        if ((*(uint8_t *)(v20->f0x10_64 + 868) & 2) == 0) {
            v10 = __clobbered_rdx;
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v17);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v17); return;
        }
    L_144aa0ccd:
        v22 = (struct s_144aa0ac0_42 *)sub_1404dd470(v18);
        if (v22 == NULL) {
            v10 = __clobbered_rdx;
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v17);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v17); return;
        }
        v23 = *(ptr_u *)(v22->f0x198_64 + 16);
        v24 = (struct s_144aa0ac0_45 *)sub_140dfa990(v23->f0x60_32, v23->f0x68_64, (void *)v19 + 8);
        if (v24 == NULL) {
            v10 = __clobbered_rdx;
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v17);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v17); return;
        }
        if (sub_1452ce3c0(v7, 0) == 0) {
            v25 = 0xffffffff;
            v10 = __clobbered_rdx;
        } else {
            v26 = (struct s_144aa0ac0_46 *)sub_1452ce3c0(v7, 0);
            if ((v26->f0x11cb_8 & 2) == 0) {
                v25 = 0;
                v10 = __clobbered_rdx;
            } else {
                v27 = v26->f0x338_32;
                v25 = *(uint32_u *)((v27 < v26->f0x330_16 ? (uint64_t)v27 * 20 + v26->f0x328_64 : 0) + 12);
                v10 = v27;
            }
        }
        v24->f0x6c_32 = v25;
        v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v17);
        sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v17); return;
    }
    v28 = (struct s_144aa0ac0_35 *)v6->f0x88_64;
    if (v28 == NULL) {
        v28 = (struct s_144aa0ac0_35 *)&g_14abb6900;
    } else {
        v29 = v28->f0x18_32;
        if (v29 != 0x1ffff) {
            v30 = *(ptr_u *)&g_14abbe2e8;
            v31 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)(v29 & 0x1ffff) << 2));
            if ((~v31 & v30->f0x30_32) == 0) {
                v32 = v31 & 0x7fe0000;
                if (v32 == (v29 & 0xfffe0000)) {
                    if (v30->f0x0_64 != 0) {
                        v16 = 2;
                        sub_1425638f0(v7, v16, ((uint64_t)v32 & 0xffffffffffffff00) | 1); return;
                    }
                }
            }
        }
    }
    v33 = (void *)v6 + 16;
    *(uint32_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[12] = 0;
    *(uint16_u *)&local_68[13] = 257;
    *(uint64_u *)local_68 = 0x300000000;
    *(uint32_u *)&local_68[15] = 0;
    *(uint16_u *)&local_68[19] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_140532b80(v33, v28, 0, local_68);
    v34 = v6->f0xb0_64;
    sub_140532b80(v33, v34 != 0 ? v34 : (uint64_t)&g_14abb6900, 1, local_68);
    return;
}
