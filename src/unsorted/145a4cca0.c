#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a4cca0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140198950.h"
#include "unsorted/140253860.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/141876950.h"
#include "unsorted/141ced8e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"

void sub_145a4cca0(struct class_1461de510 *a1)
{
    struct s_145a4ced0_0 *v1;
    uint32_t v2, v8, v12, v16, v23;
    void *v3, *v5, *v13, *v15, *v21, *v24;
    uint64_t v4, v7, v9, v10, v14, v19, v22, v25, v26;
    uint8_t v6, v20;
    int32_t v11, v27;
    struct s_144dd3550_0 *v17;
    struct s_145a4cca0_32 *v18;
    uint8_t local_85;
    uint8_t local_84[4];
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[28];

    if (a1->f0x170_8 != 0) {
        return;
    }
    v1 = (struct s_145a4ced0_0 *)a1->f0xe0_64;
    if (v1 == NULL) {
        a1->f0x170_8 = 1;
        return;
    }
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0;
    sub_145a4ced0(v1, local_70);
    v2 = *(uint32_u *)&local_70[8];
    if (v2 != 0) {
        v3 = *(ptr_u *)local_70;
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            v6 = *(uint8_t *)(v5 + 4);
            if ((v6 & 8) != 0) {
                v7 = sub_144e66270(*(uint32_u *)v5);
                sub_141876950((uint32_t)v7, (v6 & 1) == 0, (v6 & 2) >> 1);
            } else {
                v8 = a1->f0x16c_32;
                v9 = sub_144e66270(*(uint32_u *)v5);
                if ((uint8_t)sub_141ced8e0((uint32_t)v9, (v6 & 1) == 0, (v6 & 2) >> 1, v8) == 0) goto L_b8;
            }
            if (a1->f0x168_32 != 32) {
                v10 = sub_144e66270(*(uint32_u *)v5);
                v11 = a1->f0x168_32;
                a1->f0x168_32 = v11 + 1;
                *(uint32_u *)((void *)a1 + ((int64_t)v11 << 2) + 232) = v10;
            }
        L_b8:
            v4 = v4 + 5;
            if ((uint64_t)v2 * 5 == v4) break;
        }
    }
    v12 = *(uint32_u *)&local_70[24];
    if (v12 == 0) {
        a1->f0x170_8 = 1;
        return;
    }
    v13 = *(ptr_u *)&local_70[16];
    v14 = 0;
    for (;;) {
        v15 = v13 + v14 * 5;
        v16 = *(uint32_u *)v15;
        v17 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v16, &local_74);
        v18 = (struct s_145a4cca0_32 *)sub_144dd3550(v17, local_74, 45);
        if (v18 != NULL) {
            if (v18->f0x4_16 != 0) {
                local_80 = (uint64_t)v18;
                v19 = 0;
                do {
                    v20 = *(uint8_t *)(v15 + 4);
                    if ((v20 & 8) != 0) {
                        v21 = (void *)local_80;
                        *(uint8_t *)local_84 = (v20 & 1) == 0;
                        v22 = sub_144e66270(*(uint32_u *)(v21 + (v19 << 2) + 8));
                        sub_141876950((uint32_t)v22, *(uint8_t *)local_84, (v20 & 2) >> 1);
                    } else {
                        v23 = a1->f0x16c_32;
                        v24 = (void *)local_80;
                        local_85 = (v20 & 1) == 0;
                        *(uint32_u *)local_84 = v23;
                        v25 = sub_144e66270(*(uint32_u *)(v24 + (v19 << 2) + 8));
                        if ((uint8_t)sub_141ced8e0((uint32_t)v25, local_85, (v20 & 2) >> 1, *(uint32_u *)local_84) == 0) goto continue_b26;
                    }
                    if (a1->f0x168_32 != 32) {
                        v26 = sub_144e66270(*(uint32_u *)(local_80 + (v19 << 2) + 8));
                        v27 = a1->f0x168_32;
                        a1->f0x168_32 = v27 + 1;
                        *(uint32_u *)((void *)a1 + ((int64_t)v27 << 2) + 232) = v26;
                    }
                continue_b26:
                    v19 = v19 + 1;
                } while (v19 < *(uint16_u *)(local_80 + 4));
            }
        }
        v14 = v14 + 1;
        if (v14 == v12) break;
    }
    a1->f0x170_8 = 1;
    return;
}

void sub_145a4ced0(struct s_145a4ced0_0 *a1, struct s_145a4ced0_1 *a2)
{
    void *v1, *v5;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t v6;

    a2->f0x20_64 = 37;
    v1 = (void *)a1 + 38;
    v2 = a1->f0x25_8;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (uint64_t)v2 * 5 + 38;
    v4 = *(uint8_t *)v3;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v5 = (void *)(v3 + 1);
    v6 = *(uint8_t *)v3;
    a2->f0x10_64 = (uint64_t)v5;
    a2->f0x18_32 = v6;
    a2->f0x28_64 = (v4 == 0 ? (uint64_t)v5 : v3 + (uint64_t)v4 * 5 + 1) - (uint64_t)a1;
    return;
}
