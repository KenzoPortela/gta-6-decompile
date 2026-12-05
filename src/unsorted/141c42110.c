#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c42110.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/140070400.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1401acbb0.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140d5cf40.h"
#include "unsorted/140d5f820.h"
#include "unsorted/144dd5cf0.h"

void sub_141c42110(struct class_1466503a0 *a1, struct s_141c42110_1 *a2)
{
    struct s_141c42110_32 *v1, *v5, *v7;
    struct s_141c42110_33 *v2, *v6, *v8;
    uint32_t v3, v4, v9, v10, v13, v14, v16, v17, v19, v23, v26, v27, v32, v33, v34, v38, v40, v56;
    struct s_141c42110_35 *v11;
    struct s_141c42110_36 *v12;
    uint64_t v15, v18, v21, v28, v29, v31, v36, v41, v44, v47, v53, v55, v57, v58, v63, v65;
    struct s_141c42110_37 *v20;
    bool v22, v37;
    struct s_141c42110_38 *v24;
    float v25, v49, v67, v71, v72, v74;
    void *v30, *v66, *v70, *v73;
    struct s_141c42110_39 *v35;
    struct s_141c42110_40 *v39;
    struct class_1466503a0 *v42;
    struct s_141c42110_41 *v43;
    int64_t v45, v46;
    struct s_141c42110_42 *v48, *v59, *v68;
    struct s_141c42110_43 *v50;
    int32_t v51, v52, v61, v62;
    uint8_t v54, v64;
    struct s_141c42110_44 *v60;
    uint128_t v69;
    uint8_t local_c8[80];

    v1 = (struct s_141c42110_32 *)a1->f0x940_64;
    if (v1 != NULL) {
        v2 = (struct s_141c42110_33 *)v1->f0x18_64;
        v3 = v1->f0x10_32;
        v1->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = v2->f0x10_32;
            v2->f0x10_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x940_64 = 0;
    }
    a1->f0xb9d_8 = a1->f0xb9d_8 & 0xf7;
    a1->f0x9a8_32 = 0;
    v5 = (struct s_141c42110_32 *)a2->f0x8_64;
    if (v5 == NULL) {
        return;
    }
    if ((*(uint8_t *)(a2->f0x20_64 + 187) & 4) == 0) {
        return;
    }
    v5->f0x10_32 = v5->f0x10_32 + 1;
    v6 = (struct s_141c42110_33 *)v5->f0x18_64;
    if (v6 != NULL) {
        v6->f0x10_32 = v6->f0x10_32 + 1;
    }
    v7 = (struct s_141c42110_32 *)a1->f0x940_64;
    if (v7 != NULL) {
        v8 = (struct s_141c42110_33 *)v7->f0x18_64;
        v9 = v7->f0x10_32;
        v7->f0x10_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
        if (v8 != NULL) {
            v10 = v8->f0x10_32;
            v8->f0x10_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        }
    }
    a1->f0x940_64 = (uint64_t)v5;
    v11 = (struct s_141c42110_35 *)a2->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_141c42110_36 *)v11->f0x40_64;
    *(ptr_u *)&local_c8[64] = a2;
    *(ptr_u *)&local_c8[72] = a1;
    *(ptr_u *)local_c8 = v12;
    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_c8[48] = 0x20f33c47;
    v13 = v12->f0x1c_32;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[8] = 0xffffffff;
    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
    v14 = v13 & 0x7fffffff;
    if (v14 == 0) {
        return;
    }
    *(uint64_u *)&local_c8[56] = v14;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    for (;;) {
        v19 = (int32_t)(v15 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v15 & 0x1f);
        if ((v19 & v16) == 0) {
            v20 = *(ptr_u *)local_c8;
            v21 = v20->f0x20_64;
            v22 = (uint8_t)sub_140a0dee0(local_c8, (v21 != 1 ? v21 + (uint64_t)v20 + 32 : 0) + v18) != 0;
            if (v22) {
                v23 = v19;
            } else {
                v23 = 0;
            }
            if (v22) break;
            v16 = v16 | v19;
            v17 = v17 | v23;
        } else if ((v19 & v17) != 0) break;
        v18 = v18 + 80;
        if (((uint64_t)v14 << 4) + ((uint64_t)v14 << 6) == v18) {
            v15 = *(uint64_u *)&local_c8[56];
            break;
        }
        v15 = v15 + 1;
    }
    v24 = *(ptr_u *)local_c8;
    v25 = *(float_u *)&local_c8[32];
    v26 = v24->f0x1c_32;
    *(uint32_u *)&local_c8[16] = v15;
    v27 = v26 & 0x7fffffff;
    if (!(v25 > 0.0f)) {
        v28 = 0;
    } else {
        if (v27 == 0) {
            return;
        }
        v29 = v24->f0x20_64;
        v30 = (void *)((v29 == 1 ? 0 : v29 + (uint64_t)v24 + 32) + 72);
        v28 = 0;
        while (!(*(float_u *)v30 >= v25)) {
            v28 = v28 + 1;
            if (v27 == v28) {
                v28 = 0;
                break;
            }
            v30 = v30 + 80;
        }
    }
    *(uint32_u *)&local_c8[12] = v28;
    *(uint32_u *)&local_c8[8] = 0xffffffff;
    *(uint32_u *)&local_c8[28] = 0;
    *(uint64_u *)&local_c8[20] = 0xffffffff;
    if (v27 == 0) {
        return;
    }
    v31 = 0;
    v32 = 0;
    v33 = 0;
    for (;;) {
        v34 = (int32_t)(v31 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v31 & 0x1f);
        if ((v34 & v32) == 0) {
            v35 = *(ptr_u *)local_c8;
            v36 = v35->f0x20_64;
            v37 = (uint8_t)sub_140a0dee0(local_c8, (uint64_t)((uint32_t)(v28 + v31) % v27) * 80 + (v36 != 1 ? v36 + (uint64_t)v35 + 32 : 0)) != 0;
            if (v37) break;
            v32 = v32 | v34;
            v33 = v33 | (v37 ? v34 : 0);
        } else if ((v34 & v33) != 0) break;
        v38 = (uint32_t)v31 + 1;
        if (v27 == v38) {
            v31 = v27;
            break;
        }
        v31 = v38;
    }
    v39 = *(ptr_u *)local_c8;
    v40 = v39->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v31 >= v40) {
        return;
    }
    v41 = v39->f0x20_64;
    v42 = *(ptr_u *)&local_c8[72];
    v43 = *(ptr_u *)&local_c8[64];
    v44 = (uint64_t)&v39->f0x20_64 + v41;
    if (((v44 == 0) | (v41 == 1)) != 0) {
        return;
    }
    v45 = (int32_t)((uint32_t)v31 + *(uint32_u *)&local_c8[12]);
    v46 = v45 / v40;
    if ((int32_t)v46 != v46) __trap("de");
    v47 = (uint32_t)(v45 % v40);
    v48 = (struct s_141c42110_42 *)v43->f0x8_64;
    if (v48 == NULL) {
        return;
    }
    v49 = *(float_u *)(v44 + v47 * 80 + 72);
    *(uint64_u *)local_c8 = v48->f0x40_64;
    *(uint64_u *)&local_c8[8] = 0xffffffff;
    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_c8[40] = 0xdfafbd8c;
    sub_144dd6e40(local_c8);
    v50 = *(ptr_u *)local_c8;
    v51 = *(uint32_u *)&local_c8[8];
    v52 = v50->f0x1c_32 & 0x7fffffff;
    if (((v51 >= *(int32_u *)&local_c8[16]) & (v51 < v52)) != 0) {
        v53 = v50->f0x20_64;
        v54 = v53 == 1;
        v55 = (uint64_t)&v50->f0x20_64 + v53;
        if (((v55 == 0) | v54) == 0) {
            v56 = v51;
            v57 = (uint32_t)v52;
            v58 = (__clobbered_r9 & 0xffffffffffffff00) | v54;
            goto L_b45;
        }
    }
    v59 = (struct s_141c42110_42 *)v43->f0x8_64;
    if (v59 == NULL) {
        return;
    }
    *(uint64_u *)local_c8 = v59->f0x40_64;
    *(uint64_u *)&local_c8[8] = 0xffffffff;
    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_c8[40] = 0xc1e9c6e6;
    sub_144dd6e40(local_c8);
    v60 = *(ptr_u *)local_c8;
    v61 = *(uint32_u *)&local_c8[8];
    v62 = v60->f0x1c_32 & 0x7fffffff;
    if (((v61 >= *(int32_u *)&local_c8[16]) & (v61 < v62)) == 0) {
        return;
    }
    v63 = v60->f0x20_64;
    v64 = v63 == 1;
    v55 = (uint64_t)&v60->f0x20_64 + v63;
    if (((v55 == 0) | v64) != 0) {
        return;
    }
    v56 = v61;
    v57 = (uint32_t)v62;
    v58 = (__clobbered_r9 & 0xffffffffffffff00) | v64;
L_b45:
    v65 = (uint32_t)((int32_t)(v56 + *(uint32_u *)&local_c8[12]) % (int32_t)v57);
    v66 = (void *)(v55 + v65 * 80);
    v67 = (*(float_u *)(v66 + 76) + *(float_u *)(v66 + 72)) * 0.5f;
    if (v67 >= 0.0f) {
        v68 = (struct s_141c42110_42 *)v43->f0x8_64;
        v69 = VCALL(v68, 4)(v68, v65, v57, v58);
        v70 = (void *)v43->f0x0_64;
        v71 = as_f32((uint32_t)v69) * v67;
        v72 = v49 * as_f32((uint32_t)VCALL(v70, 4)(v70));
        if (v72 >= v71) {
            v73 = (void *)v43->f0x0_64;
            v74 = as_f32((uint32_t)VCALL(v73, 4)(v73));
            v42->f0x9a8_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v74) & (uint128_t)as_u32((v72 - v71) / v74);
        }
    }
    return;
}
