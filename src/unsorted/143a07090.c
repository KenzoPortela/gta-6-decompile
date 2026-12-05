#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a07090.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140053840.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/141a9b620.h"
#include "unsorted/144e332b0.h"
#include "unsorted/145647140.h"

void sub_143a07090(struct s_143a07090_0 *a1, struct s_143a07090_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1;
    struct s_143a07090_32 *v2;
    int32_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v21, v22, v23;
    struct s_143a07090_33 *v16;
    uint32_t v17, v19, v20;
    uint8_t local_58[8];
    uint8_t local_50[9];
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
    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (struct s_143a07090_32 *)VCALL(v1, 35)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1c_32;
    a2->f0x58_64 = sub_144e333d0((int64_t)v3 << 3, 0, 1, 0);
    a2->f0x60_64 = sub_144e333d0((int64_t)v3 << 2, 0, 1, 0);
    a2->f0x90_16 = v3;
    sub_141a9b770(local_50, &g_14ab4e8d0, 1);
    v4 = *(uint64_u *)&g_14ab4e8f8;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v4 + 32);
            if (v6 < (uint64_t)a1 || (v6 <= (uint64_t)a1 && *(int32_u *)(v4 + 40) <= -2)) {
                v4 = *(uint64_u *)(v4 + 8) & 0xfffffffffffffffe;
            } else {
                v5 = v4;
                v4 = *(uint64_u *)(v4 + 16);
            }
        } while (v4 != 0);
        if (v5 == 0) {
            v7 = 0;
        } else {
            v8 = *(uint64_u *)(v5 + 32);
            if (v8 <= (uint64_t)a1) {
                v7 = v8 < (uint64_t)a1 ? v5 : (*(int32_u *)(v5 + 40) < 0 ? v5 : 0);
            } else {
                v7 = 0;
            }
        }
    } else {
        v7 = 0;
    }
    if (*(uint8_t *)&local_50[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_50);
    }
    v9 = v7 == 0 ? v7 : v7 + 560;
    v10 = *(uint64_u *)(v9 + 8);
    __chkstk();
    v11 = (uint64_t)local_58 - (((((v10 << 2) + 4) & 0x3fffffffc) + 15) & 0xfffffffffffffff0);
    *(uint32_u *)(v11 + ((int64_t)(int32_t)v10 << 2)) = 0xffffffff;
    if (v3 < 1) {
        return;
    }
    if ((int32_t)v10 < 1) {
        v12 = 0;
        for (;;) {
            *(uint32_u *)(a2->f0x60_64 + (v12 << 2)) = 1;
            v13 = sub_144e333d0(4, 4, 1, 1);
            v14 = v12 << 3;
            *(uint64_u *)(a2->f0x58_64 + v14) = v13;
            v12 = v12 + 1;
            *(uint32_u *)*(uint64_u *)(a2->f0x58_64 + v14) = 0xffffffff;
            if ((uint64_t)v3 == v12) {
                return;
            }
        }
    }
    v15 = 0;
    do {
        v16 = *(ptr_u *)v9;
        if (v16 == NULL) {
            *(uint32_u *)v11 = 0xffffffff;
            *(uint32_u *)(a2->f0x60_64 + (v15 << 2)) = 1;
            v17 = 1;
        } else {
            v18 = 0;
            do {
                if ((v16->f0x11a_8 & 8) == 0) {
                    v19 = (uint32_t)v18 + 1;
                    *(uint32_u *)(v11 + ((int64_t)(int32_t)v18 << 2)) = (v19 << 16) | (uint16_t)v18;
                    v18 = v19;
                }
                v16 = (struct s_143a07090_33 *)v16->f0x0_64;
            } while (v16 != NULL && (int32_t)v18 < (int32_t)v10);
            v20 = v18 + 1;
            *(uint32_u *)(v11 + ((int64_t)(int32_t)v18 << 2)) = 0xffffffff;
            *(uint32_u *)(a2->f0x60_64 + (v15 << 2)) = v20;
            if ((int32_t)v18 <= -1) {
                *(uint64_u *)(a2->f0x58_64 + (v15 << 3)) = 0;
                goto continue_b18;
            }
            v17 = v20;
        }
        v21 = (uint64_t)v17 << 2;
        v22 = sub_144e333d0((uint32_t)v21, 4, 1, 1);
        v23 = v15 << 3;
        *(uint64_u *)(a2->f0x58_64 + v23) = v22;
        memcpy(*(uint64_u *)(a2->f0x58_64 + v23), v11, v21);
    continue_b18:
        v15 = v15 + 1;
    } while (v15 != (uint64_t)v3);
    return;
}
