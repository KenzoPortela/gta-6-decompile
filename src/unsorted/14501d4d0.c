#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501d4d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140151c40.h"
#include "unsorted/140188d30.h"
#include "unsorted/1421bac40.h"
#include "unsorted/14501d5c0.h"

void sub_14501d4d0(struct s_14501d4d0_0 *a1)
{
    struct s_14501d4d0_32 *v1;
    struct s_14501d4d0_33 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    sub_14501d5c0(a1, 1);
    v1 = (struct s_14501d4d0_32 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    sub_140151d90(v1->f0x10_64);
    v2 = *(ptr_u *)&g_14788fb50;
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0xf0_64 = 0;
    return;
}
