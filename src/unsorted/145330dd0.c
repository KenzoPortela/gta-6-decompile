#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145330dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140253860.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1407f26e0.h"
#include "unsorted/14102dcd0.h"
#include "unsorted/142fffca0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1453bbaf0.h"

void sub_145330dd0(uint64_t a1, struct s_145330dd0_1 *a2, struct s_145330dd0_2 *a3)
{
    int32_t v1, v11;
    struct s_145330dd0_32 *v2, *v43;
    struct s_145330dd0_33 *v3, *v6, *v12;
    uint64_t v4, v8, v14, v15, v18, v19;
    uint32_t v5, v9, v16, v17, v26, v28, v29, v30, v31, v33, v34, v37, v38, v39, v40, v41, v42;
    void *v7, *v13, *v27, *v35;
    struct s_145330dd0_34 *v10;
    int16_t v20, v59;
    struct s_1405f0b70_0 *v21;
    struct s_145330dd0_35 *v22, *v24;
    bool v23;
    struct s_145330dd0_37 *v25;
    uint128_t v32, v36, v45, v47, v52, v54, v56, v58;
    struct s_1405f0760_0 *v44;
    struct s_145330dd0_38 *v46;
    struct s_145330dd0_39 *v48;
    float v49, v50, v63, v64, v65;
    struct s_1405f0760_0 *v51;
    struct s_145330dd0_40 *v53;
    struct s_1405f0760_0 *v55;
    struct s_145330dd0_41 *v57;
    uint16_t v60, v61;
    struct s_145330dd0_44 *v62;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;

    v1 = a2->f0x0_32;
    v2 = (struct s_145330dd0_32 *)a3->f0x20_64;
    v3 = *(ptr_u *)&g_1493f35d0;
    if (v3 == NULL) {
        local_98 = 0;
    } else {
        v4 = v2->f0x60_64;
        if (v4 == 0) {
            local_98 = 0;
        } else {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v5 = v3->f0x14_32;
                if (v5 == 0) {
                    local_98 = 0;
                    goto L_b9;
                }
                v6 = (struct s_145330dd0_33 *)v3->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)((void *)v6 + v8);
                    v10 = v7 + v9;
                    if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v5 << 2 == v8) {
                        local_98 = 0;
                        goto L_b9;
                    }
                }
            } else {
                v11 = v3->f0x14_32 - 1;
                if (v11 < 0) {
                    local_98 = 0;
                    goto L_b9;
                }
                v12 = (struct s_145330dd0_33 *)v3->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)((void *)v12 + ((uint64_t)v16 << 2));
                    v10 = v13 + v17;
                    v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v4) break;
                    if (v18 > v4) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        local_98 = 0;
                        goto L_b9;
                    }
                }
            }
            if (v10 == NULL) {
                local_98 = 0;
            } else {
                local_98 = v10->f0x19_8 != 0 ? (uint64_t)v10 : 0;
            }
        }
    }
L_b9:
    v19 = sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    v20 = *(uint16_u *)(*(uint64_u *)v2->f0xf8_64 + ((int64_t)v1 << 1));
    if (v20 == -1) {
        return;
    }
    v21 = (struct s_1405f0b70_0 *)VCALL(a3, 82)(a3);
    if (v21 == NULL) {
        return;
    }
    local_7c = 0;
    sub_1405f0b70(v21, (uint32_t)v20, &local_7c);
    v22 = (struct s_145330dd0_35 *)sub_144fe37f0(a3->f0x9c_32);
    local_90 = a1;
    local_88 = v19;
    v23 = v22 == NULL;
    v24 = (struct s_145330dd0_35 *)(v23 ? (uint64_t)v22 : (uint64_t)v22 + 16);
    if (v23) {
        v25 = NULL;
    } else {
        v26 = v22->f0x30_32;
        if (v26 == 0) {
            v25 = NULL;
        } else {
            v27 = (void *)v22->f0x38_64;
            v28 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = (v30 >> 16) ^ v30;
            v32 = (uint8_t)v31 & 0x7f;
            v33 = v31 >> 7;
            for (;;) {
                v34 = v33 & (v26 - 1);
                v35 = v27 + (uint64_t)v34 * 144;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    v38 = (uint16_t)v37;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(v35 + ((uint64_t)v39 << 3) + 16) != v28) goto continue_145330f7d;
                        v40 = (v34 << 4) | v39;
                        if (v40 == -1) {
                            v25 = NULL;
                            goto L_b22;
                        }
                        v25 = *(ptr_u *)(v24->f0x18_64 + ((uint64_t)*(uint32_u *)((uint64_t)(v40 >> 4) * 144 + v24->f0x28_64 + ((uint64_t)(v39 & 0xf) << 3) + 20) << 3));
                        goto L_b22;
                    continue_145330f7d:
                        v41 = (v38 - 1) & v38;
                        v38 = v41;
                    } while (v38 != 0);
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                v33 = v34 + 1;
            }
            v25 = NULL;
        }
    }
L_b22:
    v42 = local_7c;
    v43 = (struct s_145330dd0_32 *)a3->f0x20_64;
    v44 = (struct s_1405f0760_0 *)local_98;
    v45 = sub_1405f0790(v43, v44, a2->f0x8_8, v42);
    v46 = (struct s_145330dd0_38 *)local_90;
    v46->f0x0_32 = v45;
    ((uint64_t (*)(FD_ANYARGS))sub_1405f0760)(v44, v42,   &v47);
    v46->f0x10_32 = v47;
    if (((uint32_t)v1 & 0xfffffffe) != 34 || v25 == NULL) {
        v48 = (struct s_145330dd0_39 *)local_88;
        v49 = as_f32((uint32_t)v45);
        v50 = as_f32((uint32_t)v47);
    } else {
        v48 = (struct s_145330dd0_39 *)local_88;
        if (v25->f0x1b0_8 != 1) {
            v49 = as_f32((uint32_t)v45);
            v50 = as_f32((uint32_t)v47);
        } else {
            v51 = (struct s_1405f0760_0 *)local_98;
            v52 = sub_1405f0790(v43, v51, 1, v42);
            v53 = (struct s_145330dd0_40 *)local_90;
            v53->f0x0_32 = v52;
            ((uint64_t (*)(FD_ANYARGS))sub_1405f0760)(v51, v42,   &v54);
            v53->f0x10_32 = v54;
            v49 = as_f32((uint32_t)v52);
            v50 = as_f32((uint32_t)v54);
        }
    }
    if (a2->f0xa_8 == 1) {
        v55 = (struct s_1405f0760_0 *)local_98;
        v56 = sub_1405f07f0(v43->f0x1fc_32, v55, v42);
        v57 = (struct s_145330dd0_41 *)local_90;
        if (as_f32((uint32_t)v56) > 0.0f) {
            v57->f0x0_32 = v56;
            ((uint64_t (*)(FD_ANYARGS))sub_1405f0760)(v55, v42,   &v58);
            v57->f0x10_32 = v58;
            v49 = as_f32((uint32_t)v56);
            v50 = as_f32((uint32_t)v58);
        }
    } else {
        v57 = (struct s_145330dd0_41 *)local_90;
    }
    v57->f0x4_64 = 0;
    v59 = (uint16_t)sub_1453bbaf0(v48, (uint32_t)v20);
    if (v59 != -1) {
        v60 = *(uint16_u *)(v48->f0x20_64 + (int64_t)v59 * 112 + 26);
        if (v60 != 0xffff) {
            v61 = *(uint16_u *)(v48->f0x28_64 + ((uint32_t)((uint64_t)v60 * 5) << 4) + 74);
            if (v61 != 0xffff) {
                v62 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v48->f0x10_64 + 32) + 112) + ((uint64_t)v61 << 3));
                if (v62 != NULL) {
                    v57->f0xc_32 = v62->f0x28_32;
                    v63 = v62->f0x20_f32;
                    v64 = v63 + v63;
                    goto L_b34;
                }
            }
        }
    }
    v65 = f32_max_x86(v49, 0.05f);
    v57->f0xc_f32 = v65;
    v57->f0x0_f32 = f32_max_x86(v65 + -0.1f, 0.04f);
    v64 = 0.25f;
L_b34:
    v57->f0x14_32 = as_u32(v64);
    if (v50 == 0.0f) {
        v57->f0x10_f32 = v64;
    }
    return;
}
