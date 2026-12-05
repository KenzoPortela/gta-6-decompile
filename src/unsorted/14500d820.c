#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14500d820.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/14038fc10.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/140989c90.h"
#include "unsorted/144444b60.h"
#include "unsorted/14444ee30.h"
#include "unsorted/14500d960.h"
#include "unsorted/145647140.h"

void sub_14500d820(struct s_14500d820_0 *a1)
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
    struct s_14500d820_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v9, v12;
    void *v4;
    uint32_t v6, v11;
    struct s_14500d820_33 *v7;
    struct s_14500d820_34 *v8;
    struct s_14500d820_35 *v10;
    struct s_144444b60_1 *v13;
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
    v1 = (struct s_14500d820_32 *)a1->f0x0_64;
    v2 = v1->f0xa8_16;
    if (v2 != 0) {
        __chkstk();
        v3 = (uint64_t)&local_48 - ((uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0);
        v4 = (void *)v1->f0xa0_64;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v5);
            v8 = (struct s_14500d820_34 *)v7->f0x28_64;
            if ((uint8_t)sub_14500d960(v8->f0xcc_32, v8->f0xd2_8) != 0) {
                *(uint32_u *)(v3 + ((uint64_t)v6 << 2)) = v7->f0x10_32;
                v6 = v6 + 1;
            }
            v5 = v5 + 8;
        } while ((uint32_t)v2 << 3 != v5);
        if (v6 != 0) {
            v9 = 0;
            v10 = *(ptr_u *)&g_14abbf348;
            for (;;) {
                v11 = *(uint32_u *)(v3 + v9);
                v12 = v10->f0x28_64 + ((uint32_t)(uint16_t)v11 << 4);
                if (*(uint16_u *)(v12 + 8) == (uint16_t)(v11 >> 16)) {
                    v13 = *(ptr_u *)v12;
                    if (v13 != NULL) {
                        *(uint8_t *)(v3 - 16) = 0;
                        sub_14098cf30(v13, (v12 & 0xffffffffffffff00) | 1, 0, 0, __unset(stack_28));
                        v10 = *(ptr_u *)&g_14abbf348;
                    }
                }
                v9 = v9 + 4;
                if ((uint64_t)v6 << 2 == v9) break;
            }
        }
    }
    if (*(uint8_t *)&g_14a95dea8 == 0) {
        if (a1->f0x20e0c_32 != 0) {
            sub_14444f4e0(a1, 0, 0);
        }
    }
    return;
}
