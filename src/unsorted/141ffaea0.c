#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffaea0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140428a80.h"
#include "unsorted/140576e90.h"
#include "unsorted/1411ccdd0.h"
#include "unsorted/141231740.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f52410.h"
#include "unsorted/145024890.h"
#include "unsorted/1452af620.h"
#include "unsorted/1452b1490.h"

void sub_141ffaea0(void *a1, struct s_141ffaea0_1 *a2, void *a3)
{
    uint16_t v1, v6;
    struct s_141ffaea0_33 *v2;
    uint32_t v3, v7, v11, v12, v13, v19, v22, v23, v24, v25, v27, v30, v31, v32, v35, v40, v43, v44, v46,
        v52, v53, v55, v57, v58, v61, v62, v63, v64, v65, v67;
    uint64_t v4, v14, v18, v20, v21, v26, v29, v34, v37, v38, v39, v41, v47, v48, v50;
    struct s_141ffaea0_32 *v5;
    bool v8, v54;
    void *v9, *v33, *v49, *v59;
    struct s_141ffaea0_34 *v10;
    struct s_141ffaea0_35 *v15;
    int32_t v16, v66;
    struct s_141ffaea0_36 *v17;
    struct s_141ffaea0_37 *v28;
    struct s_141ffaea0_38 *v36;
    float v42, v45, v51, v68;
    uint128_t v56, v60;
    uint8_t local_2a8[44];
    uint8_t local_27c[36];
    uint32_t local_254;
    uint8_t local_248[4];
    uint8_t local_244[252];
    uint8_t local_148[8];

    *(uint32_u *)a3 = 0xffffffff;
    if (*(uint32_u *)&g_14a1f18f4 == 0) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    v1 = a2->f0x78_16;
    *(ptr_u *)&local_27c[4] = a3;
    if (v1 == 0xffff) {
        v2 = NULL;
    } else {
        v3 = a2->f0x78_32;
        v4 = (uint64_t)v3 & 0xffff;
        if (v4 == 0xffff || (uint32_t)v4 > 4799) {
            *(uint32_u *)a1 = 0x3fffff;
            return;
        }
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120);
        if (v5 == NULL) {
            *(uint32_u *)a1 = 0x3fffff;
            return;
        }
        v6 = v5->f0x8_16;
        v7 = v3 >> 16;
        v8 = v5->f0x48_16 != 0;
        if (v7 >= v6 || ((v6 != 0) | v8) == 0) {
            *(uint32_u *)a1 = 0x3fffff;
            return;
        }
        v9 = (void *)v5->f0x0_64;
        if (v9 == NULL) {
            *(uint32_u *)a1 = 0x3fffff;
            return;
        }
        v2 = v9 + (uint64_t)v7 * 52;
    }
    *(uint64_u *)local_148 = 64;
    v10 = (struct s_141ffaea0_34 *)a2->f0x0_64;
    sub_1452b1490(a2->f0x70_32, v10, local_148, 0);
    v11 = *(uint32_u *)&local_148[4];
    *(ptr_u *)&local_27c[12] = a1;
    if (v11 == 0) {
        v12 = 0x3fffff;
        *(uint32_u *)*(uint64_u *)&local_27c[12] = v12;
        return;
    }
    v13 = v10->f0x4c_32;
    if (v13 != 0) {
        v14 = v13;
    } else {
        sub_1411ccf60(&local_254, a2->f0x7c_32, a2->f0x80_32);
        v14 = local_254;
    }
    v15 = *(ptr_u *)&g_14a9ec8e0;
    v16 = (uint32_t)sub_1452afef0(v15, 2, v14);
    if (v16 >= 0) {
        v17 = *(ptr_u *)(v15->f0x90_64 + ((uint64_t)(uint32_t)v16 << 3));
        if (v17 != NULL) {
            if (v17->f0x18_16 == 0) {
                v12 = 0x3fffff;
                *(uint32_u *)*(uint64_u *)&local_27c[12] = v12;
                return;
            }
            v18 = *(uint32_u *)&local_148[4];
            v19 = *(uint32_u *)&g_14a1f18f4;
            v20 = *(uint64_u *)&g_14a1f18f8;
            v21 = v17->f0x10_64;
            *(uint64_u *)&local_2a8[32] = v18;
            *(uint32_u *)&local_2a8[40] = v19;
            *(uint64_u *)&local_27c[28] = v20;
            *(uint64_u *)&local_27c[20] = v21;
            v22 = 0;
            v23 = 0;
            for (;;) {
                sub_144f52410(*(uint64_u *)&local_27c[20], local_27c, v22);
                if (*(uint32_u *)&local_2a8[32] == 0) goto continue_b27;
                v24 = *(uint32_u *)local_27c;
                v25 = v24 & 0x3fffff;
                v26 = 0;
                while ((v27 = *(uint32_u *)(local_2a8 + v26 + 360) & 0x3fffff, (uint8_t)(v27 == 0x3fffff ? (uint32_t)(v25 == 0x3fffff) : (uint32_t)((v25 == v27) & (v25 != 0x3fffff))) != 1)) {
                    v26 = v26 + 4;
                    if (v18 << 2 == v26) goto continue_b27;
                }
                if ((uint32_t)sub_145024890(*(uint32_u *)&local_2a8[40], *(uint64_u *)&local_27c[28], v24) == -1) goto continue_b27;
                v28 = (struct s_141ffaea0_37 *)sub_144e929d0(v24);
                if (v28 == NULL) goto continue_b27;
                if ((v28->f0x84_8 & 8) == 0) goto continue_b27;
                if (v2 != NULL) {
                    if ((uint8_t)sub_140576e90((uint8_t)v28->f0x404_32, (uint16_t)v28->f0x418_32, v2->f0xc_32, v2->f0x2b_8) == 0) goto continue_b27;
                }
                v29 = (uint64_t)local_2a8 + ((uint64_t)v23 << 3);
                *(uint32_u *)(v29 + 96) = v24;
                *(uint32_u *)(v29 + 100) = v16;
                if (v23 == 31) {
                    v23 = 32;
                    goto L_b34;
                }
                v23 = v23 + 1;
            continue_b27:
                v30 = v22 + 1;
                if (v30 >= v17->f0x18_16) goto L_b28;
                v22 = v30;
            }
        }
    }
    v31 = *(uint32_u *)&local_148[4];
    if (v31 == 0) {
        v12 = 0x3fffff;
        *(uint32_u *)*(uint64_u *)&local_27c[12] = v12;
        return;
    }
    v32 = *(uint32_u *)&g_14a1f18f4;
    v33 = *(ptr_u *)&g_14a1f18f8;
    v34 = 0;
    v23 = 0;
    do {
        v35 = *(uint32_u *)(local_2a8 + (v34 << 2) + 360);
        if ((uint32_t)sub_145024890(v32, v33, v35) == -1) goto continue_b53;
        v36 = (struct s_141ffaea0_38 *)sub_144e929d0(v35);
        if (v36 == NULL) goto continue_b53;
        if ((v36->f0x84_8 & 8) == 0) goto continue_b53;
        if (v2 != NULL) {
            if ((uint8_t)sub_140576e90((uint8_t)v36->f0x404_32, (uint16_t)v36->f0x418_32, v2->f0xc_32, v2->f0x2b_8) == 0) goto continue_b53;
        }
        v37 = (uint64_t)local_2a8 + ((uint64_t)v23 << 3);
        *(uint32_u *)(v37 + 96) = v35;
        *(uint32_u *)(v37 + 100) = 0xffffffff;
        if (v23 == 31) {
            v23 = 32;
            goto L_b34;
        }
        v23 = v23 + 1;
    continue_b53:
        v34 = v34 + 1;
    } while (v31 != v34);
L_b28:
    if (v23 == 1) {
        v38 = (uint64_t)local_244;
        v39 = (uint64_t)local_248;
        *(uint32_u *)*(uint64_u *)&local_27c[4] = *(uint32_u *)v38;
        v12 = *(uint32_u *)v39;
        *(uint32_u *)*(uint64_u *)&local_27c[12] = v12;
        return;
    }
    if (v23 == 0) {
        v12 = 0x3fffff;
        *(uint32_u *)*(uint64_u *)&local_27c[12] = v12;
        return;
    }
L_b34:
    v40 = *(uint32_u *)&g_14a210bc8;
    v41 = *(uint64_u *)&g_146df5b88;
    if (v40 == 0) {
        v42 = -3.4028235e38f;
        v43 = 0;
        v44 = 0;
        do {
            v41 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
            v45 = f32_fma(0.0003051851f, (float)(int32_t)((uint32_t)v41 & 0x7fff), 10.0f);
            v43 = v45 > v42 ? v44 : v43;
            v46 = v44 + 1;
            v42 = f32_max_x86(v45, v42);
            v44 = v46;
        } while (v23 != v44);
        *(uint64_u *)&g_146df5b88 = v41;
        v47 = (uint64_t)local_248 + ((uint64_t)v43 << 3);
        v48 = v47 + 4;
    } else {
        v49 = *(ptr_u *)&g_14a210bd0;
        *(uint64_u *)&local_2a8[32] = v23;
        v50 = 0;
        v51 = -3.4028235e38f;
        v52 = 0;
        do {
            v53 = *(uint32_u *)(local_2a8 + (v50 << 3) + 96) & 0x3fffff;
            v54 = v53 == 0x3fffff;
            v55 = v54 ? 0xffffffff : v53;
            v56 = (uint8_t)v55 & 0x7f;
            v57 = v55 >> 7;
            for (;;) {
                v58 = v57 & (v40 - 1);
                v59 = v49 + (uint64_t)v58 * 272;
                v60 = *(uint128_t *)v59;
                v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v61 != 0) {
                    v62 = (uint16_t)v61;
                    do {
                        v63 = ctz32(v62);
                        v64 = *(uint32_u *)(v59 + 16 + (v63 << 4)) & 0x3fffff;
                        if ((uint8_t)(v64 != 0x3fffff ? (uint32_t)((v53 == v64) & (v53 != 0x3fffff)) : (uint32_t)v54) == 0) goto continue_141ffb36a;
                        v65 = (v58 << 4) | v63;
                        if (v65 == -1) {
                            v66 = 0;
                            goto break_b42;
                        }
                        v66 = *(uint32_u *)(v49 + (uint64_t)(v65 >> 4) * 272 + ((v63 & 0xf) << 4) + 28);
                        goto break_b42;
                    continue_141ffb36a:
                        v67 = (v62 - 1) & v62;
                        v62 = v67;
                    } while (v62 != 0);
                }
                if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) {
                    v66 = 0;
                    break;
                }
                v57 = v58 + 1;
            }
        break_b42:
            v41 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
            *(uint64_u *)&g_146df5b88 = v41;
            v68 = f32_fma((float)(int32_t)((uint32_t)v41 & 0x7fff), 0.0003051851f, 10.0f - (float)v66);
            v52 = v68 > v51 ? (uint32_t)v50 : v52;
            v50 = v50 + 1;
            v51 = f32_max_x86(v68, v51);
        } while (v50 != *(uint64_u *)&local_2a8[32]);
        v47 = (uint64_t)local_248 + ((uint64_t)v52 << 3);
        v48 = v47 + 4;
    }
    *(uint32_u *)*(uint64_u *)&local_27c[4] = *(uint32_u *)v48;
    v12 = *(uint32_u *)v47;
    *(uint32_u *)*(uint64_u *)&local_27c[12] = v12;
    return;
}
