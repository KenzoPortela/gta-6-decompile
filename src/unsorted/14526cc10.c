#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14526cc10.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140436380.h"
#include "unsorted/140436470.h"
#include "unsorted/140447fe0.h"
#include "unsorted/1404cf920.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141d41190.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/14334ca60.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/14526d350.h"
#include "unsorted/1452d0140.h"
#include "unsorted/145335be0.h"

void sub_14526cc10(void)
{
    uint64_t v1, v7, v12, v15, v17, v27, v30, v39, v44, v46, v53, v63;
    uint128_t v2, v3, v4, v5, v13, v18, v19, v20, v21, v22, v23, v36, v37, v38;
    uint8_t v6, v9, v25;
    struct s_14526cc10_32 *v8;
    struct s_14526cc10_34 *v10;
    uint16_t v11, v16, v29, v35, v49, v51, v61;
    float v14, v24;
    struct s_14526cc10_35 *v26;
    uint32_t v28, v34, v48, v50, v55, v60, v65;
    void *v31, *v32, *v42, *v43, *v52, *v54, *v56, *v57, *v59, *v62, *v64, *v66, *v67, *v69;
    struct s_14526cc10_33 *v33;
    v256_t v40, v41, v58, v68;
    struct s_140436470_0 *v45;
    struct s_140436470_0 *v47;
    uint64_t local_110;
    uint8_t local_108[48];
    uint8_t local_d8[96];

    v1 = *(uint64_u *)&g_14ab56e38;
    sub_144f2b0e0(local_d8);
    *(uint128_t *)&g_14983c3a0 = *(uint128_t *)local_d8;
    v2 = *(uint32_u *)&g_14983c400;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v3, *(uint128_u *)&g_14983c3a0, 4, 5, 6, 3);
    *(uint128_t *)local_d8 = v_fsub32x4(v4, v3);
    *(uint128_t *)&local_d8[16] = v_fadd32x4(v3, v4);
    *(uint128_t *)&local_d8[32] = v4;
    *(uint64_u *)&local_d8[80] = 0;
    *(uint64_u *)&local_d8[88] = 0x100000000;
    if (v1 == 0) {
        if (*(uint8_t *)&g_1487587a0 == 0) {
            return;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_140448070)(  &v5);
        v6 = *(uint8_t *)&g_1487587a0;
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
            if ((v6 & 1) == 0) {
                if ((*(uint8_t *)&g_14a94378c & 0xf) == 0) {
                    sub_1404cfaa0(&g_1487587b0, *(uint64_u *)&g_149e52030, local_d8, *(uint32_u *)&g_14983c410, &g_14983c420, *(uint32_u *)&g_14983c440, *(uint32_u *)&g_14983c444, *(uint32_u *)&g_14983c448 | 8, *(uint32_u *)&g_14983c44c, *(uint32_u *)&g_14983c450);
                    *(uint8_t *)&g_1487587a0 = 1;
                    goto L_14526cd7c;
                }
                return;
            }
        }
        if ((v6 & 1) == 0) {
            return;
        }
    }
L_14526cd7c:
    sub_1452d0140((uint8_t)*(uint32_u *)&g_14875881c, *(uint64_u *)&g_1487589f0);
    if (*(uint32_u *)&g_148758864 == 0) {
        *(uint8_t *)&g_1487587a0 = 0;
        return;
    }
    *(uint16_u *)&g_148758778 = 0;
    *(uint16_u *)&g_148758788 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)&g_148758868 + (v7 << 3));
        if (v8 == NULL) goto continue_b11;
        if ((uint8_t)sub_14526d230(v8) == 0) goto continue_b11;
        v9 = v8->f0x30_8;
        if (v9 == 12) {
            v10 = (struct s_14526cc10_34 *)v8->f0x110_64;
            v11 = v10->f0x98_16;
            if (v11 == 0) goto continue_b11;
            v12 = 32;
            v13 = *(uint128_t *)&g_14983c3a0;
            v14 = *(float_u *)&g_14983c400;
            v15 = 0;
            v16 = v11;
            do {
                v17 = v10->f0x90_64 + v12;
                v18 = *(uint32_u *)(v17 - 4);
                v19 = v_shuffle32x4(*(uint128_t *)v17, *(uint128_u *)(v17 - 32), 3, 0, 7, 4);
                v20 = v_shuffle32x4(v_shuffle32x4(v19, v19, 2, 0, 6, 7), v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0, 4, 1, 5);
                v21 = v_fsub32x4(v20, v13);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                if (!(v14 * v14 > v24)) goto continue_b19;
                v25 = v8->f0x30_8;
                v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
                v27 = (uint32_t)(((uint64_t)v8 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                v28 = *(uint32_u *)(v26->f0x28_64 + (v27 << 2));
                v29 = *(uint16_u *)&g_148758788;
                if (v29 == *(uint16_u *)&g_14875878a) {
                    local_110 = v27;
                    sub_1415dd670(&g_148758780, (uint64_t)v29 + 16, v29);
                    v30 = *(uint16_u *)&g_148758788;
                    v27 = local_110;
                } else {
                    v30 = v29;
                }
                v31 = *(ptr_u *)&g_148758780;
                *(uint16_u *)&g_148758788 = v30 + 1;
                v32 = v31 + ((uint32_t)((uint64_t)(uint16_t)v30 * 3) << 4);
                *(uint32_u *)v32 = (uint32_t)v27 | (((uint32_t)v25 & 0x1f) << 17) | ((v28 << 5) & 0xffc00000);
                *(uint128_t *)(v32 + 16) = v20;
                *(float_u *)(v32 + 32) = v24;
                *(uint32_u *)(v32 + 36) = v15;
                v16 = v10->f0x98_16;
                v13 = *(uint128_t *)&g_14983c3a0;
                v14 = *(float_u *)&g_14983c400;
            continue_b19:
                v15 = v15 + 1;
                v12 = v12 + 64;
            } while (v15 < v16);
        } else {
            *(uint128_t *)&local_108[16] = 0;
            *(uint32_u *)&local_108[32] = 0;
            *(uint32_u *)&local_108[36] = 0xffffffff;
            v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
            v34 = (uint32_t)(((uint64_t)v8 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_108 = (((uint32_t)v9 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
            sub_140436380(local_108);
            v35 = *(uint16_u *)&g_148758778;
            v36 = v_fsub32x4(*(uint128_t *)&local_108[16], *(uint128_u *)&g_14983c3a0);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            *(uint32_u *)&local_108[32] = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            if (v35 == *(uint16_u *)&g_14875877a) {
                sub_1415dd670(&g_148758770, (uint64_t)v35 + 16, v35);
                v39 = *(uint16_u *)&g_148758778;
            } else {
                v39 = v35;
            }
            v40 = *(v256_u *)local_108;
            v41 = *(v256_u *)&local_108[16];
            v42 = *(ptr_u *)&g_148758770;
            *(uint16_u *)&g_148758778 = v39 + 1;
            v43 = v42 + ((uint32_t)((uint64_t)(uint16_t)v39 * 3) << 4);
            *(v256_u *)(v43 + 16) = v41;
            *(v256_u *)v43 = v40;
        }
    continue_b11:
        v7 = v7 + 1;
    } while (v7 < *(uint32_u *)&g_148758864);
    v44 = *(uint16_u *)&g_148758778;
    v45 = *(ptr_u *)&g_148758770;
    *(uint16_u *)&g_148758798 = 0;
    sub_140436470(v45, (void *)v45 + ((uint32_t)(v44 * 3) << 4), v44);
    v46 = *(uint16_u *)&g_148758788;
    v47 = *(ptr_u *)&g_148758780;
    sub_140436470(v47, (void *)v47 + ((uint32_t)(v46 * 3) << 4), v46);
    v48 = *(uint32_u *)&g_148758788;
    v49 = *(uint16_u *)&g_148758778;
    if (v49 != 0) {
        v50 = *(uint16_u *)&g_148758798;
        v51 = *(uint16_u *)&g_14875879a;
        v52 = *(ptr_u *)&g_148758770;
        v53 = 0;
        do {
            if ((uint16_t)v50 == v51) {
                sub_1415dd670(&g_148758790, (uint64_t)v51 + 16, v51);
                v50 = *(uint16_u *)&g_148758798;
                v54 = *(ptr_u *)&g_148758770;
                v51 = *(uint16_u *)&g_14875879a;
            } else {
                v54 = v52;
            }
            v55 = v50 + 1;
            v56 = v52 + v53;
            v57 = *(ptr_u *)&g_148758790;
            v53 = v53 + 48;
            *(uint16_u *)&g_148758798 = v55;
            v58 = *(v256_u *)v56;
            v59 = v57 + ((uint32_t)((uint64_t)(uint16_t)v50 * 3) << 4);
            *(v256_u *)(v59 + 16) = *(v256_u *)(v56 + 16);
            *(v256_u *)v59 = v58;
            v50 = v55;
            v52 = v54;
        } while ((uint64_t)((v49 < 256 ? (uint32_t)v49 : 256) << 4) * 3 != v53);
    }
    if ((uint16_t)v48 == 0) {
        *(uint8_t *)&g_1487587a0 = 0;
        return;
    }
    v60 = *(uint16_u *)&g_148758798;
    v61 = *(uint16_u *)&g_14875879a;
    v62 = *(ptr_u *)&g_148758780;
    v63 = 0;
    do {
        if ((uint16_t)v60 == v61) {
            sub_1415dd670(&g_148758790, (uint64_t)v61 + 16, v61);
            v60 = *(uint16_u *)&g_148758798;
            v64 = *(ptr_u *)&g_148758780;
            v61 = *(uint16_u *)&g_14875879a;
        } else {
            v64 = v62;
        }
        v65 = v60 + 1;
        v66 = v62 + v63;
        v67 = *(ptr_u *)&g_148758790;
        v63 = v63 + 48;
        *(uint16_u *)&g_148758798 = v65;
        v68 = *(v256_u *)v66;
        v69 = v67 + ((uint32_t)((uint64_t)(uint16_t)v60 * 3) << 4);
        *(v256_u *)(v69 + 16) = *(v256_u *)(v66 + 16);
        *(v256_u *)v69 = v68;
        v60 = v65;
        v62 = v64;
    } while ((uint64_t)((uint32_t)(uint16_t)((uint16_t)v48 < 128 ? v48 : 128) << 4) * 3 != v63);
    *(uint8_t *)&g_1487587a0 = 0;
    return;
}

int32_t sub_14526d230(struct s_14526d230_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v4, v8, v11, v13, v14;
    struct s_140047dc0_0 *v3;
    void *v5, *v9;
    uint64_t v6, v10, v15;
    struct s_14526d230_33 *v7;
    struct s_14526d230_32 *v12;
    uint8_t local_5c[12];
    uint8_t local_50[12];

    if ((uint8_t)sub_14526d350(a1, 1) == 0) {
        return 0;
    }
    v1 = a1->f0x30_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 12) {
        if (v1 != 4) {
            if (v1 == 1) {
                return v2;
            }
        } else {
            v3 = (struct s_140047dc0_0 *)VCALL(a1, 82)(a1);
            if (v3 == NULL) {
                return 0;
            }
            sub_145335be0(local_50, a1);
            v4 = *(uint32_u *)&local_50[8];
            *(uint64_u *)&local_5c[4] = v4;
            if (v4 == 0) {
                return 0;
            }
            v5 = *(ptr_u *)local_50;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + (v6 << 3));
                if (v7->f0xc_32 != 1) goto continue_14526d332;
                v8 = v7->f0x2c_32;
                if (v8 == 0) goto continue_14526d332;
                v9 = (void *)v7->f0x30_64;
                v10 = 0;
                do {
                    v11 = *(uint32_u *)(v9 + v10 + 36);
                    if (v11 == 0) {
                        return v2;
                    }
                    sub_140047dc0(v3, v11, local_5c);
                    if (*(uint32_u *)local_5c == 0) {
                        return v2;
                    }
                    v10 = v10 + 64;
                } while ((uint64_t)v8 << 6 != v10);
            continue_14526d332:
                v6 = v6 + 1;
            } while (v6 < *(uint64_u *)&local_5c[4]);
        }
    } else {
        v12 = (struct s_14526d230_32 *)a1->f0x20_64;
        v13 = *(uint32_u *)&g_14983c460;
        v14 = v12->f0xa4_32;
        v15 = VCALL(v12, 16)(v12, &g_148758a00);
        if ((v14 & v13) != 0) {
            return v2;
        }
        if ((uint8_t)v15 != 0) {
            return v2;
        }
    }
    return 0;
}
