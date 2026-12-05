#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee2d20.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14120e120.h"
#include "unsorted/145220b80.h"
#include "unsorted/145220e00.h"

void sub_142ee2d20(struct s_142ee2d20_0 *a1, struct s_142ee2d20_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v6, v7, v8;
    struct s_142ee2d20_32 *v4;
    uint8_t local_79[89];

    v1 = a2->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4->f0x10_16 != 0) {
                v5 = (uint64_t)local_79 & 0xfffffffffffffff0;
                *(ptr_u *)v5 = (void *)sub_145220bb0;
                *(ptr_u *)&local_79[65] = (void *)sub_141210280;
                *(ptr_u *)&local_79[73] = (void *)sub_145220e00;
                a1->f0x10_64 = (uint64_t)a2;
                *(uint64_u *)&local_79[81] = 0;
                a1->f0x18_64 = (uint64_t)v4;
                v6 = (uint64_t)local_79;
                v7 = (uint64_t)sub_145220e00;
                goto L_b6;
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = (uint64_t)local_79 & 0xfffffffffffffff0;
    *(ptr_u *)v5 = (void *)sub_145220bb0;
    a1->f0x10_64 = (uint64_t)a2;
    *(ptr_u *)&local_79[65] = (void *)sub_141210280;
    *(ptr_u *)&local_79[73] = (void *)sub_145220e00;
    *(uint64_u *)&local_79[81] = 0;
    a1->f0x18_64 = 0;
    v6 = (uint64_t)local_79;
    v7 = (uint64_t)sub_145220e00;
L_b6:
    *(uint64_u *)a1 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 8) = 0x200000002;
    sub_145220e00(((uint64_t)a1 + 47) & 0xfffffffffffffff0, v5);
    a1->f0x70_64 = *(uint64_u *)(v6 + 65);
    v8 = *(uint64_u *)(v6 + 81);
    a1->f0x78_64 = v7;
    a1->f0x80_64 = v8;
    if (v8 != 0) {
        ((fn_t)v8)(v5);
    }
    return;
}
