#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a4030.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140c5e150.h"
#include "unsorted/140c5e2e0.h"
#include "unsorted/140c5e360.h"
#include "unsorted/1417c8cc0.h"
#include "unsorted/1418970f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145647140.h"

void sub_1454a4030(struct s_1454a4030_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    int32_t v1, v3, v13, v14;
    uint64_t v2, v5, v8, v10, v11, v17, v19;
    void *v4, *v9, *v15;
    struct s_1454a4030_32 *v6;
    uint32_t v7, v12, v18;
    int64_t v16;
    struct s_1454a4030_33 *v20;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    sub_140004b40(&g_147c30e20);
    v1 = a1->f0x56f8_32;
    __chkstk();
    v2 = (uint64_t)&local_48 - ((uint64_t)(((int64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    v3 = a1->f0x56f0_32;
    if (v3 < 1) {
        sub_144d9dab0(&g_147c30e20);
        return;
    }
    v4 = (void *)a1->f0x56e8_64;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if ((uint64_t)v3 == v5) {
            sub_144d9dab0(&g_147c30e20);
            return;
        }
    }
    v7 = 0;
    do {
        v8 = v7;
        if ((uint8_t)sub_140c5e150(v6->f0x134_32) != 0) {
            v9 = (void *)v6 + 8;
            local_48 = (uint64_t)v9;
            if ((uint8_t)sub_140c5e360(v9) == 0) {
                if ((uint8_t)sub_140c5e2e0(local_48) == 0) {
                    if (v6->f0xe3_8 == 0) {
                        v10 = sub_144fd53c0();
                        v11 = sub_144dc06d0(v6->f0x130_32, (uint32_t)v10);
                        if ((uint32_t)v11 > *(uint32_u *)&g_14a9519f8) goto L_b30;
                    }
                    sub_1417c9030(local_48);
                    v7 = v8;
                    goto L_b8;
                }
            }
        L_b30:
            if (v7 == (uint32_t)v1) {
                v7 = v1;
            } else {
                *(uint64_u *)(v2 + (v8 << 3)) = v6->f0x38_64;
                v12 = v7 + 1;
                v7 = v12;
            }
        } else {
            v7 = v8;
        }
    L_b8:
        v13 = a1->f0x56f0_32;
        v6 = (struct s_1454a4030_32 *)v6->f0x140_64;
        if (v6 != NULL) continue;
        v14 = v5 + 1;
        if (v14 >= v13) continue;
        v15 = (void *)a1->f0x56e8_64;
        v16 = (int64_t)v14 + 1;
        for (;;) {
            v6 = *(ptr_u *)(v15 + (v16 << 3) - 8);
            if (v6 != NULL) break;
            if (v16 < v13) {
                v16 = v16 + 1;
            } else {
                break;
            }
        }
        v5 = v16 - 1;
    } while (v6 != NULL);
    if (((v13 == 0) | (v7 == 0)) != 0) {
        sub_144d9dab0(&g_147c30e20);
        return;
    }
    v17 = v2;
    for (;;) {
        v18 = a1->f0x56f0_32;
        if (v18 != 0) {
            v19 = *(uint64_u *)v17;
            v20 = *(ptr_u *)(a1->f0x56e8_64 + ((v19 % v18) << 3));
            for (; v20 != NULL; v20 = v20->f0x140_64) {
                if (v19 == v20->f0x0_64) {
                    sub_141897250(sub_141897160((void *)a1 + 0x56e8, v17));
                    break;
                }
            }
        }
        v17 = v17 + 8;
        if (v17 == v2 + ((uint64_t)v7 << 3)) break;
    }
    sub_144d9dab0(&g_147c30e20);
    return;
}
