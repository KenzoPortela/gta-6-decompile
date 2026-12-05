#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c1240.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402e3f20.h"
#include "unsorted/140311360.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1431ad220.h"
#include "unsorted/143990a80.h"
#include "unsorted/1451dc340.h"

void sub_1439c1240(struct s_1439c1240_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v6, v7, v9, v10, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v26,
        v27;
    bool v2;
    struct s_1439c1240_32 *v5;
    uint128_t v8, v12;
    void *v11, *v25;
    uint8_t v18;
    struct s_143990a80_0 *v28;
    uint32_t local_28;
    uint32_t local_24;

    if ((a1->f0x144_8 & 8) != 0) {
        return;
    }
    v1 = a3 | a2;
    v2 = v1 != 0;
    v3 = v2 ? a3 : 0xc30fad4d;
    v4 = v2 ? a2 : 0xc7e294d7;
    if (v3 == 0) {
        if (v4 == 0) {
            v5 = (struct s_1439c1240_32 *)(uint64_t)v1;
        } else {
            v6 = a1->f0xf4_32;
            if (v6 == 0) {
                v5 = (struct s_1439c1240_32 *)(uint64_t)v1;
            } else {
                v5 = *(ptr_u *)&g_14ab73ae8;
                v7 = v5->f0x20_32;
                if (v7 != 0) {
                    v5 = (struct s_1439c1240_32 *)v5->f0x28_64;
                    v8 = (uint8_t)v6 & 0x7f;
                    v9 = v6 >> 7;
                    for (;;) {
                        v10 = v9 & (v7 - 1);
                        v11 = (void *)v5 + (uint64_t)v10 * 272;
                        v12 = *(uint128_t *)v11;
                        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v13 != 0) {
                            a4 = v11 + 16;
                            v14 = (uint16_t)v13;
                            do {
                                v15 = ctz32(v14);
                                if (*(uint32_u *)(a4 + (v15 << 4)) != v6) goto continue_1439c1314;
                                v16 = (v10 << 4) | v15;
                                if (v16 == -1) goto L_b22;
                                local_28 = v4;
                                v5 = (struct s_1439c1240_32 *)sub_1403854c0((void *)v5 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20, &local_28);
                                if (v5 == NULL) {
                                    a4 = (void *)__clobbered_r9;
                                    goto L_b22;
                                }
                                v17 = *(uint32_u *)(v5->f0x18_64 + 104);
                                v18 = 0;
                                a4 = (void *)__clobbered_r9;
                                goto L_b24;
                            continue_1439c1314:
                                v19 = (v14 - 1) & v14;
                                v14 = v19;
                            } while (v14 != 0);
                        }
                        v20 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                        if (v20 != 0) {
                            a4 = (void *)(uint64_t)v20;
                            break;
                        }
                        v9 = v10 + 1;
                    }
                }
            }
        }
    } else {
        v5 = (struct s_1439c1240_32 *)sub_140385050(v3, v4, __noarg, a4);
        if (v5 != NULL) {
            v17 = v3;
            v18 = 0;
            a4 = (void *)__clobbered_r9;
            goto L_b24;
        }
        sub_140311360(&local_24, v3);
        v21 = local_24;
        v22 = *(uint32_u *)&g_14ab3ce90;
        v5 = (struct s_1439c1240_32 *)(uint64_t)(v21 / v22);
        v23 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v21 % v22) << 2));
        if (v23 == -1) {
            a4 = (void *)__clobbered_r9;
        } else {
            v5 = *(ptr_u *)&g_14ab3ce78;
            v24 = v23;
            for (;;) {
                v25 = (void *)v5 + (uint64_t)v24 * 12;
                if (*(uint32_u *)v25 == v21) break;
                v26 = *(uint32_u *)(v25 + 8);
                if (v26 == -1) {
                    a4 = (void *)__clobbered_r9;
                    goto L_b22;
                }
                v24 = v26;
            }
            v27 = ~*(uint32_u *)(v25 + 4);
            if ((v27 & 0x3fffff) == 0) {
                v5 = (struct s_1439c1240_32 *)(uint64_t)v27;
                a4 = (void *)__clobbered_r9;
            } else {
                ((void (*)(FD_ANYARGS))sub_1402e3f60)((void *)a1 + 152, v3, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff,   &v5);
                a1->f0x588_8 = a1->f0x588_8 | 0x10;
                a4 = (void *)__clobbered_r9;
            }
        }
    }
L_b22:
    if ((a1->f0x588_8 & 0x10) == 0) {
        return;
    }
    v17 = v3;
    v18 = 1;
    v5 = NULL;
L_b24:
    if (a1->f0x120_32 != v4) {
        a1->f0x120_32 = v4;
    }
    if (a1->f0x138_32 != v17) {
        a1->f0x138_32 = v17;
    }
    a1->f0x144_8 = (a1->f0x144_8 & 0xf0) | 0xe;
    a1->f0x145_8 = 2;
    if (v18 == 0) {
        v28 = (struct s_143990a80_0 *)sub_1451dc340(a1->f0x8_64);
        if (v28 != NULL) {
            sub_143990a80(v28, v5, (void *)a1 + 324); return;
        }
        sub_1402e3f60((void *)a1 + 152, v17, 1, ((uint64_t)a4 & 0xffffffffffff0000) | 0xffff);
        a1->f0x588_8 = a1->f0x588_8 | 0x10;
    }
    return;
}
