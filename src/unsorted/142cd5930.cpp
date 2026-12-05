#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd5930.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006abe0.h"
#include "unsorted/140114120.h"
#include "unsorted/140132370.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140447980.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/140bde490.h"
#include "unsorted/1411113e0.h"
#include "unsorted/141743130.h"
#include "unsorted/141a15c20.h"
#include "unsorted/142cd5870.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144efb210.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144fe0120.h"
#include "unsorted/14506d5a0.h"

void class_14635fd40::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd5930_32 *v1;
    uint64_t v2, v12, v17, v33, v40;
    uint32_t v3, v6, v7, v11, v14, v18, v20, v21, v30, v31, v32, v41, v43, v44;
    struct s_142cd5930_33 *v4;
    uint8_t v5, v8;
    struct s_144f01450_0 *v9;
    struct s_142cd5930_34 *v10;
    struct s_142cd5930_35 *v13;
    uint128_t v15, v25, v26, v27, v38, v48, v49, v50;
    void *v16, *v22, *v23, *v35, *v39, *v45, *v46, *v51;
    struct s_142cd5930_36 *v19;
    float v24, v47;
    struct s_140447980_0 *v28;
    struct s_140447980_0 *v29;
    struct s_142cd5930_38 *v34;
    struct s_142cd5930_37 *v36;
    uint16_t v37;
    struct s_142cd5930_40 *v42;
    struct s_142cd5930_41 *v52;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_142cd5930_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0xc_32)));
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_142cd5930_33 *)sub_144efb210(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = this->f0x1c_8;
    v6 = this->f0x10_32;
    v7 = this->f0x14_32;
    *(uint64_u *)&local_108[32] = v2;
    local_114 = v6;
    local_118 = v7;
    v8 = this->f0x1d_8;
    *(uint64_u *)&local_108[24] = v5 != 0 ? (uint64_t)v1 : 0;
    if (v8 == 1) {
        v9 = (struct s_144f01450_0 *)sub_144f013e0(v3);
        if (v9 != NULL) {
            sub_140133280(local_108, 1, 1);
            v10 = (struct s_142cd5930_34 *)sub_144f01450(v9);
            if (v10 != NULL) {
                v11 = v10->f0x125c_32;
                local_114 = v10->f0x1250_32;
                local_118 = v11;
            }
            sub_140133500(*(uint8_t *)local_108, *(uint8_t *)&local_108[1]);
        }
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, local_108);
    if (this->f0x1f_8 == 0) {
        if (this->f0x20_32 == 0 && this->f0x24_32 == 0 && this->f0x28_32 == 0) goto L_b40;
    }
    v12 = sub_1408e7d50(v4->f0x184_32);
    if (v12 != 0) {
        v13 = (struct s_142cd5930_35 *)sub_141111d50(((void *)(v12)));
        v14 = v13->f0x4_32;
        if (v14 != 0) {
            v15 = *(uint128_t *)local_108;
            v16 = (void *)v13->f0x8_64;
            v17 = 0;
            do {
                v18 = *(uint32_u *)(((char *)(v16)) + v17);
                if (v18 == 0x1ffff) goto continue_b39;
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v20 = v18 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v19->f0x30_32) != 0 || (v21 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b39;
                v22 = (void *)v19->f0x0_64;
                if (v22 == NULL) goto continue_b39;
                v23 = ((char *)(v22)) + v20 * v19->f0x8_32;
                if (v23 == v1) goto continue_b39;
                v24 = this->f0x18_f32;
                if (v24 != -1.0f) {
                    local_c8 = *(uint128_t *)(((char *)(v23)) + 112);
                    sub_144dc3790(&local_c8, &local_a8);
                    v25 = v_fsub32x4(v15, local_a8);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v24 * v24) goto continue_b39;
                }
                if (this->f0x2d_8 == 1) {
                    v28 = (struct s_140447980_0 *)sub_144fe0500(*(uint32_u *)(((char *)(v23)) + 156));
                    if (v28 != NULL) {
                        if ((uint8_t)sub_140447980(v28) != 0) goto continue_b39;
                    }
                }
                if (this->f0x2e_8 == 1) {
                    v29 = (struct s_140447980_0 *)sub_144fe0500(*(uint32_u *)(((char *)(v23)) + 156));
                    if (v29 == NULL) goto continue_b39;
                    if ((uint8_t)sub_140447980(v29) == 0) goto continue_b39;
                }
                v30 = this->f0x20_32;
                v31 = this->f0x24_32;
                v32 = this->f0x28_32;
                local_10c = v31;
                local_110 = v32;
                if ((v30 | v31 | v32) != 0) {
                    v33 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v23)) + 156))));
                    if (v33 == 0) goto continue_b39;
                    v34 = (struct s_142cd5930_38 *)sub_144ef6100(((void *)(v33)));
                    if ((~v34->f0x8_32 & v30) != 0 || (~v34->f0xc_32 & local_10c) != 0) goto continue_b39;
                    if ((~v34->f0x10_32 & local_110) != 0) goto continue_b39;
                }
                if (this->f0x1e_8 == 1) {
                    if (*(uint32_u *)(((char *)(v23)) + 160) != v1->f0xa0_32) goto continue_b39;
                }
                v35 = ((char *)(v23)) + 156;
                if ((uint8_t)sub_14506d5a0(*(uint32_u *)v35) == 0) goto continue_b39;
                v36 = (struct s_142cd5930_37 *)sub_140871a00();
                if (v36 != NULL) {
                    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v36))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_108[32])), local_114, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_108[24])), 0, 0xffffffff);
                    v36->f0xc4_32 = local_118;
                    sub_140871790(*(uint32_u *)v35, v36);
                }
            continue_b39:
                v17 = v17 + 8;
            } while ((uint64_t)v14 << 3 != v17);
        }
    }
L_b40:
    if (this->f0x2c_8 != 1) {
        return;
    }
    v37 = v4->f0xf8_16;
    if (v37 == 0) {
        return;
    }
    v38 = *(uint128_t *)local_108;
    v39 = (void *)v4->f0xf0_64;
    *(ptr_u *)&local_108[40] = v1;
    v40 = 0;
    do {
        v41 = *(uint32_u *)(*(uint64_u *)(((char *)(v39)) + v40) + 16);
        if (v41 == 0x1ffff) goto continue_b56;
        v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v43 = v41 & 0x1ffff;
        v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
        if ((~v44 & v42->f0x30_32) != 0 || (v44 & 0x7fe0000) != (v41 & 0xfffe0000)) goto continue_b56;
        v45 = (void *)v42->f0x0_64;
        if (v45 == NULL) goto continue_b56;
        v46 = ((char *)(v45)) + v43 * v42->f0x8_32;
        if (v46 == v1) goto continue_b56;
        v47 = this->f0x18_f32;
        if (v47 != -1.0f) {
            local_d8 = *(uint128_t *)(((char *)(v46)) + 112);
            sub_144dc3790(&local_d8, &local_b8);
            v48 = v_fsub32x4(v38, local_b8);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > v47 * v47) goto continue_b56;
        }
        if (this->f0x1e_8 == 1) {
            if (*(uint32_u *)(((char *)(v46)) + 160) != v1->f0xa0_32) goto continue_b56;
        }
        v51 = ((char *)(v46)) + 156;
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)v51) == 0) goto continue_b56;
        v52 = (struct s_142cd5930_41 *)sub_140871a00();
        if (v52 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v52))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_108[32])), local_114, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_108[24])), 0, 0xffffffff);
            v52->f0xc4_32 = local_118;
            v1 = ((struct s_14006abe0_32 *)(*(ptr_u *)&local_108[40]));
            sub_140871790(*(uint32_u *)v51, v52);
        }
    continue_b56:
        v40 = v40 + 8;
    } while ((uint32_t)v37 << 3 != v40);
    return;
}
