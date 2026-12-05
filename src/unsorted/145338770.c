#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145338770.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14020a340.h"
#include "unsorted/145121d90.h"
#include "unsorted/145647140.h"

void sub_145338770(struct s_145121e00_0 *a1, struct s_145338770_1 *a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v7;
    void *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_28 = rax;
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        __chkstk();
        v2 = (uint64_t)&local_28 - ((((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
        v3 = a2->f0x10_32;
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)a2 + v4;
            v7 = v2 + v5;
            *(uint64_u *)v7 = ror64(*(uint64_u *)(v6 + 40), 32);
            *(uint8_t *)(v7 + 8) = *(uint8_t *)(v6 + 48);
            *(uint8_t *)(v7 + 9) = *(uint8_t *)(v6 + 49);
            v5 = v5 + 12;
            v4 = v4 + v3;
        } while (__clobbered_r10 != v5);
        sub_145121e00(a1, v1, v2, a2);
    }
    return;
}
