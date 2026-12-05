#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455060a0.h"
#include "unsorted/140007980.h"

uint64_t sub_1455060a0(struct s_1455060a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v8;
    bool v7;

    v1 = ((uint64_t)a2 - a1->f0x0_64) / a1->f0x8_32;
    v2 = (*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v1 << 2)) & 0xfffe0000) | v1;
    if (v2 > 0xfffdffff) {
        v3 = (v1 & 0x1ffff) | 0x20000;
    } else {
        v3 = v2 + 0x20000;
    }
    v4 = a1->f0x20_64;
    a1->f0x10_32 = a1->f0x10_32 - 1;
    v5 = v3 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(a1->f0x28_64 + (v5 << 2)) = ((uint32_t)v4 & 0x1ffff) | (v3 & 0xfffe0000);
        v6 = a1->f0x20_64;
        v7 = v4 == v6;
        a1->f0x20_64 = v7 ? ((v4 & 0xffffffff00000000) | v5) + 0x100000000 : v6;
        v8 = v7 ? v4 : v6;
        if (v4 != v6) {
            v4 = v8;
        } else {
            break;
        }
    }
    return v8;
}
