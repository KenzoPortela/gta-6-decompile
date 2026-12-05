#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450655e0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140b22f60.h"
#include "unsorted/140b22f70.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/1443519b0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145065a00.h"
#include "unsorted/1451fea80.h"

uint64_t class_14669ab70::vf10(struct s_140005a50_0 *a2, struct s_14001cf40_32 *a3, struct s_14001cf40_32 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v5, v6, v9, v10, v14, v15, v19, v20, v23, v24, v29, v30, v33, v37, v42;
    void *v2, *v26, *v28, *v31, *v34, *v35, *v39;
    struct s_1450655e0_32 *v3;
    uint32_t v4, v8, v13, v18, v22, v25;
    struct s_1450655e0_33 *v7;
    struct s_1450655e0_34 *v11;
    struct s_1450655e0_35 *v12;
    struct s_1450655e0_36 *v16;
    struct s_1450655e0_37 *v17;
    struct s_1450655e0_38 *v21;
    uint8_t v27, v40, v41;
    struct s_1450655e0_41 *v32;
    struct s_1450655e0_43 *v36;
    struct s_1450655e0_45 *v38;
    uint64_t local_58;
    uint8_t local_50[12];

    v1 = (int32_t)a7;
    local_58 = v1;
    v2 = ((char *)((void *)this)) + v1 * 464;
    sub_14505ef20(a3, ((struct s_14001cf40_32 *)(local_50)));
    v3 = ((struct class_146696f80 *)(*(ptr_u *)local_50));
    v4 = *(uint32_u *)&local_50[8];
    v5 = *(uint64_u *)(v3->f0x0_64 + 240);
    if (v5 != (uint64_t)sub_144e05fe0) {
        v6 = ((fn_t)v5)(v3, v4);
    } else {
        v6 = sub_144e05fe0(v3, v4);
    }
    *(uint32_u *)(((char *)(v2)) + 0x3460) = v6;
    v7 = (struct s_1450655e0_33 *)a3->f0x0_64;
    v8 = a3->f0x8_32;
    v9 = *(uint64_u *)(v7->f0x0_64 + 240);
    if (v9 != (uint64_t)sub_144e05fe0) {
        v10 = ((fn_t)v9)(v7, v8);
    } else {
        v10 = sub_144e05fe0(v7, v8);
    }
    *(uint32_u *)(((char *)(v2)) + 0x3464) = v10;
    v11 = (struct s_1450655e0_34 *)a5;
    v12 = (struct s_1450655e0_35 *)a4->f0x0_64;
    v13 = a4->f0x8_32;
    v14 = *(uint64_u *)(v12->f0x0_64 + 240);
    if (v14 != (uint64_t)sub_144e05fe0) {
        v15 = ((fn_t)v14)(v12, v13);
    } else {
        v15 = sub_144e05fe0(v12, v13);
    }
    *(uint32_u *)(((char *)(v2)) + 0x3468) = v15;
    v16 = (struct s_1450655e0_36 *)a6;
    v17 = (struct s_1450655e0_37 *)v11->f0x0_64;
    v18 = v11->f0x8_32;
    v19 = *(uint64_u *)(v17->f0x0_64 + 240);
    if (v19 != (uint64_t)sub_144e05fe0) {
        v20 = ((fn_t)v19)(v17, v18);
    } else {
        v20 = sub_144e05fe0(v17, v18);
    }
    *(uint32_u *)(((char *)(v2)) + 0x346c) = v20;
    v21 = (struct s_1450655e0_38 *)v16->f0x0_64;
    v22 = v16->f0x8_32;
    v23 = *(uint64_u *)(v21->f0x0_64 + 240);
    if (v23 != (uint64_t)sub_144e05fe0) {
        v24 = ((fn_t)v23)(v21, v22);
    } else {
        v24 = sub_144e05fe0(v21, v22);
    }
    v25 = a7;
    *(uint32_u *)(((char *)(v2)) + 0x3470) = v24;
    v26 = ((char *)(v2)) + 0x3621;
    v27 = *(uint8_t *)v26;
    *(uint32_u *)(((char *)(v2)) + 0x35e4) = 0x38d1b717;
    *(uint32_u *)(((char *)(v2)) + 0x35fc) = 0;
    *(uint8_t *)v26 = (v27 & 0xdd) | ((v25 == 1) << 1) | 0x20;
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 603)) != 0) {
        *(uint64_u *)(((char *)(v2)) + 0x35c0) = sub_145065a00(this, a2->f0x4_32, ((struct s_145065ec0_1 *)(((char *)((void *)this)) + 0x61c0)), a4, 0);
    }
    v28 = ((char *)((void *)this)) + 0x61c0;
    *(uint64_u *)(((char *)(v2)) + 0x3490) = sub_145065a00(this, a2->f0x0_32, ((struct s_145065ec0_1 *)(v28)), a3, 0);
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 606) == 0) {
        v29 = 0;
    } else {
        v29 = *(uint64_u *)(((char *)(v2)) + 0x35c0);
    }
    v30 = sub_145065a00(this, a2->f0x0_32, ((struct s_145065ec0_1 *)(v28)), a4, v29);
    v31 = ((char *)(v2)) + 0x3498;
    *(uint64_u *)v31 = v30;
    *(uint64_u *)(((char *)(v2)) + 0x34a0) = sub_145065a00(this, a2->f0x0_32, ((struct s_145065ec0_1 *)(v28)), ((struct s_14001cf40_32 *)(a5)), 0);
    *(uint64_u *)(((char *)(v2)) + 0x34a8) = sub_145065a00(this, a2->f0x0_32, ((struct s_145065ec0_1 *)(v28)), v16, 0);
    v32 = ((struct s_1450655e0_41 *)(*(ptr_u *)&g_14ab7ef10));
    *(uint8_t *)(((char *)(v2)) + 0x3620) = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v32->f0x25b_8) << 1;
    *(uint8_t *)v26 = (*(uint8_t *)v26 & 0x7f) | (v32->f0x25d_8 << 7);
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v32->f0x25b_8) == 0) {
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v32->f0x230_8) != 0) {
            sub_140b22f60();
            *(ptr_u *)(((char *)(v2)) + 0x35c0) = (void *)&g_149e457d0;
        }
    } else if (v32->f0x25c_8 != 1) {
        *(uint32_u *)(((char *)(v2)) + 0x3604) = 0;
    } else {
        *(uint32_u *)(((char *)(v2)) + 0x3604) = v32->f0x6f8_32;
    }
    v33 = local_58;
    *(uint8_t *)(((char *)((void *)this)) + v33 + 0x637a) = 1;
    v34 = ((char *)(v2)) + 0x35ec;
    *(uint64_u *)v34 = 0x3f4000003f000000;
    v35 = *(ptr_u *)*(uint64_u *)(this->f0x20_64 + 0x3b30);
    if (*(uint8_t *)(((char *)(v35)) + 122) != 255 || *(uint8_t *)(((char *)(v35)) + 124) != 255) {
        *(uint64_u *)(((char *)(v2)) + 0x35a0) = 0;
        *(uint64_u *)(((char *)(v2)) + 0x35a8) = 0x3f800000;
    }
    v36 = (struct s_1450655e0_43 *)sub_1451fece0(((struct s_1451fece0_0 *)(this->f0x10_64)), (uint8_t)(3 - (uint32_t)((*(uint8_t *)v26 & 2) == 0)));
    if (v36 != NULL) {
        v37 = *(uint64_u *)(v36->f0x0_64 + 8);
        if (v37 != (uint64_t)class_1465e5d80__vf1) {
            v38 = (struct s_1450655e0_45 *)((fn_t)v37)(v36);
            v39 = *(ptr_u *)&g_146dbf2a8;
            v40 = v38 == NULL;
            v41 = v40;
            if (((v38 == v39) | v40) == 0) {
                for (;;) {
                    v38 = (struct s_1450655e0_45 *)v38->f0x8_64;
                    v41 = v38 == NULL;
                    if (((v38 != NULL) & (v38 != v39)) == 0) break;
                }
            }
            if (v41 != 0) goto L_b23;
            v33 = local_58;
        } else if (*(uint64_u *)&g_146dbf2a8 == 0) goto L_b23;
        *(uint8_t *)(((char *)((void *)this)) + v33 + 0x637a) = v36->f0x10_8;
        *(uint64_u *)v34 = v36->f0x14_64;
        *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xdf) | (v36->f0x20_8 << 5);
        *(uint32_u *)(((char *)(v2)) + 0x35f4) = v36->f0x1c_32;
        if (v36->f0x21_8 != 0) {
            v42 = *(uint64_u *)v31;
            *(uint64_u *)(((char *)(v2)) + 0x35c8) = v42;
            return v42;
        }
    }
L_b23:
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 592) == 1) {
        v42 = *(uint64_u *)v31;
        *(uint64_u *)(((char *)(v2)) + 0x35c8) = v42;
        return v42;
    }
    v42 = 0;
    *(uint64_u *)(((char *)(v2)) + 0x35c8) = v42;
    return v42;
}
