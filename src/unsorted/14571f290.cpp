#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571f290.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/145282af0.h"
#include "unsorted/1453f0c50.h"
#include "unsorted/145b86540.h"

void *class_14663e700::vf10(void *a2, uint64_t a3, struct s_140596330_34 *a4, uint32_t a5, uint64_t a6)
{
    struct s_14571f290_33 *v1;
    uint64_t v2, v6, v12;
    uint8_t v3;
    uint32_t v4, v8, v9, v10, v11, v14, v15, v16;
    struct s_14571f290_37 *v5;
    struct s_14571f290_38 *v7;
    struct s_14571f290_36 *v13;
    uint8_t local_b8[24];
    uint8_t local_98[24];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    *(uint64_u *)&local_58[8] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)local_58 = 0;
    sub_1405960e0(((struct s_14041fc70_0 *)(local_98)), this);
    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_1405961f0(((struct s_1405961f0_0 *)(local_68)), v1, ((struct s_14041fc70_0 *)(local_98)), ((void *)(a3)), 2);
    if ((*(uint8_t *)local_58 & 0x1f) != 0) {
        v2 = *(uint64_u *)local_68;
        if (v2 != 2 && ((v2 < 2) & (uint8_t)v2) == 0) {
            *(uint32_u *)local_b8 = 0;
            *(uint64_u *)&local_b8[8] = 0;
            sub_140596160(local_68, local_78, v1, ((struct s_140dc9340_0 *)(local_b8)), 1);
            v3 = *(uint8_t *)local_78;
            if (v3 != 1) {
                *(uint8_t *)a2 = 0;
            } else {
                v4 = *(uint32_u *)local_b8 & 0x1f;
                if (v4 != 0) {
                    if (v4 == 10) {
                        v5 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_b8[16]));
                        if (v5->f0x8_64 + 128 == (uint64_t)v5) goto L_14571f4df;
                    } else if (v4 == 12 && *(uint64_u *)&local_b8[16] == 0) goto L_14571f4df;
                    v6 = a6;
                    *(uint32_u *)local_78 = a5;
                    sub_1411feaf0(v1, ((struct s_1411feaf0_1 *)(local_b8)), ((uint64_t)(local_98)), a4, ((uint64_t)(local_78)), v6, 0, 1);
                    goto L_b8;
                }
            L_14571f4df:
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_78)), 1006, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
                sub_1445df7b0(v1, local_78);
                v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_78[8]));
                v8 = v7->f0x18_32;
                v7->f0x18_32 = v8 - 1;
                if (v8 == 1) {
                    sub_140d0a190(v7, __noarg);
                }
            }
        L_b8:
            v9 = *(uint32_u *)local_b8;
            if ((v9 & 0x1e) > 9) {
                if ((v9 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
                }
            }
            if (v3 == 0) goto L_b11;
            *(uint8_t *)a2 = v1->f0xb8_8 ^ 1;
            goto L_b11;
        }
    }
    v10 = *(uint32_u *)local_98;
    if ((*(uint8_t *)(((char *)(sub_1453f0c50(v1, v10, ((void *)(*(uint64_u *)&local_98[16]))))) + 136) & 2) == 0) {
        v11 = v10 & 0x1f;
        if (v11 > 4 && v11 != 10) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_b8)), 1069, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
            sub_145b86540(v1, local_b8);
            v12 = (uint64_t)local_b8;
            goto L_b21;
        }
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_b8)), 1006, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
    sub_1445df7b0(v1, local_b8);
    v12 = (uint64_t)local_b8;
L_b21:
    v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v12 + 8)));
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 != 1) {
        *(uint8_t *)a2 = v1->f0xb8_8 ^ 1;
    } else {
        sub_140d0a190(v13, __noarg);
        *(uint8_t *)a2 = v1->f0xb8_8 ^ 1;
    }
L_b11:
    v15 = *(uint32_u *)local_98;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    v16 = *(uint32_u *)local_58;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    return a2;
}
