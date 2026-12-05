#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d7250.h"
#include "unsorted/140003340.h"
#include "unsorted/140080c20.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1418d73b0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144f16940.h"
#include "unsorted/145647140.h"

void sub_1418d7250(struct s_1418d7250_0 *a1, struct s_1418d7250_1 *a2, uint64_t a3, uint128_t a4)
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
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v7, v9, v10, v14;
    struct s_1418d7250_32 *v6;
    void *v8, *v13, *v19;
    struct s_1418d7250_33 *v11;
    int32_t v12, v16, v18;
    struct s_1418d7250_34 *v15;
    struct s_1418d73b0_0 *v17;
    int64_t v20;
    uint8_t local_48[8];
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
    *(uint64_u *)local_48 = rax;
    v1 = a1->f0x38_16;
    v2 = (uint32_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)local_48 - v2;
    if (v1 != 0) {
        v4 = 0;
        do {
            v5 = a1->f0x30_64 + v4;
            sub_144f16940(v5 + 4, &local_48[4]);
            sub_144da2470(a2->f0x8_32, a2->f0xc_32, local_48, *(uint32_u *)&local_48[4]);
            v6 = *(ptr_u *)sub_144da24a0(a2, *(uint32_u *)local_48);
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v7 = v3 + (v4 << 1);
            *(ptr_u *)v7 = v6;
            *(uint32_u *)(v7 + 8) = *(uint32_u *)v5;
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
        v8 = *(ptr_u *)a1->f0x10_64;
        v9 = 0;
        do {
            v10 = v3 + v9;
            v9 = v9 + 16;
            *(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)(v10 + 8) << 4)) = *(uint64_u *)v10;
        } while (v2 != v9);
    }
    v11 = (struct s_1418d7250_33 *)a1->f0x8_64;
    v12 = v11->f0x50_32;
    if (v12 < 1) {
        a1->f0x2d_8 = 1;
        return;
    }
    v13 = (void *)v11->f0x48_64;
    v14 = 0;
    for (;;) {
        v15 = *(ptr_u *)(v13 + (v14 << 3));
        if (v15 != NULL) {
            v16 = v12;
            break;
        }
        v14 = v14 + 1;
        if ((uint64_t)v12 == v14) {
            a1->f0x2d_8 = 1;
            return;
        }
    }
    do {
        v17 = (struct s_1418d73b0_0 *)v15->f0x8_64;
        if (v17 != NULL) {
            sub_1418d73b0(v17, __noarg, __noarg, a4);
            v16 = v11->f0x50_32;
            a4 = __clobbered_xmm3;
        }
        v15 = (struct s_1418d7250_34 *)v15->f0x10_64;
        if (v15 != NULL) continue;
        v18 = v14 + 1;
        if (v18 >= v16) continue;
        v19 = (void *)v11->f0x48_64;
        v20 = (int64_t)v18 + 1;
        for (;;) {
            v15 = *(ptr_u *)(v19 + (v20 << 3) - 8);
            if (v15 != NULL) break;
            if (v20 < v16) {
                v20 = v20 + 1;
            } else {
                break;
            }
        }
        v14 = v20 - 1;
    } while (v15 != NULL);
    a1->f0x2d_8 = 1;
    return;
}
