#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444dfce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403131c0.h"
#include "unsorted/140439a60.h"
#include "unsorted/140439b40.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140a51600.h"
#include "unsorted/140a52430.h"
#include "unsorted/1413d7c10.h"
#include "unsorted/141e1ab20.h"
#include "unsorted/14469c440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fdb460.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145c32e00.h"

void *sub_1444dfce0(struct s_1444dfce0_0 *a1)
{
    struct s_140a51600_1 *v1;
    struct s_1444dfce0_33 *v2;
    uint64_t v3, v4, v5, v7, v23;
    bool v6;
    void *v8, *v9, *v14, *v16, *v17, *v18, *v19, *v22;
    uint32_t v10, v15, v20, v21;
    struct s_140a410b0_1 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1452e2b10_0 *v24;
    uint32_t local_1ec;
    uint8_t local_1e8[136];
    uint8_t local_158[269];

    v1 = (struct s_140a51600_1 *)a1->f0x50_64;
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_146660100 *)((struct class_146660100 *)v9))->ctor(((struct s_1400028d0_0 *)(local_158)));
            v10 = a1->f0x24_32;
            if (v10 == 0) {
                if (a1->f0x3c_32 != 0) {
                    sub_14469c6b0(((struct s_140005030_32 *)(local_1e8)), a1);
                    *(uint64_u *)(((char *)(v9)) + 1060) = *(uint64_u *)local_1e8;
                }
            } else {
                v11 = (struct s_140a410b0_1 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), v10);
                if (v11 != NULL) {
                    if (a1->f0x48_64 != 0) {
                        *(uint128_t *)local_1e8 = 0;
                        *(uint64_u *)&local_1e8[16] = 0;
                        *(uint64_u *)&local_1e8[24] = 0x3f80000000000000;
                        *(uint128_t *)&local_1e8[32] = 0;
                        *(uint64_u *)&local_1e8[48] = 0x3f8000003f800000;
                        *(uint64_u *)&local_1e8[56] = 0x3f8000003f800000;
                        *(uint128_t *)&local_1e8[64] = 0;
                        *(uint32_u *)&local_1e8[80] = 0x1ffff;
                        *(uint64_u *)&local_1e8[84] = 0;
                        *(uint16_u *)&local_1e8[92] = 255;
                        *(uint8_t *)&local_1e8[94] = 0;
                        *(uint64_u *)&local_1e8[96] = 0x1ffff00000000;
                        *(uint64_u *)&local_1e8[104] = 0x1ffff;
                        *(uint32_u *)&local_1e8[112] = 0;
                        *(uint64_u *)&local_1e8[120] = 0x1ffff00000000;
                        *(uint64_u *)&local_1e8[128] = 0;
                        sub_140a0ac80(((struct s_140a0ac80_0 *)(local_1e8)));
                        sub_140a410b0(local_1e8, v11);
                        sub_145c32e00(((struct s_1437afee0_1 *)(v9)), ((struct s_1400016d0_33 *)(a1->f0x48_64)), ((struct s_143442c10_32 *)(local_1e8)), ((struct s_1400028d0_0 *)(local_158)), a1->f0x59_8, 0);
                        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[8]));
                        if (v12 != NULL) {
                            sub_1450cb0e0(v12, &local_1e8[8]);
                        }
                        *(uint64_u *)&local_1e8[8] = 0;
                        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1e8));
                        if (v13 != NULL) {
                            sub_1450cb0e0(v13, local_1e8);
                        }
                    }
                }
            }
            v14 = ((char *)(v9)) + 304;
            v15 = *(uint32_u *)v14 | a1->f0x5c_32;
            *(uint32_u *)v14 = v15;
            v16 = ((char *)(v9)) + 308;
            *(uint32_u *)v16 = *(uint32_u *)v16 | a1->f0x60_32;
            if ((v15 & 0x10100000) != 0) {
                v17 = ((char *)(v9)) + 2695;
                *(uint8_t *)v17 = *(uint8_t *)v17 | 4;
            }
            *(uint64_u *)(((char *)(v9)) + 2276) = a1->f0x2c_64;
            v18 = ((char *)(v9)) + 2694;
            *(uint8_t *)v18 = (*(uint8_t *)v18 & 0xfd) | ((a1->f0x21_8 ^ 1) << 1);
            if (a1->f0x22_8 == 0) {
                *(uint32_u *)v14 = v15 | 1;
            }
            v19 = ((char *)(v9)) + 1056;
            *(uint32_u *)v19 = *(uint32_u *)v19 | a1->f0x64_32;
            v20 = a1->f0x28_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v21 = *(uint32_u *)&local_158[96];
            local_1ec = a1->f0x40_32;
            v22 = (void *)sub_141e1ab20(((struct s_1400016d0_33 *)(a1->f0x48_64)), v21, ((struct class_146660100 *)(v9)), (__clobbered_r9 & 0xffffffffffffff00) | (a1->f0x20_8 ^ 1), a1->f0x58_8, ((uint64_t)(&local_1ec)), v20);
            *(ptr_u *)local_158 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_158[252] = 0;
            v23 = *(uint64_u *)&local_158[256];
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)&local_158[248] = 0;
            *(uint64_u *)&local_158[256] = 0;
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
            if (v24 != NULL) {
                sub_1452e2b10(v24, *(uint16_u *)&local_158[232]);
            }
            return v22;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
