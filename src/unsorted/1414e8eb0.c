#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414e8eb0.h"
#include "unsorted/14079a840.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1453c7f30.h"
#include "unsorted/145647140.h"

void sub_1414e8eb0(void *a1)
{
    struct s_1414e8eb0_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_1414e8ed0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32); return;
}

void sub_1414e8ed0(struct s_1414e8ed0_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v11, v14;
    int32_t v4, v10;
    void *v5, *v8;
    uint32_t v6, v7, v9, v12, v13, v16;
    bool v15;
    uint8_t local_68[8];
    uint8_t local_60[32];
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
    v1 = (uint32_t)a2;
    if ((a1->f0x14_8 & 1) == 0) {
        v2 = a1->f0x10_32;
        __chkstk();
        v3 = (uint64_t)local_68 - ((v2 + 15) & 0xfffffffffffffff0);
        v4 = (int32_t)a3 / 2;
        if (v4 > a2) {
            *(uint32_u *)&local_60[28] = v4;
            *(ptr_u *)&local_60[16] = a1;
            *(ptr_u *)&local_60[8] = (void *)a1 + 40;
            v5 = *(ptr_u *)&local_60[8];
            v6 = a3 + v1 - 1;
            do {
                v7 = a1->f0x10_32;
                v8 = v5 + v7 * (uint32_t)v1;
                memcpy(v3, v8, v2);
                memcpy(v8, v5 + v7 * v6, v2);
                memcpy(v5 + *(uint32_u *)(*(uint64_u *)&local_60[16] + 16) * v6, v3, v2);
                v9 = (uint32_t)v1 + 1;
                a1 = *(ptr_u *)&local_60[16];
                v1 = v9;
                v6 = v6 - 1;
            } while (*(uint32_u *)&local_60[28] != v9);
        }
    } else {
        v10 = (int32_t)a3 / 2;
        if (v10 <= a2) {
            return;
        }
        v11 = 0;
        v12 = 0xffffffff;
        v13 = a3 + v1 - 1;
        do {
            v14 = *(uint64_u *)((void *)a1 + a1->f0x10_32 * (uint32_t)v1 + 40);
            if (v11 != 0) {
                sub_145171ef0(v12);
            }
            v15 = v14 == 0;
            if (!v15) {
                v12 = (uint32_t)sub_145171ec0(v14);
            }
            sub_1453c7f30(a1, (uint32_t)v1, (void *)a1 + 40 + a1->f0x10_32 * v13);
            *(uint64_u *)local_60 = v14;
            sub_1453c7f30(a1, v13, local_60);
            v16 = (uint32_t)v1 + 1;
            v11 = v14;
            v1 = v16;
            v13 = v13 - 1;
        } while ((uint32_t)v10 != v16);
        if (!v15) {
            sub_145171ef0(v12);
        }
    }
    return;
}
