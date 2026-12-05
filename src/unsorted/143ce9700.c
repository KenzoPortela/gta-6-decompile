#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce9700.h"
#include "unsorted/140014c20.h"
#include "unsorted/14020a340.h"
#include "unsorted/143cd9810.h"
#include "unsorted/143ce4080.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/145647140.h"

void sub_143ce9700(struct s_143ce9700_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v9;
    uint64_t v2, v3, v7, v8;
    uint8_t v4;
    void *v5, *v10;
    struct s_143ce9700_33 *v6;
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
    if (a1 == NULL) {
        return;
    }
    v1 = (uint16_t)sub_144db6ef0(a1->f0x8_32);
    __chkstk();
    v2 = (uint64_t)&local_38 - ((uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0);
    if (v1 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = (void *)a1 + a1->f0x10_32 * (uint32_t)v3;
        v6 = (struct s_143ce9700_33 *)sub_143cdba00(*(uint64_u *)(*(uint64_u *)(v5 + 40) + 16), *(uint64_u *)(v5 + 48));
        if (v6 == NULL) {
            *(uint16_u *)(v2 + (v3 << 2) + 2) = 0;
            v3 = v3 + 1;
            if (v3 == v1) break;
            v4 = 1;
        } else {
            *(uint32_u *)(v2 + (v3 << 2)) = v6->f0x8_32;
            v3 = v3 + 1;
            if (v1 != v3) continue;
            if ((v4 & 1) != 0) break;
            v7 = 0;
            for (;;) {
                v8 = v2 + (v7 << 2);
                v9 = *(uint16_u *)v8;
                if (v9 != 0xffff && (uint16_t)(*(uint16_u *)(v8 + 2) - 1) <= 0xfffd) {
                    v10 = a2 + ((uint64_t)((uint32_t)v9 >> 6) << 3);
                    *(uint64_u *)v10 = *(uint64_u *)v10 | ((uint64_t)1 << ((uint8_t)v9 & 0x3f));
                }
                v7 = v7 + 1;
                if (v1 == v7) {
                    return;
                }
            }
        }
    }
    return;
}
