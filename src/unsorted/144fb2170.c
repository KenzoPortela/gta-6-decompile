#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb2170.h"
#include "unsorted/14003bd80.h"
#include "unsorted/144da2e30.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ff1140.h"

void sub_144fb2170(struct s_144fb2170_0 *a1, struct s_144fb2170_1 *a2)
{
    uint64_t v1, v8, v9, v10;
    uint16_t v2, v5;
    struct s_144fb2170_32 *v3;
    uint32_t v4, v6, v7;

    sub_144da2e30(a1, a2->f0x26_16);
    v1 = a2->f0x26_16;
    memcpy(a1->f0x28_16 + a1->f0x8_64 - a1->f0x26_16, a2->f0x28_16 + a2->f0x8_64 - v1, v1);
    if ((a2->f0x2b_8 & 0x10) != 0) {
        v2 = a2->f0x24_16;
        if (v2 != 0) {
            v3 = (struct s_144fb2170_32 *)(a2->f0x28_16 + a2->f0x8_64 - a2->f0x26_16);
            v4 = v2;
            do {
                if ((v3->f0xd_8 & 0x10) != 0) {
                    sub_144fb2290(v3);
                }
                v3 = (void *)v3 + v3->f0xe_8;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    a1->f0x24_16 = a1->f0x24_16 + a2->f0x24_16;
    a1->f0x18_64 = a1->f0x18_64 | a2->f0x18_64;
    a1->f0x20_32 = a1->f0x20_32 | a2->f0x20_32;
    v5 = a1->f0x2a_16;
    v6 = ((uint32_t)a2->f0x2a_16 & 0x1000) | v5;
    a1->f0x2a_16 = v6;
    v7 = (v6 & 0xffffdfff) | ((uint32_t)(a2->f0x2a_16 | v5) & 0x2000);
    a1->f0x2a_16 = v7;
    a1->f0x2a_16 = (v7 & 0x7fff) | ((uint32_t)(a2->f0x2a_16 | v5) & 0xffff8000);
    v8 = a2->f0x10_64;
    v9 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
    v10 = ((v9 >> 47) ^ (v8 ^ v9)) * 0x9ddfea08eb382d69;
    a1->f0x10_64 = ((v10 >> 47) ^ v10) * 0x9ddfea08eb382d69;
    return;
}

uint64_t sub_144fb2290(struct s_144fb2290_0 *a1)
{
    uint8_t v1;
    struct s_144fb2290_32 *v2, *v4, *v5, *v6, *v7;
    uint32_t v3;

    v1 = a1->f0xf_8;
    if (v1 == 29) {
        v2 = (struct s_144fb2290_32 *)a1->f0x10_64;
        v2->f0x10_32 = v2->f0x10_32 + 1;
        return   (uint64_t)v2;
    }
    v3 = (uint32_t)v1 - 17;
    if (v3 > 19) {
        return   v3;
    }
    v2 = (void *)g_14676d404 + *(int32_u *)(g_14676d404 + ((uint64_t)v3 << 2));
    switch ((uint64_t)v3) {
    case 0: case 1: case 6: case 10: case 15: case 16: case 17:
        v4 = (struct s_144fb2290_32 *)a1->f0x10_64;
        v4->f0x10_32 = v4->f0x10_32 + 1;
        v2 = (struct s_144fb2290_32 *)v4->f0x18_64;
        if (v2 != NULL) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            return   (uint64_t)v2;
        }
        return   (uint64_t)v2;
    case 2:
        v5 = (struct s_144fb2290_32 *)a1->f0x10_64;
        v5->f0x8_32 = v5->f0x8_32 + 1;
        return   (uint64_t)v5;
    case 3:
        v6 = (struct s_144fb2290_32 *)a1->f0x10_64;
        v6->f0x30_32 = v6->f0x30_32 + 1;
        return   (uint64_t)v6;
    case 4: case 5: case 11: case 13: case 14: case 19:
        break;
    case 7:
        return ((uint64_t (*)(FD_ANYARGS))sub_144ff22e0)(a1->f0x10_64);
    case 8:
        v7 = (struct s_144fb2290_32 *)a1->f0x10_64;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        return   (uint64_t)v7;
    case 9:
        return ((uint64_t (*)(FD_ANYARGS))sub_144e4e0f0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 48) + 16));
    case 12: case 18:
        return   (uint64_t)v2;
    default:
        __unreachable();
    }
    v2 = (struct s_144fb2290_32 *)a1->f0x10_64;
    v2->f0x10_32 = v2->f0x10_32 + 1;
    return   (uint64_t)v2;
}
