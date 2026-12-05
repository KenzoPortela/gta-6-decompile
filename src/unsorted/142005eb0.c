#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142005eb0.h"
#include "unsorted/140437800.h"
#include "unsorted/14048d560.h"
#include "unsorted/140f5dd90.h"
#include "unsorted/144e6d7e0.h"

void sub_142005eb0(uint64_t a1, struct s_142005eb0_1 *a2, struct s_140f5dd90_0 *a3, uint8_t a4)
{
    struct s_140437e10_0 *v1;
    uint8_t v2, v5;
    void *v3, *v6, *v9, *v11;
    uint64_t v4, v7, v8, v10;

    v1 = (struct s_140437e10_0 *)sub_144e6e9f0(a3);
    if (a1 == 0 || a2 == NULL) {
        return;
    }
    v2 = a2->f0x14f_8;
    if (v2 != 0) {
        v3 = (void *)a2->f0xd0_64;
        v4 = 0;
        for (;;) {
            sub_140437e10(v1, (uint64_t)*(uint32_u *)(v3 + v4) | 0x100000000, 0);
            v4 = v4 + 4;
            if ((uint32_t)v2 << 2 == v4) break;
        }
    }
    v5 = a2->f0x158_8;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a2->f0x118_64;
    v7 = (uint32_t)v5 << 2;
    if (a4 == 0) {
        v8 = 0;
        for (;;) {
            v9 = v6 + v8;
            if (*(uint8_t *)(v9 + 8) == 1) {
                sub_140f5dd90(a3, 1, *(uint32_u *)v9);
            }
            v8 = v8 + 12;
            if (v7 * 3 == v8) {
                return;
            }
        }
    }
    v10 = 0;
    for (;;) {
        v11 = v6 + v10;
        if (*(uint8_t *)(v11 + 8) == 1 && *(uint8_t *)(v11 + 9) == 1) {
            sub_140f5dd90(a3, 1, *(uint32_u *)v11);
        }
        v10 = v10 + 12;
        if (v7 * 3 == v10) break;
    }
    return;
}
