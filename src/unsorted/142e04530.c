#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e04530.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"

uint64_t sub_142e04530(uint32_t a1)
{
    uint32_t v1, v3, v6, v9;
    uint64_t v2, v4, v5, v8;
    uint8_t v7;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_14ab76b98;
        if (v1 == 0) {
            v2 = 0;
            return v2 == 0 ? v2 : v2 + 16;
        }
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_14ab76ba0;
        v5 = v3 & a1;
        v2 = v4 + v5 * 48;
        v6 = *(uint32_u *)v2;
        if (((v6 == a1) | (v6 == 0)) != 0) {
            v7 = v6 != 0;
        } else {
            do {
                v5 = ((uint32_t)((v5 * 48 + (v4 + 48) - v4) >> 4) * 0xaaaaaaab) & v3;
                v8 = v5 * 48;
                v2 = v4 + v8;
                v9 = *(uint32_u *)v2;
                v7 = v9 != 0;
                if (v9 == 0) {
                    if (v7 != 0) {
                        return v2 == 0 ? v2 : v2 + 16;
                    }
                    v2 = 0;
                    return v2 == 0 ? v2 : v2 + 16;
                }
            } while (v9 != a1);
        }
        if (v7 != 0) {
            return v2 == 0 ? v2 : v2 + 16;
        }
        v2 = 0;
        return v2 == 0 ? v2 : v2 + 16;
    }
    return 0;
}

void *sub_142e045e0(uint32_t a1)
{
    uint32_t v1, v2, v6, v9, v12;
    uint64_t v3, v4, v8, v11, v14;
    struct s_142e045e0_32 *v5;
    uint8_t v7;
    void *v10;
    struct s_142e045e0_33 *v13;
    struct class_146600350 *v15;
    uint8_t local_128[258];

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14ab76b88;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14ab76b90;
    v4 = v2 & a1;
    v5 = (struct s_142e045e0_32 *)(v3 + v4 * 80);
    v6 = *(uint32_u *)v5;
    if (((v6 == a1) | (v6 == 0)) != 0) {
        v7 = v6 != 0;
    } else {
        for (;;) {
            v4 = ((uint32_t)((v4 * 80 + (v3 + 80) - v3) >> 4) * 0xcccccccd) & v2;
            v8 = v4 * 80;
            v5 = (struct s_142e045e0_32 *)(v3 + v8);
            v9 = *(uint32_u *)v5;
            v7 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a1) break;
        }
    }
    if (v7 == 0) {
        return NULL;
    }
    v10 = (void *)v5 + 16;
    if (v5->f0x1c_32 == 0) {
        return v10;
    }
    v11 = *(uint64_u *)&g_14ab56e38;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, v11);
    v12 = v5->f0x1c_32;
    if (v12 == 0) {
        return v10;
    }
    v13 = (struct s_142e045e0_33 *)v5->f0x20_64;
    v14 = (uint64_t)v12 << 4;
    for (;;) {
        v15 = (struct class_146600350 *)v13->f0x0_64;
        if (v15 == NULL) break;
        if ((uint8_t)sub_14519fae0(v15, local_128) != 0) break;
        if (v14 == 16) {
            return v10;
        }
        v13 = (void *)v13 + 16;
        v14 = v14 - 16;
    }
    v10 = (void *)sub_142e045e0(v13->f0x8_32);
    return v10;
}
