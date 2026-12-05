#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a2f90.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/144351990.h"
#include "unsorted/144df2420.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1450655e0.h"
#include "unsorted/145065a00.h"
#include "unsorted/1451fea80.h"

uint64_t sub_1455a2f90(struct s_1455a2f90_0 *a1, struct s_1455a2f90_1 *a2, struct s_1455a2f90_2 *a3, struct s_1455a2f90_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v5, v6, v9, v10, v14, v15, v19, v20, v23, v24, v25, v28, v31, v32, v35, v40;
    void *v2, *v26, *v27, *v29, *v33, *v37;
    struct s_1455a2f90_32 *v3;
    uint32_t v4, v8, v13, v18, v22, v30;
    struct s_1455a2f90_33 *v7;
    struct s_1455a2f90_34 *v11;
    struct s_1455a2f90_35 *v12;
    struct s_1455a2f90_36 *v16;
    struct s_1455a2f90_37 *v17;
    struct s_1455a2f90_38 *v21;
    struct s_1455a2f90_40 *v34;
    struct s_1455a2f90_42 *v36;
    uint8_t v38, v39;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[12];

    v1 = (int32_t)a7;
    local_60 = v1;
    v2 = (void *)a1 + v1 * 368;
    sub_14505ef20(a3, local_50);
    v3 = *(ptr_u *)local_50;
    v4 = *(uint32_u *)&local_50[8];
    v5 = *(uint64_u *)(v3->f0x0_64 + 240);
    if (v5 != (uint64_t)sub_144e05fe0) {
        v6 = ((fn_t)v5)(v3, v4);
    } else {
        v6 = sub_144e05fe0(v3, v4);
    }
    *(uint32_u *)(v2 + 0x3800) = v6;
    v7 = (struct s_1455a2f90_33 *)a3->f0x0_64;
    v8 = a3->f0x8_32;
    v9 = *(uint64_u *)(v7->f0x0_64 + 240);
    if (v9 != (uint64_t)sub_144e05fe0) {
        v10 = ((fn_t)v9)(v7, v8);
    } else {
        v10 = sub_144e05fe0(v7, v8);
    }
    *(uint32_u *)(v2 + 0x3804) = v10;
    v11 = (struct s_1455a2f90_34 *)a5;
    local_58 = (uint64_t)a4;
    v12 = (struct s_1455a2f90_35 *)a4->f0x0_64;
    v13 = a4->f0x8_32;
    v14 = *(uint64_u *)(v12->f0x0_64 + 240);
    if (v14 != (uint64_t)sub_144e05fe0) {
        v15 = ((fn_t)v14)(v12, v13);
    } else {
        v15 = sub_144e05fe0(v12, v13);
    }
    *(uint32_u *)(v2 + 0x3808) = v15;
    v16 = (struct s_1455a2f90_36 *)a6;
    v17 = (struct s_1455a2f90_37 *)v11->f0x0_64;
    v18 = v11->f0x8_32;
    v19 = *(uint64_u *)(v17->f0x0_64 + 240);
    if (v19 != (uint64_t)sub_144e05fe0) {
        v20 = ((fn_t)v19)(v17, v18);
    } else {
        v20 = sub_144e05fe0(v17, v18);
    }
    *(uint32_u *)(v2 + 0x380c) = v20;
    v21 = (struct s_1455a2f90_38 *)v16->f0x0_64;
    v22 = v16->f0x8_32;
    v23 = *(uint64_u *)(v21->f0x0_64 + 240);
    if (v23 != (uint64_t)sub_144e05fe0) {
        v24 = ((fn_t)v23)(v21, v22);
    } else {
        v24 = sub_144e05fe0(v21, v22);
    }
    *(uint32_u *)(v2 + 0x3810) = v24;
    v25 = local_60;
    v26 = v2 + 0x3964;
    *(uint8_t *)v26 = *(uint8_t *)v26 | 0x10;
    *(uint32_u *)(v2 + 0x3948) = 0x38d1b717;
    v27 = (void *)a1 + 0x61c0;
    *(uint8_t *)((void *)a1 + v25 + 0x637c) = 0;
    v28 = sub_145065a00(a1, a2->f0x0_32, v27, a3, 0);
    v29 = v2 + 0x3820;
    *(uint64_u *)v29 = v28;
    *(uint64_u *)(v2 + 0x3828) = sub_145065a00(a1, a2->f0x0_32, v27, local_58, 0);
    v30 = a2->f0x8_32;
    if (v30 != 0) {
        v31 = v30;
    } else {
        v31 = a2->f0x0_32;
    }
    *(uint64_u *)(v2 + 0x3830) = sub_145065a00(a1, v31, v27, v11, 0);
    *(uint64_u *)(v2 + 0x3838) = sub_145065a00(a1, a2->f0x0_32, v27, v16, 0);
    if (v16->f0x0_64 != 0) {
        v32 = sub_145065a00(a1, a2->f0x0_32, v27, v16, 0);
        *(uint64_u *)((void *)a1 + (local_60 << 3) + 0x3ae0) = v32;
    }
    v33 = *(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 0x3b30);
    if (*(uint8_t *)(v33 + 122) != 255 || *(uint8_t *)(v33 + 124) != 255) {
        *(uint64_u *)(v2 + 0x3910) = 0x8000000080000000;
        *(uint64_u *)(v2 + 0x3918) = 0x80000000bf800000;
    }
    v34 = (struct s_1455a2f90_40 *)sub_1451fece0(a1->f0x10_64, (uint8_t)((uint32_t)(a7 == 1) | 4));
    if (v34 != NULL) {
        v35 = *(uint64_u *)(v34->f0x0_64 + 8);
        if (v35 != (uint64_t)class_1465e5d90__vf1) {
            v36 = (struct s_1455a2f90_42 *)((fn_t)v35)(v34);
            v37 = *(ptr_u *)&g_146dbf2d8;
            v38 = v36 == NULL;
            v39 = v38;
            if (((v36 == v37) | v38) == 0) {
                for (;;) {
                    v36 = (struct s_1455a2f90_42 *)v36->f0x8_64;
                    v39 = v36 == NULL;
                    if (((v36 != NULL) & (v36 != v37)) == 0) break;
                }
            }
            if (v39 != 0) goto L_b20;
        } else if (*(uint64_u *)&g_146dbf2d8 == 0) goto L_b20;
        *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xef) | (v34->f0x14_8 << 4);
        if (v34->f0x15_8 != 0) {
            v40 = *(uint64_u *)v29;
            *(uint64_u *)(v2 + 0x3930) = v40;
            return v40;
        }
    }
L_b20:
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 592) == 1) {
        v40 = *(uint64_u *)v29;
        *(uint64_u *)(v2 + 0x3930) = v40;
        return v40;
    }
    v40 = 0;
    *(uint64_u *)(v2 + 0x3930) = v40;
    return v40;
}
