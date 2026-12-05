#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207b400.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140005970.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401a3430.h"
#include "unsorted/140759c40.h"
#include "unsorted/1409b3860.h"
#include "unsorted/140b4a300.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"

void sub_14207b400(struct s_14207b400_0 *a1, struct s_14207b400_1 *a2)
{
    uint32_t v1, v5, v8, v9, v10, v13, v14, v18, v25, v28, v29;
    struct s_14207b400_33 *v2;
    uint64_t v3, v11, v15, v19, v22, v23, v26;
    struct s_14207b400_34 *v4;
    struct s_14207b400_35 *v6;
    struct s_14207b400_32 *v7, *v17;
    void *v12, *v16, *v20, *v21, *v24, *v27, *v30;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = a1->f0x50_32;
    if (v1 != 0) {
        v2 = (struct s_14207b400_33 *)a1->f0x48_64;
        v3 = (uint64_t)v1 * 152;
        for (;;) {
            v4 = (struct s_14207b400_34 *)sub_1401a3430(v2->f0x28_32);
            if (v4 != NULL) {
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v4->f0xf2_8) != 0) {
                    local_74 = 0;
                    v5 = v2->f0x8_32;
                    if ((~v5 & 0x3fffff) != 0) {
                        v6 = (struct s_14207b400_35 *)sub_144e929d0(v5);
                        if (v6 != NULL && (v6->f0x99_8 & 7) == 6) {
                            *(uint128_t *)local_68 = 0;
                            sub_14075e8d0(v2->f0x10_64, v2->f0x8c_32, &local_70);
                            sub_140b4b570(v6, local_70, local_68, 0, v4, 0, &local_6c, 0, &local_74);
                            a1->f0x1c_32 = local_6c;
                            v7 = (struct s_14207b400_32 *)a1->f0x20_64;
                            if (v7 != NULL) {
                                v8 = v7->f0x4_32;
                                v9 = local_74;
                                if (((v9 != 0) & (v8 != v7->f0x0_32)) == 1) {
                                    v7->f0x4_32 = v8 + 1;
                                    *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 2) + 8) = v9;
                                }
                            }
                        }
                    }
                    sub_14075e7c0(v2, local_68);
                    v10 = a2->f0x4_32;
                    if (v10 != a2->f0x0_32) {
                        v11 = v10;
                        v12 = (void *)a2->f0x8_64;
                    } else {
                        v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                        v12 = (void *)sub_144d9c140(4, ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3));
                        v14 = a2->f0x4_32;
                        if (v14 != 0) {
                            memcpy(v12, a2->f0x8_64, ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3));
                        }
                        v15 = a2->f0x8_64;
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                        }
                        a2->f0x8_64 = (uint64_t)v12;
                        a2->f0x0_32 = v13;
                        v11 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v11 + 1;
                    v16 = v12 + (uint64_t)(uint32_t)v11 * 12;
                    *(uint32_u *)(v16 + 8) = *(uint32_u *)&local_68[8];
                    *(uint64_u *)v16 = *(uint64_u *)local_68;
                }
            }
            if (v3 == 152) break;
            v2 = (void *)v2 + 152;
            v3 = v3 - 152;
        }
    }
    v17 = (struct s_14207b400_32 *)a1->f0x20_64;
    if (v17 == NULL) {
        return;
    }
    v18 = v17->f0x4_32;
    if (v18 <= 1) {
        return;
    }
    v19 = (uint64_t)v18 << 2;
    v20 = (void *)v17 + v19;
    v21 = v20 + 8;
    v22 = v19 - 4;
    v23 = 0;
    for (;;) {
        if (v22 == v23) {
            return;
        }
        v24 = (void *)v17 + v23;
        v25 = *(uint32_u *)(v24 + 8);
        v26 = v23 + 4;
        if (v25 != *(uint32_u *)(v24 + 12)) {
            v23 = v26;
        } else {
            break;
        }
    }
    v27 = (void *)v17 + 4 + v23 + 4;
    if (v27 != v20) {
        v28 = v25;
        do {
            v29 = *(uint32_u *)((void *)v17 + v26 + 12);
            if (v28 != v29) {
                v27 = v27 + 4;
                *(uint32_u *)v27 = v29;
            }
            v26 = v26 + 4;
            v28 = v29;
        } while (v22 != v26);
        v20 = v27;
    }
    v30 = v20 + 4;
    if (v30 != v21) {
        memmove(v30, v21, (void *)v17 + 8 + ((uint64_t)v17->f0x4_32 << 2) - (uint64_t)v21);
        v17->f0x4_32 = v17->f0x4_32 - (uint32_t)(((uint64_t)v21 - (uint64_t)v30) >> 2);
    }
    return;
}
