#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb59e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401ce460.h"
#include "unsorted/140260530.h"
#include "unsorted/141401460.h"
#include "unsorted/141672460.h"
#include "unsorted/141d4f830.h"
#include "unsorted/141eb5d50.h"
#include "unsorted/144d9a260.h"

int32_t sub_141eb59e0(struct s_141eb59e0_0 *a1, struct s_141eb59e0_1 *a2)
{
    uint128_t xmm6;
    uint64_t rax;
    uint16_t v1, v9, v28, v34;
    uint128_t v2;
    struct s_141eb59e0_32 *v3;
    uint32_t v4, v10, v16, v31;
    void *v5, *v7, *v15, *v19, *v22, *v29;
    uint64_t v6, v8, v11, v12, v13, v14, v17, v18, v20, v21, v27, v32;
    int32_t v23, v25, v33;
    bool v24;
    struct s_141eb59e0_33 *v26;
    struct s_141eb59e0_34 *v30;
    struct s_141d4f830_0 *v35;
    uint32_t local_78;
    uint8_t local_74[28];

    v1 = a2->f0x20_16;
    *(ptr_u *)&local_74[4] = a2;
    if (v1 == 0) {
        local_78 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = v_eq32x4(xmm6, xmm6);
        local_78 = (rax & 0xffffffffffffff00) | 1;
        v3 = (void *)a2 + 16;
        v4 = 0;
        do {
            v5 = (void *)v3->f0x8_64;
            v6 = v4;
            v7 = (void *)a1->f0x18_64;
            v8 = v6 * 5;
            v9 = a1->f0x20_16;
            v10 = *(uint32_u *)(v5 + v6 * 20);
            if (a1->f0x10_8 == 0) {
                if (v9 == 0) goto L_b13;
                v11 = 0;
                while (*(uint32_u *)(v7 + v11) != v10) {
                    v11 = v11 + 20;
                    if (((uint64_t)v9 << 2) + ((uint64_t)v9 << 4) == v11) goto L_b13;
                }
            } else {
                if (v9 == 0) goto L_b13;
                v12 = v9;
                v13 = (uint64_t)v7;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + v14 * 20);
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v10 ? v14 : ~v14 + v12;
                    v13 = v16 < v10 ? (uint64_t)v15 + 20 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == (uint64_t)v7 + (uint64_t)v9 * 20 || *(uint32_u *)v13 != v10) goto L_b13;
            }
            local_78 = 0;
            goto continue_b20;
        L_b13:
            a1->f0x10_8 = 0;
            if (v9 != a1->f0x22_16) {
                v17 = v9;
            } else {
                v18 = (uint64_t)v9 << 2;
                *(uint64_u *)&local_74[12] = v8;
                *(ptr_u *)&local_74[20] = v5;
                v19 = (void *)sub_144d9c140(4, (v18 + 64) * 5);
                v20 = v18 + ((uint64_t)v9 << 4);
                memcpy(v19, v7, v20);
                v21 = v20 + (uint64_t)v19;
                if (v19 != NULL) {
                    *(uint32_u *)v21 = 0;
                    *(uint128_u *)(v21 + 4) = v2;
                }
                *(uint32_u *)(v21 + 20) = 0;
                *(uint128_u *)(v21 + 24) = v2;
                *(uint32_u *)(v21 + 40) = 0;
                *(uint128_u *)(v21 + 44) = v2;
                *(uint32_u *)(v21 + 60) = 0;
                *(uint128_u *)(v21 + 64) = v2;
                *(uint32_u *)(v21 + 80) = 0;
                *(uint128_u *)(v21 + 84) = v2;
                *(uint32_u *)(v21 + 100) = 0;
                *(uint128_u *)(v21 + 104) = v2;
                *(uint32_u *)(v21 + 120) = 0;
                *(uint128_u *)(v21 + 124) = v2;
                *(uint32_u *)(v21 + 140) = 0;
                *(uint128_u *)(v21 + 144) = v2;
                *(uint32_u *)(v21 + 160) = 0;
                *(uint128_u *)(v21 + 164) = v2;
                *(uint32_u *)(v21 + 180) = 0;
                *(uint128_u *)(v21 + 184) = v2;
                *(uint32_u *)(v21 + 200) = 0;
                *(uint128_u *)(v21 + 204) = v2;
                *(uint32_u *)(v21 + 220) = 0;
                *(uint128_u *)(v21 + 224) = v2;
                *(uint32_u *)(v21 + 240) = 0;
                *(uint128_u *)(v21 + 244) = v2;
                *(uint32_u *)(v21 + 260) = 0;
                *(uint128_u *)(v21 + 264) = v2;
                *(uint32_u *)(v21 + 280) = 0;
                *(uint128_u *)(v21 + 284) = v2;
                *(uint32_u *)(v21 + 300) = 0;
                *(uint128_u *)(v21 + 304) = v2;
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                v8 = *(uint64_u *)&local_74[12];
                a1->f0x22_16 = v9 + 16;
                a1->f0x18_64 = (uint64_t)v19;
                v17 = a1->f0x20_16;
                v5 = *(ptr_u *)&local_74[20];
                v7 = v19;
            }
            a1->f0x20_16 = v17 + 1;
            v22 = v7 + (uint64_t)(uint16_t)v17 * 20;
            *(uint32_u *)v22 = v10;
            *(uint128_u *)(v22 + 4) = *(uint128_u *)(v5 + (v8 << 2) + 4);
        continue_b20:
            v23 = v4 + 1;
            v24 = v23 >= v3->f0x10_16;
            v25 = v24 ? 0 : v23;
            v3 = v24 ? NULL : v3;
            v4 = v25;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    v26 = *(ptr_u *)&local_74[4];
    v27 = local_78;
    if (a1->f0x10_8 == 0) {
        v28 = a1->f0x20_16;
        if (v28 != 0) {
            v29 = (void *)a1->f0x18_64;
            sub_141eb5d50(v29, v29 + (uint64_t)v28 * 20, v28);
        }
        a1->f0x10_8 = 1;
    }
    if (v26->f0x38_16 != 0) {
        v30 = (void *)v26 + 40;
        v31 = 0;
        do {
            v32 = v30->f0x8_64 + ((uint64_t)v31 << 3);
            *(uint32_u *)local_74 = *(uint32_u *)v32;
            if ((uint8_t)sub_141672460((void *)a1 + 40, local_74, v32 + 4) == 0) {
                v27 = 0;
            }
            v33 = v31 + 1;
            if (v33 < v30->f0x10_16) {
                v31 = v33;
            } else {
                v31 = 0;
                v30 = NULL;
            }
        } while (((v30 != NULL) | (v31 != 0)) != 0);
    }
    if (a1->f0x28_8 == 0) {
        v34 = a1->f0x38_16;
        if (v34 != 0) {
            v35 = (struct s_141d4f830_0 *)a1->f0x30_64;
            sub_141d4f830(v35, (void *)v35 + ((uint64_t)v34 << 3), v34);
        }
        a1->f0x28_8 = 1;
    }
    *(uint128_u *)a1 = *(uint128_u *)v26;
    return (v27 & 0xffffffffffffff00) | ((uint8_t)v27 & 1);
}
