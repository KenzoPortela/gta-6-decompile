#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eb3420.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035c0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140b44d50.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141079700.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/142eb5c70.h"
#include "unsorted/143338920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int32_t sub_143eb3420(uint32_t a1, uint32_t a2, uint32_t a3, int32_t a4, uint64_t a5)
{
    struct s_142eb7eb0_0 *v1;
    uint64_t v2, v8, v9, v11, v17, v18, v19, v22;
    uint32_t v3, v6, v7, v12, v16;
    void *v4, *v10, *v13, *v20;
    struct s_143eb3420_32 *v5;
    struct s_1451a42f0_0 *v14;
    struct s_143eb3420_33 *v15;
    uint128_t v21;
    uint64_t local_158;
    uint32_t local_14c;
    uint8_t local_148[17];
    uint8_t local_130[16];
    uint8_t local_120[224];

    v1 = (struct s_142eb7eb0_0 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_143338d40(a3);
    if (v2 == 0) {
        return 0;
    }
    *(ptr_u *)&local_130[8] = local_120;
    *(uint64_u *)local_130 = 4;
    if ((uint8_t)sub_1408f8c70(v1, a2, (int64_t)a4, local_130, v2, 0) == 0) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(uint32_t)a4 & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)&local_130[4] != 0) {
            v4 = (void *)a5;
            sub_144f61f00(&local_14c);
            v5 = (struct s_143eb3420_32 *)sub_144f61f30(local_14c);
            local_158 = 0x631204c1d9d2e68f;
            v6 = v5->f0x248_32;
            if (v6 != 0) {
                v7 = v6 - 1;
                v8 = v5->f0x250_64;
                v9 = v7 & 0xd9d2e68f;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
                if (v11 != 0 && v11 != 0x631204c1d9d2e68f) {
                    do {
                        v9 = (uint32_t)(((v9 << 4) + (v8 + 16) - v8) >> 4) & v7;
                        v10 = (void *)(v8 + (v9 << 4));
                        v11 = *(uint64_u *)v10;
                    } while (v11 != 0x631204c1d9d2e68f && v11 != 0);
                }
                if (v11 != 0) {
                    v12 = ((uint64_t)v10 - v8) >> 4;
                    for (;;) {
                        if (v6 == v12) break;
                        v13 = (void *)(v8 + ((uint64_t)v12 << 4));
                        if (*(uint64_u *)v13 == 0) goto continue_143eb3567;
                        if (v12 == v6) break;
                        v14 = *(ptr_u *)(v13 + 8);
                        if (v14 != NULL) goto L_b21;
                        v15 = *(ptr_u *)v4;
                        goto L_b28;
                    continue_143eb3567:
                        v12 = v12 + 1;
                    }
                }
            }
            v14 = (struct s_1451a42f0_0 *)sub_140c275f0(v5->f0x270_64, 0x631204c1d9d2e68f);
            if (v14 == NULL) {
                v15 = *(ptr_u *)v4;
                goto L_b28;
            }
            sub_140c27880((void *)v5 + 584, local_148, &local_158);
            if (*(uint8_t *)&local_148[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_148 + ((uint64_t)*(uint32_u *)&local_148[12] << 4) + 8) = v14;
            }
        L_b21:
            v16 = *(uint32_u *)&local_130[4];
            v15 = *(ptr_u *)v4;
            if (v15 == NULL || v15->f0xc_32 < v16) {
                sub_1414a2360(v4, sub_140aeb590(v16, v16, v14));
                v15 = *(ptr_u *)v4;
            } else {
                v15->f0x8_32 = v16;
            }
            *(ptr_u *)v4 = v15;
        L_b28:
            if (v15 == NULL) {
                v3 = 0;
            } else if (v15->f0x8_32 != 0 && *(uint32_u *)&local_130[4] != 0) {
                v17 = 1;
                v18 = 0;
                for (;;) {
                    v19 = *(uint64_u *)&local_130[8] + v18;
                    v20 = (void *)v15 + (uint32_t)(v17 - 1) * v15->f0x10_32;
                    sub_141079700(v20 + 40, *(uint64_u *)v19, *(uint64_u *)(v19 + 8));
                    *(uint32_u *)(v20 + 56) = a2;
                    *(uint32_u *)(v20 + 60) = *(uint32_u *)(v19 + 48);
                    v21 = *(uint128_u *)(v19 + 32);
                    *(uint64_u *)(v20 + 64) = v_shuffle32x4(v21, v21, 0, 2, 2, 3);
                    v15 = *(ptr_u *)v4;
                    if (v17 >= v15->f0x8_32) break;
                    if (v17 >= *(uint32_u *)&local_130[4]) break;
                    v17 = v17 + 1;
                    v18 = v18 + 56;
                }
            }
        }
    }
    *(uint32_u *)&local_130[4] = 0;
    v22 = *(uint64_u *)&local_130[8];
    if ((uint64_t)local_120 != v22 && v22 != 0) {
        sub_144d9c130(v22);
    }
    return v3;
}
