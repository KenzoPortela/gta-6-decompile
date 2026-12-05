#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eab820.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019db0.h"
#include "unsorted/140039c50.h"
#include "unsorted/140065780.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/1403e2310.h"
#include "unsorted/141078350.h"
#include "unsorted/1432824b0.h"
#include "unsorted/143282720.h"
#include "unsorted/144eab9c0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144eab820(struct s_144eab820_0 *a1)
{
    uint64_t r9;
    uint64_t v1, v4, v6, v11, v12, v14, v15, v17, v18, v19, v20, v21;
    struct s_144eab820_33 *v2;
    uint8_t v3, v7, v10;
    uint32_t v5, v13;
    void *v8;
    struct s_144eab820_38 *v9;
    int32_t v16;

    v1 = sub_144eab9c0();
    v2 = *(ptr_u *)&g_1484cea58;
    if ((uint8_t)v1 == 0) {
        v3 = 0;
    } else {
        v3 = v2 != NULL;
    }
    if (v3 == 0) {
        return 0;
    }
    if (*(uint64_u *)v2->f0x8_64 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r9 = __clobbered_r9;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
            r9 = __clobbered_r9;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)&g_1484cea58 + 8);
    v9 = *(ptr_u *)v8;
    if (*(uint8_t *)&g_148d59c28 != 0) {
        v10 = 1;
    } else {
        v10 = *(uint8_t *)&g_148d59c29;
    }
    v11 = v9->f0x18_64;
    v12 = *(uint64_u *)&g_14a943aa0;
    if ((v10 & 1) != 0) {
        v13 = a1->f0x7c_32 & 0x180;
        if (v13 == 128) {
            v14 = 16;
            v11 = *(uint64_u *)(*(uint64_u *)(v8 + v14) + 24);
        } else if (v13 == 256) {
            v15 = 8;
            v11 = *(uint64_u *)(*(uint64_u *)(v8 + v15) + 24);
        }
    }
    v16 = *(uint32_u *)&g_1484cea50;
    v17 = (v11 - v12) >> 5;
    if (v16 <= 0) {
        return v17;
    }
    v18 = a1->f0x340_64;
    v19 = (int64_t)*(int32_u *)(g_14a210cb8 + v6) << 2;
    v20 = 0;
    for (;;) {
        v21 = v20 << 1;
        if (v18 == *(uint64_u *)(g_1484ce878 + v21) && *(uint32_u *)(g_1484ce870 + (v19 + v21)) != 0) {
            v17 = (*(uint64_u *)(*(uint64_u *)(v8 + v20 + 24) + 24) - v12) >> 5;
        }
        v20 = v20 + 8;
        if ((uint64_t)(uint32_t)v16 << 3 == v20) break;
    }
    return v17;
}
