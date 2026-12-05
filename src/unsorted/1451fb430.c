#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451fb430.h"
#include "unsorted/140034cb0.h"
#include "unsorted/14020a340.h"
#include "unsorted/140343c50.h"
#include "unsorted/140343d20.h"
#include "unsorted/1451fb510.h"
#include "unsorted/145647140.h"

int8_t sub_1451fb430(struct s_1451fb430_0 *a1, struct s_1451fb430_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v4, v6, v8;
    uint64_t v2, v9;
    void *v5;
    struct s_1451fb430_32 *v7;
    uint8_t v10;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    __chkstk();
    v2 = (uint64_t)&local_38 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)((void *)a2 + a2->f0x10_32 * v3 + 40);
        if ((uint8_t)sub_140343c50(a1->f0x8_64, v5, 0) == 0) {
            *(ptr_u *)(v2 + ((uint64_t)v4 << 3)) = v5;
            v4 = v4 + 1;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while (v3 < a2->f0x8_32);
    if (v4 != 0) {
        v7 = (struct s_1451fb430_32 *)a1->f0x8_64;
        v8 = v7->f0x64_32 + v4;
        if (v7->f0x60_32 < v8) {
            sub_1451fb510((void *)v7 + 96, v8);
        }
        v9 = 0;
        do {
            sub_140343d20(a1->f0x8_64, *(uint64_u *)(v2 + v9));
            v9 = v9 + 8;
        } while ((uint64_t)v4 << 3 != v9);
        v10 = 1;
    } else {
        v10 = 0;
    }
    return v10;
}
