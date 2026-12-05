#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a1b4e0.h"
#include "unsorted/141a1b600.h"
#include "unsorted/1450e0d10.h"

int8_t sub_141a1b4e0(struct s_141a1b4e0_0 *a1, struct s_141a1b4e0_1 *a2)
{
    struct s_141a1b4e0_32 *rax;
    struct s_141a1b550_2 *v1;
    struct s_141a1b4e0_32 *v2;

    if (a2->f0x1d_8 == 1) {
        rax = *(ptr_u *)(a1->f0x28_64 + 16);
        if ((int8_t)rax->f0x351_8 < 0) {
            return 0;
        }
    }
    if (a2->f0x1e_8 == 1) {
        rax = (struct s_141a1b4e0_32 *)sub_1450e1330(a1, 88);
        if ((uint8_t)(uint64_t)rax != 0) {
            return 0;
        }
    }
    v1 = (struct s_141a1b550_2 *)a2->f0x8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(a1->f0x28_64 + 16);
        rax = (struct s_141a1b4e0_32 *)sub_141a1b550(v2->f0x374_32, v2->f0x378_64, v1);
        if ((uint8_t)(uint64_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_141a1b550(uint32_t a1, void *a2, struct s_141a1b550_2 *a3)
{
    uint64_t rax;
    uint64_t v1, v4, v5, v7;
    uint32_t v2, v6;
    void *v3;
    uint8_t v8, v9, v10, v11;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a3->f0x12_8 != 0) {
        return v1;
    }
    v2 = a3->f0x4_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a3->f0x8_64;
    if (a3->f0x10_8 != 0) {
        v4 = 0;
        for (;;) {
            v1 = sub_141a1b600(*(uint32_u *)(v3 + (v4 << 2)), a1, a2);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            if ((uint64_t)v2 - 1 != v4) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    } else {
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + (v5 << 2));
            v7 = sub_141a1b600(v6, a1, a2);
            if ((uint8_t)v7 != 0) {
                v8 = a3->f0x11_8;
                v9 = v8 ^ 1;
                v10 = v9;
                v11 = v8;
                break;
            }
            v5 = v5 + 1;
            if (v2 == v5) {
                v9 = 1;
                v10 = 0;
                v11 = a3->f0x11_8;
                break;
            }
        }
        v1 = (v11 & 1) != 0 ? (uint32_t)v9 : (uint32_t)v10;
    }
    return v1;
}
