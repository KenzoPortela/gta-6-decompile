#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141983e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216790.h"
#include "unsorted/140b882c0.h"
#include "unsorted/140c3b8a0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141983f80.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452a2430.h"

struct class_14640ee90 *class_14640ee90::deleting_dtor(uint32_t a2)
{
    struct s_141983e30_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_141983f10(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_141983f10(struct class_14640ee90 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 1712)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x670_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 1648);
    }
    a1->f0x670_64 = 0;
    sub_141983f80(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 1612)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 1280)));
    sub_1452a2430(((char *)((void *)a1)) + 912);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
