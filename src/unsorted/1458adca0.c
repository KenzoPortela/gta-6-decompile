#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458adca0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140058f30.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141a2ed80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145743d80.h"
#include "unsorted/14586fbf0.h"

void sub_1458adca0(struct s_1458adca0_0 *a1)
{
    uint32_t v1, v9, v15, v17;
    void *v2, *v4, *v5, *v7, *v10, *v13, *v14, *v16, *v18;
    uint64_t v3, v6, v8, v12;
    struct s_1458adca0_32 *v11;

    if ((void *)a1 == &g_14ab56848) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab5684c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab56850;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 28) = 0;
            v5 = v4 + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 4) = 0;
            v7 = v4 + 8;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 40;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) == v3) break;
        }
    }
    *(uint32_u *)&g_14ab5684c = 0;
    v9 = a1->f0x4_32;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a1->f0x8_64;
    sub_1458ade40(v9);
    v11 = (struct s_1458adca0_32 *)(*(uint64_u *)&g_14ab56850 + 24);
    v12 = 24;
    for (;;) {
        v13 = (void *)v11 - 24;
        if ((uint64_t)v11 == 24) goto continue_b9;
        *(uint128_u *)v13 = 0;
        v14 = v10 + v12;
        v15 = *(uint32_u *)(v14 - 20);
        if (v15 != 0) {
            v16 = *(ptr_u *)(v14 - 16);
            sub_1418d8b20(v13, v15);
            memcpy(*(uint64_u *)((void *)v11 - 16), v16, (uint64_t)v15 << 2);
            *(uint32_u *)((void *)v11 - 20) = v15;
        }
        *(uint64_u *)((void *)v11 - 8) = *(uint64_u *)(v14 - 8);
        *(uint128_u *)v11 = 0;
        v17 = *(uint32_u *)(v14 + 4);
        if (v17 != 0) {
            v18 = *(ptr_u *)(v14 + 8);
            sub_14586fd30(v11, v17);
            memcpy(v11->f0x8_64, v18, (uint64_t)v17 << 4);
            v11->f0x4_32 = v17;
        }
    continue_b9:
        if (v12 - (((uint64_t)v9 << 3) + ((uint64_t)v9 << 5)) != -16) {
            v11 = (void *)v11 + 40;
            v12 = v12 + 40;
        } else {
            break;
        }
    }
    *(uint32_u *)&g_14ab5684c = v9;
    return;
}

void sub_1458ade40(uint32_t a1)
{
    uint64_t v1, v2, v3;

    if (*(uint32_u *)&g_14ab56848 >= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_14ab56850;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1;
    *(uint64_u *)&g_14ab56850 = 0;
    *(uint32_u *)&g_14ab56848 = 0;
    v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 5));
    *(uint64_u *)&g_14ab56850 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_14ab56848 = a1;
    return;
}
