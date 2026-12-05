#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444837b0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/1414d9d20.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

void sub_1444837b0(uint32_t a1, struct s_1444837b0_1 *a2)
{
    struct s_1444837b0_32 *v1;
    struct s_1444837b0_33 *v2;
    uint32_t v3, v4, v9, v15, v16, v21;
    uint64_t v5, v6, v8, v12, v13, v17, v18, v20, v24, v25;
    void *v7, *v10, *v19, *v22;
    struct s_1451a42f0_0 *v11;
    struct s_1444837b0_34 *v14;
    struct s_1451a42f0_0 *v23;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = (struct s_1444837b0_32 *)sub_1414d9d20(a1);
    if (v1 == NULL) {
        *(uint128_u *)((void *)a2 + 12) = 0;
        *(uint128_u *)a2 = 0;
    } else {
        a2->f0x10_32 = v1->f0x30_32;
        a2->f0x18_32 = v1->f0x38_32;
        a2->f0x14_32 = v1->f0x34_32;
        a2->f0x0_64 = 0;
        sub_144f61f00(&local_44);
        v2 = (struct s_1444837b0_33 *)sub_144f61f30(local_44);
        local_50 = 0x20625b70cfd226ba;
        v3 = v2->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v2->f0x250_64;
            v6 = v4 & 0xcfd226ba;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0 && v8 != 0x20625b70cfd226ba) {
                do {
                    v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0x20625b70cfd226ba && v8 != 0);
            }
            if (v8 != 0) {
                v9 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v9) break;
                    v10 = (void *)(v5 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_14448389b;
                    if (v9 == v3) break;
                    v11 = *(ptr_u *)(v10 + 8);
                    if (v11 != NULL) goto L_b18;
                    goto L_b21;
                continue_14448389b:
                    v9 = v9 + 1;
                }
            }
        }
        v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v2->f0x270_64, 0x20625b70cfd226ba);
        if (v11 != NULL) {
            sub_140c27880((void *)v2 + 584, local_40, &local_50);
            if (*(uint8_t *)&local_40[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
            }
        L_b18:
            a2->f0x0_64 = sub_140aeb590(0, v1->f0x18_16, v11);
            if (v1->f0x18_16 != 0) {
                v12 = 0;
                v13 = 0;
                do {
                    sub_140e5eee0(a2->f0x0_64, v1->f0x10_64 + v12);
                    v13 = v13 + 1;
                    v12 = v12 + 8;
                } while (v13 < v1->f0x18_16);
            }
        }
    L_b21:
        sub_144f61f00(&local_44);
        v14 = (struct s_1444837b0_34 *)sub_144f61f30(local_44);
        local_50 = 0xfb9ed3d410edb0d9;
        v15 = v14->f0x248_32;
        if (v15 != 0) {
            v16 = v15 - 1;
            v17 = v14->f0x250_64;
            v18 = v16 & 0x10edb0d9;
            v19 = (void *)(v17 + (v18 << 4));
            v20 = *(uint64_u *)v19;
            if (v20 != 0xfb9ed3d410edb0d9 && v20 != 0) {
                do {
                    v18 = (uint32_t)(((v18 << 4) + (v17 + 16) - v17) >> 4) & v16;
                    v19 = (void *)(v17 + (v18 << 4));
                    v20 = *(uint64_u *)v19;
                } while (v20 != 0 && v20 != 0xfb9ed3d410edb0d9);
            }
            if (v20 != 0) {
                v21 = ((uint64_t)v19 - v17) >> 4;
                for (;;) {
                    if (v15 == v21) break;
                    v22 = (void *)(v17 + ((uint64_t)v21 << 4));
                    if (*(uint64_u *)v22 == 0) goto continue_1444839f3;
                    if (v21 == v15) break;
                    v23 = *(ptr_u *)(v22 + 8);
                    if (v23 != NULL) goto L_b37;
                    return;
                continue_1444839f3:
                    v21 = v21 + 1;
                }
            }
        }
        v23 = (struct s_1451a42f0_0 *)sub_140c275f0(v14->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v23 == NULL) {
            return;
        }
        sub_140c27880((void *)v14 + 584, local_40, &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v23;
        }
    L_b37:
        a2->f0x8_64 = sub_140aeb590(0, v1->f0x28_16, v23);
        if (v1->f0x28_16 != 0) {
            v24 = 0;
            v25 = 0;
            do {
                sub_140e5eee0(a2->f0x8_64, v1->f0x20_64 + v24);
                v25 = v25 + 1;
                v24 = v24 + 4;
            } while (v25 < v1->f0x28_16);
        }
    }
    return;
}
