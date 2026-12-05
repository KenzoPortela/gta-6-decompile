#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d86450.h"
#include "unsorted/140001000.h"
#include "unsorted/140194bd0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/140531240.h"
#include "unsorted/140544050.h"
#include "unsorted/140830720.h"
#include "unsorted/1410105f0.h"
#include "unsorted/1410929b0.h"
#include "unsorted/1432edf90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1455db8cc.h"

void sub_141d86450(void *a1, struct s_141d86450_1 *a2, struct s_141d86450_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_141d86450_36 *v1;
    struct s_1410105f0_2 *v2;
    void *v3, *v10, *v14, *v17, *v21, *v27, *v28;
    uint64_t v4, v5, v8, v11, v12, v13, v15, v18, v19, v20, v22, v25, v26, v29;
    uint32_t v6, v9, v16, v24;
    struct s_141d86450_37 *v7;
    uint8_t v23;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[40];
    uint8_t local_200[160];
    uint8_t local_160[224];
    uint8_t local_50[16];

    a2->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x4_32 = 0;
    }
    a2->f0x8_64 = 0;
    v1 = (struct s_141d86450_36 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
    v2 = (struct s_1410105f0_2 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_1410105f0(local_228, a3, v2, 0);
    v3 = (void *)sub_141092ec0(local_228);
    *(uint32_u *)&local_160[212] = 0;
    v4 = *(uint64_u *)&local_160[216];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&local_160[208] = 0;
    *(uint64_u *)&local_160[216] = 0;
    *(uint32_u *)&local_160[180] = 0;
    v5 = *(uint64_u *)&local_160[184];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    if (v3 == NULL) {
        return;
    }
    v6 = a7;
    v7 = (struct s_141d86450_37 *)a6;
    v8 = a5;
    if (v6 == 0) {
        *(uint128_t *)local_228 = *(uint128_u *)v7;
        *(uint32_u *)&local_228[16] = v7->f0x10_32;
        *(ptr_u *)&local_228[32] = local_200;
        *(uint64_u *)&local_228[24] = 6;
        v9 = v7->f0x1c_32;
        if (v9 != 0) {
            v10 = (void *)v7->f0x20_64;
            v11 = (uint64_t)v9 * 3;
            if (v9 > 6) {
                local_230 = v11;
                local_238 = (uint64_t)v10;
                v12 = sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
                if (v12 == 0) {
                    v12 = (uint64_t)local_200;
                }
                v8 = a5;
                v10 = (void *)local_238;
                v11 = local_230;
                *(uint64_u *)&local_228[32] = v12;
                *(uint32_u *)&local_228[24] = v9;
            } else {
                v12 = (uint64_t)local_200;
            }
            v13 = 0;
            do {
                v14 = v10 + v13;
                v15 = v12 + v13;
                *(uint128_u *)v15 = *(uint128_u *)v14;
                *(uint32_u *)(v15 + 16) = *(uint32_u *)(v14 + 16);
                v13 = v13 + 24;
            } while ((uint64_t)v14 + 24 != (uint64_t)v10 + (v11 << 3));
            *(uint32_u *)&local_228[28] = v9;
        }
        *(ptr_u *)&local_200[152] = local_160;
        *(uint64_u *)&local_200[144] = 6;
        v16 = v7->f0xbc_32;
        if (v16 != 0) {
            v17 = (void *)v7->f0xc0_64;
            v18 = (uint64_t)v16 * 3;
            if (v16 > 6) {
                local_230 = v18;
                local_238 = (uint64_t)v17;
                v19 = sub_144d9c140(8, ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4));
                if (v19 == 0) {
                    v19 = (uint64_t)local_160;
                }
                v8 = a5;
                v17 = (void *)local_238;
                v18 = local_230;
                *(uint64_u *)&local_200[152] = v19;
                *(uint32_u *)&local_200[144] = v16;
            } else {
                v19 = (uint64_t)local_160;
            }
            local_238 = (uint64_t)v17 + (v18 << 3);
            v20 = 0;
            do {
                v21 = v17 + v20;
                v22 = v19 + v20;
                *(uint128_u *)v22 = *(uint128_u *)v21;
                *(uint32_u *)(v22 + 16) = *(uint32_u *)(v21 + 16);
                v20 = v20 + 24;
            } while ((uint64_t)v21 + 24 != local_238);
            *(uint32_u *)&local_200[148] = v16;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = a5;
            v23 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_160[144] = v7->f0x158_64;
            if (v23 == 0) {
                sub_1455db994();
                v8 = a5;
            }
        } else {
            *(uint64_u *)&local_160[144] = v7->f0x158_64;
        }
        *(uint32_u *)&local_160[152] = v7->f0x160_32;
        v24 = v7->f0x167_32;
        *(uint32_u *)&local_160[156] = v7->f0x164_32;
        *(uint32_u *)&local_160[159] = v24;
        *(uint128_t *)local_228 = *(uint128_u *)a3;
        *(uint64_u *)&local_228[16] = a3->f0x10_64;
        sub_140544050(v3, local_50, a4, v1, v8, local_228);
        v25 = *(uint64_u *)local_50;
        v26 = *(uint64_u *)&local_50[8];
        *(uint32_u *)&local_200[148] = 0;
        a2->f0x0_64 = v25;
        a2->f0x8_64 = v26;
        v27 = *(ptr_u *)&local_200[152];
        if ((void *)local_160 != v27 && v27 != NULL) {
            sub_144d9c130(v27);
        }
        *(uint32_u *)&local_200[144] = 6;
        *(uint64_u *)&local_200[152] = 0;
        *(uint32_u *)&local_228[28] = 0;
        v28 = *(ptr_u *)&local_228[32];
        if ((void *)local_200 != v28 && v28 != NULL) {
            sub_144d9c130(v28);
        }
    } else {
        sub_1432edf90(v3, local_228, a4, v6, v1, v8, v7);
        v29 = *(uint64_u *)&local_228[8];
        a2->f0x0_64 = *(uint64_u *)local_228;
        a2->f0x8_64 = v29;
    }
    return;
}
