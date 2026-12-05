#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa1b90.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140104a00.h"
#include "unsorted/14013b010.h"
#include "unsorted/140d35050.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"

void sub_144aa1b90(struct s_144aa1b90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa1b90_32 *v3;
    struct s_144aa1b90_33 *v4;
    float v5, v6;
    int32_t v7;
    uint32_t v8, v10, v11, v13, v14;
    struct s_1424f1dd0_0 *v9;
    struct s_144aa1b90_34 *v12;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa1b90_32 *)sub_140d35050(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa1b90_33 *)sub_14515d910(v3->f0x9c_32);
    if (v4 == NULL || v3->f0xfa_8 > 6) {
        return;
    }
    v5 = v4->f0xf4_f32;
    if (v5 == 0.0f) {
        v6 = v4->f0xf8_f32;
        if (v6 == 0.0f) {
            return;
        }
    }
    v7 = v4->f0x64_32;
    if (v7 >= 1) {
        if ((uint8_t)a2 == 0) {
            v8 = 0;
            do {
                v9 = (struct s_1424f1dd0_0 *)sub_144f2e340(v4->f0x68_64, v8);
                if (v9 != NULL) {
                    sub_1424f1dd0(v9, 0.0f);
                }
                v10 = v8 + 1;
                v8 = v10;
            } while ((uint32_t)v7 != v8);
        } else {
            v11 = 0;
            do {
                v12 = (struct s_144aa1b90_34 *)sub_144f2e340(v4->f0x68_64, v11);
                if (v12 != NULL) {
                    sub_1424f1dd0(v12, v12->f0x30_f32 * v4->f0xf4_f32);
                }
                v13 = v11 + 1;
                v11 = v13;
            } while ((uint32_t)v7 != v11);
        }
    }
    sub_1415a7a10(*(uint64_u *)(sub_1450bb780(v3->f0x9c_32) + 8), &g_14ab440c8);
    v14 = v4->f0x10_32;
    if (((uint8_t)v14 & 1) != (uint8_t)a2) {
        v4->f0x10_32 = ((uint32_t)((uint8_t)a2 ^ (uint8_t)v14) & 1) ^ v14;
        if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
            ((fn_t)v4->f0x30_64)((void *)v4 + 24, 0); return;
        }
    }
    return;
}
