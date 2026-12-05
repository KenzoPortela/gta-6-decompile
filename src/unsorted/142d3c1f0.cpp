#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3c1f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14040ae40.h"
#include "unsorted/140502de0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/1412129f0.h"
#include "unsorted/141269f80.h"
#include "unsorted/141773b30.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141bab940.h"
#include "unsorted/1449c7070.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1453e5f00.h"
#include "unsorted/1455db8cc.h"

uint64_t class_1463725b0__vf11(uint64_t a1, struct s_142d3c1f0_1 *a2, struct s_142d3c1f0_2 *a3)
{
    void *v1, *v18, *v25, *v26, *v33;
    struct s_142d3c1f0_33 *v2;
    struct s_142d3c1f0_34 *v3;
    struct s_1408a52a0_0 *v4;
    uint32_t v5, v9, v10, v13, v15;
    uint64_t v6, v8, v14, v20, v21, v22, v24, v28, v29, v30, v32;
    struct s_142d3c1f0_39 *v7;
    uint8_t v11;
    struct s_142d3c1f0_38 *v12;
    uint128_t v16, v17;
    struct s_142d3c1f0_35 *v19;
    bool v23, v31;
    struct s_142d3c1f0_36 *v27;
    uint8_t local_290[40];
    uint8_t local_268[312];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xc210d548);
    if (v1 == NULL) {
        return 0;
    }
    if (VCALL(v1, 7)(v1, __noarg, 0xc210d548)   == 0) {
        return 0;
    }
    v2 = (struct s_142d3c1f0_33 *)VCALL(v1, 10)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142d3c1f0_34 *)sub_144dd7510(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1408a52a0_0 *)sub_144dd7510(a2->f0x9c_32);
    if (v4 == NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        ((struct class_14666b770 *)((struct class_14666b770 *)local_268))->ctor();
        v5 = *(uint32_u *)&local_268[64];
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = v7->f0x30_32;
                v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
            }
        } else {
            v8 = 0;
        }
        if (v8 != (uint64_t)v3) {
            v11 = v3->f0x30_8;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            v13 = (uint32_t)(((uint64_t)v3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_268[64] = (((uint32_t)v11 & 0x1f) << 17) | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000) | v13;
        }
        if (*(uint32_u *)&local_268[112] != 6) {
            *(uint32_u *)&local_268[112] = 6;
        }
        if (*(uint32_u *)&local_268[136] != 0) {
            *(uint32_u *)&local_268[136] = 0;
        }
        v14 = sub_144eb3780(v3->f0x9c_32);
        if (v14 != 0) {
            v15 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v14 + 64)), v2);
            if (v15 != 0) {
                *(uint32_u *)&local_268[136] = v15;
            }
        }
        *(uint32_u *)&local_290[16] = 4100;
        *(uint32_u *)&local_290[36] = 0;
        v16 = *(uint64_u *)&local_268[200];
        *(uint128_u *)&local_290[20] = 0;
        if ((((uint128_t)*(uint64_u *)&local_290[32] ^ v16) | (*(uint128_u *)&local_290[16] ^ *(uint128_u *)&local_268[184])) != 0) {
            v17 = *(uint128_u *)&local_290[16];
            *(uint64_u *)&local_268[200] = *(uint64_u *)&local_290[32];
            *(uint128_u *)&local_268[184] = v17;
        }
        *(uint32_u *)&local_268[308] = 0x40000000;
        v18 = (void *)sub_141bab940(((struct s_1417731a0_1 *)(local_268)));
        return (uint64_t)v18;
    }
    if (((uint64_t)(sub_145234970(v4, 0, 0))) != (uint64_t)a2) {
        return 0;
    }
    *(uint32_u *)&local_268[40] = 0;
    *(v256_u *)&local_268[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_268 = (void *)&g_146714218;
    *(uint128_t *)&local_268[48] = 0;
    *(uint32_u *)&local_268[64] = 0x104083;
    *(uint128_u *)&local_268[72] = 0;
    *(uint32_u *)&local_268[88] = 0;
    *(uint64_u *)&local_268[92] = 0xbf800000;
    *(uint8_t *)&local_268[100] = 0;
    *(v256_u *)&local_268[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_268[168] = 0;
    *(uint8_t *)&local_268[184] = 0;
    *(uint128_t *)&local_268[192] = 0;
    *(uint32_u *)&local_268[208] = 0;
    *(uint64_u *)&local_268[212] = 0x42700000;
    *(uint8_t *)&local_268[220] = 0;
    *(uint128_t *)&local_268[224] = 0;
    *(uint32_u *)&local_268[244] = 0;
    *(v256_u *)&local_268[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_268[92] = 0x40800000;
    *(uint32_u *)&local_268[212] = 0x42700000;
    *(uint32_u *)&local_268[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_268[244] = 0;
    }
    *(uint128_t *)&local_268[272] = 0;
    *(uint128_t *)&local_268[128] = 0;
    *(uint32_u *)&local_268[64] = 0x146297;
    sub_1453e5f00(((struct s_14184df20_33 *)(local_268)), 256.0f);
    sub_14126a770(((struct s_140fdecc0_1 *)(local_268)), v3);
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 != 0x1fffe) goto continue_142d3c3fa;
        __trap("bp");
    continue_142d3c3fa:
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = v19->f0x20_64;
        v23 = v20 == v22;
        v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
        if (v20 == v22) {
            v19->f0x10_32 = v19->f0x10_32 + 1;
            v24 = v19->f0x28_64 + v21;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
            v25 = (void *)v19->f0x0_64;
            if (v25 == NULL) {
                __trap("bp");
            }
            v26 = ((char *)(v25)) + v19->f0x8_32 * (uint32_t)v20;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v26);
            }
            ((struct class_1466bcc10 *)((struct class_1466bcc10 *)v26))->ctor(((struct s_140fdecc0_1 *)(local_268)), 15, 0);
            *(ptr_u *)local_290 = v26;
            sub_1412129f0(v4, local_290);
            v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v28 = v27->f0x20_64;
            for (;;) {
                if ((uint32_t)v28 == 0x1fffe) {
                    __trap("bp");
                }
                v29 = (uint64_t)(uint32_t)v28 << 2;
                v30 = v27->f0x20_64;
                v31 = v28 == v30;
                v27->f0x20_64 = v31 ? (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000) : v30;
                if (v28 != v30) {
                    v28 = v31 ? v28 : v30;
                } else {
                    break;
                }
            }
            v27->f0x10_32 = v27->f0x10_32 + 1;
            v32 = v27->f0x28_64 + v29;
            *(uint32_u *)v32 = *(uint32_u *)v32 | v27->f0x30_32;
            v33 = (void *)v27->f0x0_64;
            if (v33 == NULL) {
                __trap("bp");
            }
            v18 = ((char *)(v33)) + v27->f0x8_32 * (uint32_t)v28;
            if (v27->f0x18_64 != 0) {
                sub_14004c030(v27, v18);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v18))->ctor(v4, 2, 0);
            return (uint64_t)v18;
        }
        v20 = v23 ? v20 : v22;
    }
}
