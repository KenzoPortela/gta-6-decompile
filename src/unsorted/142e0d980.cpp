#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0d980.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080cb0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14054f830.h"
#include "unsorted/1407f9430.h"
#include "unsorted/141828b00.h"
#include "unsorted/141829cd0.h"
#include "unsorted/141829d30.h"
#include "unsorted/142e0d950.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1452fe1a0.h"

uint64_t class_146384c60::vf1(struct s_140080cb0_32 *a2)
{
    uint32_t v1, v21, v22, v43;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_142e0d980_32 *v12;
    uint64_t v13, v14, v15, v17, v24, v25, v26, v28, v31, v34, v36, v37, v38, v40, v45, v46, v47, v49;
    bool v16, v27, v39, v48;
    void *v18, *v19, *v20, *v29, *v41, *v42, *v50;
    struct s_142e0d980_33 *v23;
    uint8_t v30;
    float v32, v33;
    struct s_142e0d980_35 *v35;
    struct s_142e0d980_34 *v44;
    uint8_t local_248[305];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x18_32;
    if (v1 != 2) {
        if (v1 != 1) {
            if (v1 != 0) {
                return 0;
            }
            if ((uint8_t)(a2->f0xfa_8 - 5) > 1) {
                return 0;
            }
            local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_b8, &local_48);
            v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v5);
            v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(rsqrtps(v10), v_fmul32x4(u128(0x459c4000459c4000, 0x459c4000459c4000), v7)), local_48);
            *(uint128_t *)local_e8 = v11;
            *(float_u *)&local_e8[8] = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) + 500.0f;
            sub_141829cd0(((struct s_14005d3e0_0 *)(local_e8)));
            *(uint32_u *)&local_248[40] = 0;
            *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_248 = (void *)&g_146714218;
            *(uint128_t *)&local_248[48] = 0;
            *(uint32_u *)&local_248[64] = 0x104083;
            *(uint128_u *)&local_248[72] = 0;
            *(uint32_u *)&local_248[88] = 0;
            *(uint64_u *)&local_248[92] = 0xbf800000;
            *(uint8_t *)&local_248[100] = 0;
            *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_248[129] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_248[168] = 0;
            *(uint8_t *)&local_248[184] = 0;
            *(uint128_t *)&local_248[192] = 0;
            *(uint32_u *)&local_248[208] = 0;
            *(uint64_u *)&local_248[212] = 0x42700000;
            *(uint8_t *)&local_248[220] = 0;
            *(uint128_t *)&local_248[224] = 0;
            *(uint32_u *)&local_248[244] = 0;
            *(v256_u *)&local_248[273] = v256(0, 0, 0, 0);
            *(v256_u *)&local_248[256] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_248[92] = 0x40800000;
            *(uint32_u *)&local_248[240] = 0x1ffff;
            local_d8 = 0;
            local_c8 = 0;
            if ((uint8_t)sub_144fdb1a0(&local_c8, &local_d8) == 0) {
                *(uint32_u *)&local_248[244] = 0;
            }
            *(uint128_t *)&local_248[272] = 0;
            *(uint128_t *)&local_248[128] = 0;
            *(uint32_u *)&local_248[212] = 0x42700000;
            sub_1452fe1a0(local_248, local_e8);
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v13 = v12->f0x20_64;
            for (;;) {
                if ((uint32_t)v13 == 0x1fffe) {
                    __trap("bp");
                }
                v14 = (uint64_t)(uint32_t)v13 << 2;
                v15 = v12->f0x20_64;
                v16 = v13 == v15;
                v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
                if (v13 != v15) {
                    v13 = v16 ? v13 : v15;
                } else {
                    break;
                }
            }
            v12->f0x10_32 = v12->f0x10_32 + 1;
            v17 = v12->f0x28_64 + v14;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
            v18 = (void *)v12->f0x0_64;
            if (v18 == NULL) {
                __trap("bp");
            }
            v19 = ((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v19);
            }
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v19))->ctor(((struct s_140fdecc0_1 *)(local_248)), 0x40000, -1.0f, this->f0x10_32);
            v20 = ((char *)(v19)) + 320;
            v21 = *(uint32_u *)v20;
            if ((v21 & 0x820000) == 0x20000) {
                return (uint64_t)v19;
            }
            v22 = v21 | 0x20000;
            *(uint32_u *)v20 = (v21 >> 23) & 1 ? v22 & 0xff7fffff : v22;
            return (uint64_t)v19;
        }
        v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v24 = v23->f0x20_64;
        for (;;) {
            if ((uint32_t)v24 == 0x1fffe) {
                __trap("bp");
            }
            v25 = (uint64_t)(uint32_t)v24 << 2;
            v26 = v23->f0x20_64;
            v27 = v24 == v26;
            v23->f0x20_64 = v27 ? (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000) : v26;
            if (v24 != v26) {
                v24 = v27 ? v24 : v26;
            } else {
                break;
            }
        }
        v23->f0x10_32 = v23->f0x10_32 + 1;
        v28 = v23->f0x28_64 + v25;
        *(uint32_u *)v28 = *(uint32_u *)v28 | v23->f0x30_32;
        v29 = (void *)v23->f0x0_64;
        if (v29 == NULL) {
            __trap("bp");
        }
        v19 = ((char *)(v29)) + v23->f0x8_32 * (uint32_t)v24;
        if (v23->f0x18_64 != 0) {
            sub_14004c030(v23, v19);
        }
        *(uint32_u *)&local_248[40] = 0;
        local_108 = 0;
        local_f8 = u128(0x42c8000042c80000, 0x42c8000042c80000);
        *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_248 = (void *)&g_146714218;
        *(uint128_t *)&local_248[48] = 0;
        *(uint32_u *)&local_248[64] = 0x104083;
        *(uint128_u *)&local_248[72] = 0;
        *(uint32_u *)&local_248[88] = 0;
        *(uint64_u *)&local_248[92] = 0xbf800000;
        *(uint8_t *)&local_248[100] = 0;
        *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_248[168] = 0;
        *(uint8_t *)&local_248[184] = 0;
        *(uint128_t *)&local_248[192] = 0;
        *(uint32_u *)&local_248[208] = 0;
        *(uint64_u *)&local_248[212] = 0x42700000;
        *(uint8_t *)&local_248[220] = 0;
        *(uint128_t *)&local_248[224] = 0;
        *(uint32_u *)&local_248[244] = 0;
        *(v256_u *)&local_248[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_248[92] = 0x40800000;
        *(uint32_u *)&local_248[212] = 0x42700000;
        *(uint32_u *)&local_248[240] = 0x1ffff;
        local_a8 = 0;
        local_98 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_98, &local_a8) == 0) {
            *(uint32_u *)&local_248[244] = 0;
        }
        *(uint128_t *)&local_248[272] = 0;
        *(uint128_t *)&local_248[128] = 0;
        ((struct class_1466af180 *)((struct class_1466af180 *)v19))->ctor(((struct s_140fdecc0_1 *)(local_248)), &local_108, &local_f8);
        return (uint64_t)v19;
    }
    v30 = a2->f0xfa_8;
    if (v30 != 1) {
        if ((uint8_t)(v30 - 5) > 1) {
            return 0;
        }
        *(uint32_u *)&local_248[40] = 0;
        *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_248 = (void *)&g_146714218;
        *(uint128_t *)&local_248[48] = 0;
        *(uint32_u *)&local_248[64] = 0x104083;
        *(uint128_u *)&local_248[72] = 0;
        *(uint32_u *)&local_248[88] = 0;
        *(uint64_u *)&local_248[92] = 0xbf800000;
        *(uint8_t *)&local_248[100] = 0;
        *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_248[168] = 0;
        *(uint8_t *)&local_248[184] = 0;
        *(uint128_t *)&local_248[192] = 0;
        *(uint32_u *)&local_248[208] = 0;
        *(uint64_u *)&local_248[212] = 0x42700000;
        *(uint8_t *)&local_248[220] = 0;
        *(uint128_t *)&local_248[224] = 0;
        *(uint32_u *)&local_248[244] = 0;
        *(v256_u *)&local_248[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_248[92] = 0x40800000;
        *(uint32_u *)&local_248[240] = 0x1ffff;
        local_68 = 0;
        local_58 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0) {
            *(uint32_u *)&local_248[244] = 0;
        }
        *(uint128_t *)&local_248[272] = 0;
        *(uint128_t *)&local_248[128] = 0;
        v31 = *(uint64_u *)&g_146df5b88;
        v32 = this->f0x8_f32;
        v33 = (this->f0xc_f32 - v32) * 3.051851e-5f;
        v34 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
        *(uint64_u *)&g_146df5b88 = v34;
        v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(float_u *)&local_248[212] = f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fff), v33, v32);
        v36 = v35->f0x20_64;
        for (;;) {
            if ((uint32_t)v36 == 0x1fffe) {
                __trap("bp");
            }
            v37 = (uint64_t)(uint32_t)v36 << 2;
            v38 = v35->f0x20_64;
            v39 = v36 == v38;
            v35->f0x20_64 = v39 ? (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000) : v38;
            if (v36 != v38) {
                v36 = v39 ? v36 : v38;
            } else {
                break;
            }
        }
        v35->f0x10_32 = v35->f0x10_32 + 1;
        v40 = v35->f0x28_64 + v37;
        *(uint32_u *)v40 = *(uint32_u *)v40 | v35->f0x30_32;
        v41 = (void *)v35->f0x0_64;
        if (v41 == NULL) {
            __trap("bp");
        }
        v19 = ((char *)(v41)) + v35->f0x8_32 * (uint32_t)v36;
        if (v35->f0x18_64 != 0) {
            sub_14004c030(v35, v19);
        }
        ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v19))->ctor(((struct s_140fdecc0_1 *)(local_248)), 32, -1.0f, 0xbf800000);
        v42 = ((char *)(v19)) + 320;
        v43 = *(uint32_u *)v42;
        if ((v43 & 0x820000) == 0x800000) {
            return (uint64_t)v19;
        }
        *(uint32_u *)v42 = (~v43 & 0x800000) | (v43 & 0xfffdffff);
        return (uint64_t)v19;
    }
    *(uint32_u *)&local_248[40] = 0;
    *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_248 = (void *)&g_146714218;
    *(uint128_t *)&local_248[48] = 0;
    *(uint32_u *)&local_248[64] = 0x104083;
    *(uint128_u *)&local_248[72] = 0;
    *(uint32_u *)&local_248[88] = 0;
    *(uint64_u *)&local_248[92] = 0xbf800000;
    *(uint8_t *)&local_248[100] = 0;
    *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_248[168] = 0;
    *(uint8_t *)&local_248[184] = 0;
    *(uint128_t *)&local_248[192] = 0;
    *(uint32_u *)&local_248[208] = 0;
    *(uint64_u *)&local_248[212] = 0x42700000;
    *(uint8_t *)&local_248[220] = 0;
    *(uint128_t *)&local_248[224] = 0;
    *(uint32_u *)&local_248[244] = 0;
    *(v256_u *)&local_248[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_248[92] = 0x40800000;
    *(uint32_u *)&local_248[212] = 0x42700000;
    *(uint32_u *)&local_248[240] = 0x1ffff;
    local_88 = 0;
    local_78 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0) {
        *(uint32_u *)&local_248[244] = 0;
    }
    v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint128_t *)&local_248[272] = 0;
    *(uint128_t *)&local_248[128] = 0;
    v45 = v44->f0x20_64;
    for (;;) {
        if ((uint32_t)v45 == 0x1fffe) {
            __trap("bp");
        }
        v46 = (uint64_t)(uint32_t)v45 << 2;
        v47 = v44->f0x20_64;
        v48 = v45 == v47;
        v44->f0x20_64 = v48 ? (*(uint32_u *)(v44->f0x28_64 + v46) & 0x1ffff) | (v45 & 0xffffffff00000000) : v47;
        if (v45 != v47) {
            v45 = v48 ? v45 : v47;
        } else {
            break;
        }
    }
    v44->f0x10_32 = v44->f0x10_32 + 1;
    v49 = v44->f0x28_64 + v46;
    *(uint32_u *)v49 = *(uint32_u *)v49 | v44->f0x30_32;
    v50 = (void *)v44->f0x0_64;
    if (v50 != NULL) {
        v19 = ((char *)(v50)) + v44->f0x8_32 * (uint32_t)v45;
        if (v44->f0x18_64 != 0) {
            sub_14004c030(v44, v19);
        }
        ((struct class_1466ab240 *)((struct class_1466ab240 *)v19))->ctor(((struct s_140fdecc0_1 *)(local_248)), 0, 0.0);
        return (uint64_t)v19;
    }
    __trap("bp");
}
