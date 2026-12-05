#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456de580.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14060bd40.h"
#include "unsorted/1408b1720.h"
#include "unsorted/1408b26e0.h"
#include "unsorted/1413e15a0.h"
#include "unsorted/141aa94c0.h"
#include "unsorted/142aa2b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145211f80.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1456de580(struct s_1456de580_0 *a1, struct s_1456de580_1 *a2)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v2, v3, v20, v21, v31, v32, v33, v34;
    uint32_t v4, v22, v24, v26, v27, v28, v29, v30;
    uint8_t v5, v9;
    void *v6, *v10, *v11, *v16, *v18, *v19, *v25;
    v256_t v7, v8, v12, v17;
    int32_t v13;
    struct s_1413e15a0_0 *v14;
    struct s_1413e15a0_1 *v15;
    struct s_1456de580_34 *v23;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[136];
    uint8_t local_190[40];
    uint8_t local_154[20];
    uint8_t local_140[12];
    uint8_t local_130[56];
    uint128_t local_f8;
    uint8_t local_e8[80];

    sub_1408b26e0(a1);
    v1 = sub_1456de9d0(a1->f0x160_32, a1->f0x168_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 == 2) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint32_t)v1 < 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint32_t)v1 != 3) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a1->f0x30_16 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_280 = 0;
    local_238 = (uint64_t)a2 + 136;
    local_220 = (uint64_t)a2 + 80;
    local_268 = (uint64_t)local_154;
    local_270 = (uint64_t)a2 + 196;
    local_230 = (uint64_t)local_190;
    local_260 = (uint64_t)a2 + 304;
    local_240 = (uint64_t)local_140;
    local_248 = (uint64_t)a2 + 216;
    local_250 = (uint64_t)local_130;
    local_258 = (uint64_t)a2 + 232;
    local_228 = (uint64_t)local_e8;
    local_278 = (uint64_t)&a2->f0x120_64;
    do {
        v3 = local_280 * 224;
        v4 = 0;
        v5 = 1;
        for (;;) {
            if ((uint8_t)sub_14060bd40(a1->f0x28_64 + v3, v4) == 0) {
                if ((v5 & 1) == 0) break;
                v4 = 1;
                v5 = 0;
            } else {
                v6 = (void *)local_220;
                *(uint64_u *)&local_218[64] = a2->f0x40_64;
                v7 = *(v256_u *)a2;
                *(v256_u *)&local_218[32] = *(v256_u *)((void *)a2 + 32);
                *(v256_u *)local_218 = v7;
                *(uint32_u *)&local_218[72] = a2->f0x48_32;
                v8 = *(v256_u *)v6;
                *(v256_u *)&local_218[96] = *(v256_u *)(v6 + 16);
                *(v256_u *)&local_218[80] = v8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint8_t *)&local_218[128] = a2->f0x80_8;
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint8_t *)&local_218[128] = a2->f0x80_8;
                }
                v10 = (void *)local_238;
                *(uint32_u *)&local_218[132] = a2->f0x84_32;
                v11 = (void *)local_230;
                v12 = *(v256_u *)v10;
                *(v256_u *)(v11 + 28) = *(v256_u *)(v10 + 28);
                *(v256_u *)v11 = v12;
                v13 = a2->f0xd4_32;
                *(uint32_u *)&local_154[16] = v13;
                if (v13 != 0) {
                    memcpy(local_268, local_270, (int64_t)v13 << 2);
                }
                v14 = (struct s_1413e15a0_0 *)local_240;
                v15 = (struct s_1413e15a0_1 *)local_248;
                *(uint64_u *)local_140 = 0;
                *(uint32_u *)&local_140[8] = 0;
                sub_1413e15a0(v14, v15);
                v16 = (void *)local_258;
                v17 = *(v256_u *)v16;
                v18 = (void *)local_250;
                *(v256_u *)(v18 + 24) = *(v256_u *)(v16 + 24);
                *(v256_u *)v18 = v17;
                if ((int8_t)a2->f0x12f_8 < 0) {
                    local_f8 = *(uint128_t *)local_278;
                } else {
                    sub_1401bd1f0(&local_f8, a2->f0x120_64, a2->f0x128_16);
                }
                memcpy(local_228, local_260, 157);
                v19 = (void *)(a1->f0x28_64 + v3);
                v20 = sub_142aa30d0(a1, v19);
                v21 = *(uint64_u *)&g_147bc80e8;
                *(uint32_u *)&local_e8[40] = v20;
                *(uint64_u *)&local_218[80] = v21;
                *(uint32_u *)&local_190[36] = 3;
                v22 = a1->f0x160_32;
                if (v22 != 0x1ffff) {
                    v23 = *(ptr_u *)&g_149eddc80;
                    v24 = v22 & 0x1ffff;
                    v25 = (void *)v23->f0x28_64;
                    v26 = *(uint32_u *)(v25 + ((uint64_t)v24 << 2));
                    if ((v22 ^ v26) > 0x1ffff || (v27 = v23->f0x30_32, (v26 & v27) != v27) || v23->f0x0_64 == 0) {
                        v28 = 0x1ffff;
                    } else {
                        v29 = v23->f0x8_32;
                        v30 = (v24 * v29 / v29) & 0x1ffff;
                        v28 = (*(uint32_u *)(v25 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                    }
                } else {
                    v28 = 0x1ffff;
                }
                *(uint32_u *)&local_218[72] = v28;
                if (local_280 == a1->f0x1e4_32) {
                    *(uint64_u *)&local_e8[72] = a1->f0x1e8_64;
                }
                v31 = sub_141aa94c0(v19, local_218, v4);
                sub_1403c9020(&local_f8);
                if (*(uint16_u *)&local_140[10] != 0) {
                    v32 = *(uint64_u *)local_140;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                }
                if (((uint8_t)v31 & v5) == 0) {
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v31);
                    break;
                }
                v4 = 1;
                v5 = 0;
            }
        }
        v33 = a1->f0x30_16;
        v34 = local_280 + 1;
        local_280 = v34;
        rbp = 0;
    } while (v34 < v33);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_1456de9d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1456de9d0_32 *v2;
    void *v5;

    if (a2 == -2) {
        v1 = 3;
    } else {
        if (a1 == 0x1ffff) {
            return 0;
        }
        v2 = *(ptr_u *)&g_149eddc80;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((v3 ^ a1) > 0x1ffff) {
            return 0;
        }
        v4 = v2->f0x30_32;
        if ((v3 & v4) != v4 || v2->f0x0_64 == 0) {
            v1 = 0;
        } else {
            v5 = (void *)sub_145211f80(a1);
            if (v5 != NULL) {
                return VCALL(v5, 6)(v5);
            }
            v1 = 0;
        }
    }
    return v1;
}
