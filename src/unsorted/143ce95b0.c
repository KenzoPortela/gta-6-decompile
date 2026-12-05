#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce95b0.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/14020a340.h"
#include "unsorted/143cd9810.h"
#include "unsorted/143ce4080.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/145647140.h"

void sub_143ce95b0(struct s_143ce95b0_0 *a1, struct s_143ce95b0_1 *a2, fn_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_143ce95b0_33 *v5;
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
    v1 = (uint16_t)sub_144db6ef0(a2->f0x8_32);
    if (v1 == 0) {
        return;
    }
    __chkstk();
    v2 = (uint64_t)&local_38 - ((uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0);
    v3 = 0;
    do {
        v4 = (void *)a2 + a2->f0x10_32 * (uint32_t)v3;
        v5 = (struct s_143ce95b0_33 *)sub_143cdba00(*(uint64_u *)(*(uint64_u *)(v4 + 40) + 16), *(uint64_u *)(v4 + 48));
        if (v5 == NULL) {
            *(uint16_u *)(v2 + (v3 << 2) + 2) = 0;
        } else {
            *(uint32_u *)(v2 + (v3 << 2)) = v5->f0x8_32;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    a3(a1->f0x8_64, v2, v1);
    return;
}
