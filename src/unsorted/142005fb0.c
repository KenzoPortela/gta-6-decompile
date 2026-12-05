#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142005fb0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ff310.h"
#include "unsorted/140437800.h"
#include "unsorted/140678010.h"
#include "unsorted/140c8c900.h"
#include "unsorted/140f5dd90.h"
#include "unsorted/141768470.h"
#include "unsorted/14399f190.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_142005fb0(uint64_t a1, struct s_142005fb0_1 *a2, struct s_142005fb0_2 *a3, struct s_14399f190_0 *a4)
{
    struct s_1401ff310_0 *v1;
    uint8_t v2, v5;
    void *v3;
    uint64_t v4, v7, v8, v9, v10;
    struct s_142005fb0_32 *v6;

    v1 = (struct s_1401ff310_0 *)sub_144e6e9f0(a4);
    if (a1 == 0 || a2 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x14e_8;
    if (v2 != 0) {
        v3 = (void *)a2->f0xc8_64;
        v4 = 0;
        for (;;) {
            sub_140437e10(v1, (uint64_t)*(uint32_u *)(v3 + v4) | 0x100000000, 0);
            v4 = v4 + 4;
            if ((uint32_t)v2 << 2 == v4) break;
        }
    }
    sub_1406782d0(v1, a2->f0x128_64, a2->f0x15a_8);
    v5 = a2->f0x158_8;
    if (v5 == 0) {
        return v5;
    }
    v6 = (struct s_142005fb0_32 *)a2->f0x118_64;
    if ((uint64_t)a2 != a3->f0x10_64) {
        v7 = (uint64_t)((uint32_t)v5 << 2) * 3;
        for (;;) {
            if (v6->f0xa_8 != 0) {
                v8 = sub_141769b50(a4, 1, v6, v6->f0x4_32);
            } else {
                v8 = sub_1401ff310(v1, (uint64_t)v6->f0x0_32 | 0x100000000);
                if ((uint8_t)v8 == 0) {
                    v8 = sub_141769b50(a4, 1, v6, v6->f0x4_32);
                }
            }
            if (v7 == 12) {
                return v8;
            }
            v6 = (void *)v6 + 12;
            v7 = v7 - 12;
        }
    }
    v9 = (uint32_t)v5 << 2;
    v10 = v9 * 3;
    for (;;) {
        if (v6->f0xa_8 != 0) {
            v9 = sub_141769b50(a4, 1, v6, v6->f0x4_32);
        } else if (v6->f0x9_8 == 1) {
            v9 = sub_1401ff310(v1, (uint64_t)v6->f0x0_32 | 0x100000000);
            if ((uint8_t)v9 == 0) {
                v9 = sub_141769b50(a4, 1, v6, v6->f0x4_32);
            }
        }
        if (v10 == 12) {
            v1 = (struct s_1401ff310_0 *)v9;
            break;
        }
        v6 = (void *)v6 + 12;
        v10 = v10 - 12;
    }
    return (uint64_t)v1;
}
