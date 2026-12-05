#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445dede0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/140307190.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/1445e91b0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145b86540.h"

void sub_1445dede0(struct s_1445dede0_0 *a1, struct s_1445dede0_1 *a2, struct s_1445dede0_2 *a3, uint64_t a4)
{
    uint32_t v1, v5, v7, v8, v9, v11;
    uint64_t v2;
    void *v3;
    struct s_1445dede0_34 *v4;
    struct s_1445dede0_35 *v6;
    struct s_1445dede0_33 *v10;
    uint8_t local_a9;
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint8_t local_78[24];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;

    if ((a3->f0xc_32 & 7) != 1) {
        *(uint64_u *)&local_78[8] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)local_78 = 0;
        sub_140a869e0(local_58, a2, a3);
        sub_1445e91b0(a1, local_88, local_58, a4, a2->f0x30_64);
        v1 = *(uint32_u *)local_78 & 0x1f;
        if (v1 != 0) {
            v2 = *(uint64_u *)local_88;
            if (v2 != 2) {
                if (((v2 < 2) & (uint8_t)v2) == 0) {
                    *(uint32_u *)local_a8 = 0;
                    *(uint64_u *)&local_a8[8] = 0;
                    if (v1 == 12) {
                        v3 = *(ptr_u *)&local_78[16];
                        if (v3 != NULL) {
                            VCALL(v3, 4)(v3, &local_a9, local_58, local_a8);
                            if (local_a9 != 0) goto L_1445def17;
                            goto L_b12;
                        }
                    }
                    sub_140596160(local_88, &local_a9, a1, local_a8, 0);
                    if (local_a9 == 1) {
                    L_1445def17:
                        v4 = (struct s_1445dede0_34 *)a1->f0x58_64;
                        a1->f0x58_64 = (uint64_t)&v4->f0x20_32;
                        v4->f0x20_32 = *(uint32_u *)local_a8;
                        v4->f0x28_64 = *(uint64_u *)&local_a8[8];
                        *(uint128_u *)((void *)v4 + 48) = *(uint128_u *)&local_a8[16];
                        *(uint32_u *)local_a8 = 0;
                    }
                L_b12:
                    v5 = *(uint32_u *)local_a8;
                    if ((v5 & 0x1e) < 10) goto L_b18;
                    if ((v5 >> 9) & 1) {
                        sub_141a1bbd0(local_a8);
                        goto L_b18;
                    }
                    sub_145282af0(local_a8);
                    goto L_b18;
                }
            }
        }
        sub_1417f52e0(local_a8, 1065, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_145b86540(a1, local_a8);
        v6 = *(ptr_u *)&local_a8[8];
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    L_b18:
        v8 = local_48;
        if ((v8 & 0x1e) >= 10) {
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(&local_48);
            } else {
                sub_145282af0(&local_48);
            }
        }
        sub_140a86af0(local_50);
        v9 = *(uint32_u *)local_78;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(local_78);
            } else {
                sub_145282af0(local_78);
            }
        }
    } else {
        sub_1417f52e0(local_88, 1078, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_88);
        v10 = *(ptr_u *)&local_88[8];
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_140d0a190(v10, __noarg);
        }
    }
    return;
}
