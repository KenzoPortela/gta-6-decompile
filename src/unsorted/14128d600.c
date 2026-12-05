#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14128d600.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/144d9a260.h"

void sub_14128d600(struct s_14128d6d0_0 *a1)
{
    struct s_14128d600_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6, v7;
    bool v8;

    if (a1 == NULL) {
        return;
    }
    sub_14128d6d0(a1);
    v1 = *(ptr_u *)&g_14875e2a0;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x1ff8000) | v2) + 0x8000;
    v4 = v1->f0x20_64;
    v5 = (v3 & 0x1ff8000) != 0 ? v3 : (uint32_t)(uint16_t)(v2 | 0x8000);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0x7fff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v4 & 0x7fff) | (v5 & 0x1ff8000);
        v7 = v1->f0x20_64;
        v8 = v4 == v7;
        v1->f0x20_64 = v8 ? ((v4 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v4 != v7) {
            v4 = v8 ? v4 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_14128d6d0(struct s_14128d6d0_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (*(uint16_u *)(v4 + 26) == 0) goto continue_b9;
            v5 = *(uint64_u *)(v4 + 16);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b9:
            v3 = v3 + 32;
        } while ((uint64_t)v2 << 5 != v3);
        v1 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v6 = a1->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
