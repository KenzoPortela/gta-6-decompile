#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420244b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140be4f10.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/143439ea0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f200a0.h"

void sub_1420244b0(struct s_1420244b0_0 *a1, struct s_1420244b0_1 *a2, struct class_146714218 *a3)
{
    uint32_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40;
    uint64_t v5, v20, v37;
    uint128_t v6, v7;
    void *v18;
    struct s_1420244b0_35 *v19;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x40_32;
    if ((uint8_t)(a2->f0xfa_8 - 9) < 3) {
        if (v1 != 0x200007) {
            v2 = 0x200007;
            a3->f0x40_32 = v2;
        }
    } else if (v1 != 0x300014) {
        v3 = 0x300014;
        a3->f0x40_32 = v3;
    }
    if ((uint8_t)VCALL(a2, 107)(a2)   != 0) {
        v4 = a2->f0xe8_32;
        if ((v4 & 0x380000) != 0x180000 && (v4 & 0x3800000) != 0x1800000) {
            v5 = sub_144f200a0(a1->f0x328_32);
            if (v5 != 0 && v5 == *(uint64_u *)&g_14ab56e38) {
                local_68 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_68, &local_48);
                local_78 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_78, &local_58);
                v6 = v_fsub32x4(local_48, local_58);
                v7 = v_fmul32x4(v6, v6);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 22500.0f) goto L_b21;
            }
        }
        v8 = *(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 252) & 0x8000;
        v9 = *(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 252) & 0x4000;
        v10 = a3->f0x40_32;
        if ((uint8_t)(v8 == 0) != (uint8_t)((v10 & 2) >> 1)) {
            v11 = ((v8 >> 14) | (v10 & 0xfffffffd)) ^ 2;
            a3->f0x40_32 = v11;
            v12 = v11;
        } else {
            v12 = v10;
        }
        if ((uint8_t)(v9 == 0) != ((uint8_t)v12 & 1)) {
            a3->f0x40_32 = ((v9 >> 14) | (v12 & 0xfffffffe)) ^ 1;
        }
        v13 = *(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 252) & 0x20000;
        v14 = a3->f0x40_32;
        if (!((v13 == 0) ^ ((int8_t)v14 < 0))) {
            v15 = v14;
            goto L_b12;
        }
        v15 = ((v13 >> 10) | (v14 & 0xffffff7f)) ^ 0x80;
        a3->f0x40_32 = v15;
        goto L_b12;
    }
L_b21:
    v16 = a3->f0x40_32;
    v17 = ~v16;
    v15 = (v17 & 0x80) | ((v17 & 3) | (v16 & 0xffffffeb));
    if ((v16 & 0x97) != 131) {
        a3->f0x40_32 = v15;
    }
L_b12:
    if ((a1->f0xa2d_8 & 2) == 0) {
        v18 = (void *)sub_1403f0600(a1, a1->f0x10_64, a2);
        v19 = (struct s_1420244b0_35 *)VCALL(v18, 8)(v18);
        if (v19 != NULL) {
            if (v19->f0x4_32 != 0) {
                if ((uint8_t)sub_1403f4300(a1, a2) == 0) {
                    v20 = sub_143439ea0(a1, v19->f0x0_32, v19->f0x4_32);
                    v21 = a3->f0x40_32;
                    if ((uint8_t)v20 == 0) {
                        if ((v21 & 0x50010000) == 0x40000000) goto L_b17;
                        v22 = (~v21 & 0x40000000) | (v21 & 0xfffeffff);
                        v23 = (v21 >> 28) & 1 ? v22 & 0xeffeffff : v22;
                        a3->f0x40_32 = v23;
                        goto L_b17;
                    }
                    v24 = v21 | 0x10000;
                    v25 = (v21 >> 30) & 1 ? v24 & 0xbfffffff : v24;
                    if (((v25 & 0x10000000) | ((v21 & 0x40010000) ^ 0x10000)) == 0) goto L_b17;
                    v26 = v25 & 0xefffffff;
                    a3->f0x40_32 = v26;
                    goto L_b17;
                }
            }
        }
        a1->f0xa28_64 = a1->f0xa28_64 | 0x20000000000;
        v27 = a3->f0x40_32;
        v28 = v27 & 0x10000;
        if (v28 != 0) {
            v29 = v27 & 0xfffeffff;
        } else {
            v29 = v27;
        }
        v30 = v29 | 0x40000000;
        v31 = v29 & 0x10000000;
        if (v31 != 0) {
            v32 = v30 & 0xefffffff;
        } else {
            v32 = v30;
        }
        if ((((v28 | v31) != 0) | !((v29 >> 30) & 1)) != 0) {
            a3->f0x40_32 = v32;
        }
    } else {
        v33 = v15 & 0x10000;
        if (v33 != 0) {
            v15 = v15 & 0xfffeffff;
        }
        v34 = v15 | 0x40000000;
        v35 = v15 & 0x10000000;
        if (v35 != 0) {
            v36 = v34 & 0xefffffff;
        } else {
            v36 = v34;
        }
        if ((((v33 | v35) != 0) | !((v15 >> 30) & 1)) != 0) {
            a3->f0x40_32 = v36;
        }
    }
L_b17:
    v37 = sub_1403f0580(a2->f0x30_8, a2->f0x9c_32);
    v38 = a3->f0x40_32;
    if ((uint8_t)v37 != 0) {
        if ((v38 >> 28) & 1) {
            v39 = v38;
        } else {
            v39 = v38 | 0x10000000;
            a3->f0x40_32 = v39;
        }
    } else if ((v38 >> 28) & 1) {
        v39 = v38 & 0xefffffff;
        a3->f0x40_32 = v39;
    } else {
        v39 = v38;
    }
    if ((a1->f0x7b9_8 & 1) != 0) {
        if ((v39 & 0x10010200) != 0x10200) {
            v40 = v39 | 0x10200;
            a3->f0x40_32 = (v39 >> 28) & 1 ? v40 & 0xefffffff : v40;
        }
    }
    return;
}
