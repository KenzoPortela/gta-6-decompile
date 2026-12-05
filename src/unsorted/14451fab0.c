#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14451fab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140102500.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1406525e0.h"
#include "unsorted/144efb270.h"
#include "unsorted/144efb2c0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14451fab0(struct s_14451fab0_0 *a1)
{
    struct s_14451fab0_33 *v1;
    struct s_14451fab0_34 *v2;
    struct s_14451fab0_35 *v3;
    struct s_14451fab0_37 *v4;
    uint8_t v5;
    uint32_t v6, v8, v12, v13;
    uint16_t v7;
    void *v9;
    uint64_t v10, v11;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14451fab0_34 *)sub_144efb270(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14451fab0_35 *)sub_144efb2c0(v2->f0x13c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v4->f0x8_8 == 0;
    } else {
        v5 = 0;
    }
    v6 = a1->f0x8_32;
    if (v5 != 0) {
        sub_1455db994();
    }
    v7 = v3->f0xf8_16;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)v3->f0xf0_64;
        v10 = 0;
        v8 = 0;
        do {
            v11 = v10 + 8;
            v8 = v8 | *(uint32_u *)(*(uint64_u *)(v9 + v10) + 24);
            v10 = v11;
        } while ((uint32_t)v7 << 3 != v10);
    }
    v12 = (v6 & 0x7fffff) + ((uint64_t)(v6 & 0x3800000) << 1) + ((uint64_t)(v6 & 0x4000000) << 2);
    v13 = v8 & v12;
    return a1->f0x5_8 == 0 ? (uint32_t)(v13 != 0) : (uint32_t)(v13 == v12);
}
