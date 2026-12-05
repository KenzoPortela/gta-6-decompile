#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422601c0.h"
#include "unsorted/14005b720.h"
#include "unsorted/14235b6e0.h"
#include "unsorted/14235b730.h"
#include "unsorted/14235b780.h"
#include "unsorted/14235b7d0.h"
#include "unsorted/14235b820.h"
#include "unsorted/14235b880.h"

void sub_1422601c0(struct s_1422601c0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v11, v12;
    bool v7;
    uint64_t v8, v9;
    struct s_1422601c0_32 *v10;

    if (a1->f0x4_32 == a1->f0x8_32) {
        return;
    }
    do {
        v1 = a1->f0x0_32;
        v2 = v1 - 1;
        do {
            v3 = a1->f0x4_32;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = a1->f0x4_32;
            v7 = v3 == v6;
            a1->f0x4_32 = v7 ? v4 : v6;
            if (!v7) continue;
            v8 = (uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2;
            v9 = a1->f0x18_64 + (v8 << 4);
            v10 = *(ptr_u *)v9;
            v11 = *(uint8_t *)(v9 + 8);
            *(uint32_u *)(a1->f0x10_64 + (v8 << 2)) = v3 + v1;
            v12 = v11 - 1;
            if (v12 > 5) break;
            switch ((uint64_t)v12) {
            case 0:
                sub_14235b780(v10->f0x30_64, v10->f0x40_64);
                goto break_b7;
            case 1:
                sub_14235b7d0(v10->f0x30_64, v10->f0x40_64);
                goto break_b7;
            case 2:
                sub_14235b820(v10);
                goto break_b7;
            case 3:
                sub_14235b880(v10);
                goto break_b7;
            case 4:
                sub_14235b6e0(v10);
                goto break_b7;
            case 5:
                sub_14235b730(v10);
                goto break_b7;
            default:
                __unreachable();
            }
        } while (v4 <= v5);
    break_b7:;
    } while (a1->f0x4_32 != a1->f0x8_32);
    return;
}
