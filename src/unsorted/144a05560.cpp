#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a05560.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403495d0.h"
#include "unsorted/140b15d70.h"
#include "unsorted/140eccb60.h"
#include "unsorted/141269f80.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/143854460.h"
#include "unsorted/1444e1ea0.h"
#include "unsorted/1449c9c70.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1452fe170.h"
#include "unsorted/1453e5ef0.h"
#include "unsorted/14546c910.h"

int32_t class_1466ab6d0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144a059f0(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144a056b0(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466ab6d0::vf28()
{
    struct s_144a055d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144a055d0_32 *)this->f0x10_64;
    if (v1 == NULL || (uint8_t)(v1->f0xfa_8 - 5) > 1) {
        v2 = 1;
    } else {
        v2 = sub_144a05610(this->f0x288_32) == 0;
    }
    return v2;
}

void *sub_144a05610(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_144a05610_32 *v2;
    void *v5, *v6;
    uint8_t v7;
    bool v8;
    uint64_t v9;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return NULL;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    v7 = *(uint8_t *)(((char *)(v6)) + 48);
    if (v7 != 3) {
        v8 = v7 == 2;
        v9 = 0;
    } else {
        v9 = sub_144dd7510(*(uint32_u *)(((char *)(v6)) + 156));
        v8 = v9 == 0;
    }
    return (void *)(v8 ? (uint64_t)v6 : v9);
}

void sub_144a056b0(struct class_1466ab6d0 *a1)
{
    uint32_t v1;
    struct s_144e40a00_0 *v2;
    float v3, v6, v7, v8;
    uint128_t v4, v5;
    uint8_t v9;
    struct s_144a056b0_33 *v10;
    uint64_t v11, v12, v13, v15, v18;
    bool v14;
    void *v16, *v17, *v19, *v20;
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint128_t *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[64] = 0x104083;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[92] = 0xbf800000;
    *(uint8_t *)&local_1b8[100] = 0;
    *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[212] = 0x42700000;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[244] = 0;
    *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[92] = 0x40800000;
    *(uint32_u *)&local_1b8[212] = 0x42700000;
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    *(uint128_t *)&local_1b8[272] = 0;
    *(uint128_t *)&local_1b8[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1b8)), ((struct s_1400016d0_33 *)(sub_144a05610(a1->f0x288_32))));
    *(uint32_u *)&local_1b8[64] = 0x60000;
    v1 = *(uint32_u *)(((char *)(sub_144a05610(a1->f0x288_32))) + 156);
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v2 == NULL || (int8_t)a1->f0x142_8 >= 0) {
        v3 = *(float_u *)&g_14a01afe4;
    } else {
        sub_144e40a00(v2, &local_38);
        v4 = local_38;
        v5 = v_fmul32x4(v4, v4);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
        v3 = f32_max_x86(v8, 5.0f);
    }
    *(float_u *)&local_1b8[212] = v3;
    *(uint32_u *)&local_1b8[92] = 0;
    v9 = a1->f0x2d0_8 & 1;
    if (v9 != 0 || (int8_t)a1->f0x142_8 <= -1) {
        *(uint32_u *)&local_1b8[64] = 0x860000;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 == v13) {
            v10->f0x10_32 = v10->f0x10_32 + 1;
            v15 = v10->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
            v16 = (void *)v10->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v17);
            }
            v18 = *(uint32_u *)&g_14a01afe0;
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 688);
            ((struct class_1466ac480 *)((struct class_1466ac480 *)v17))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), &local_48, v18, 0, 0, 2, 1, 1);
            v19 = ((char *)(v17)) + 633;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 1;
            if (v9 != 0) {
                v20 = ((char *)(v17)) + 634;
                *(uint8_t *)v20 = *(uint8_t *)v20 | 1;
                local_58 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                sub_1452fe170(v17, &local_58);
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v17)), 0);
            return;
        }
        v11 = v14 ? v11 : v13;
    }
    __trap("bp");
}

void sub_144a059f0(struct class_1466ab6d0 *a1)
{
    void *v1;
    struct s_144a059f0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17;
    uint32_t v8;
    struct s_144e40a00_0 *v9;
    float v12, v13;
    struct s_144a059f0_33 *v18;
    struct s_144edb730_0 *v19;
    uint128_t local_28;

    v1 = (void *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((a1->f0x140_32 >> 23) & 1) {
            v2 = (struct s_144a059f0_32 *)a1->f0x10_64;
            VCALL(v2, 138)(v2, &local_28, 0);
            v3 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 528));
            v4 = v_fmul32x4(v3, v3);
            v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = rsqrtps(v6);
            if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), u128(0x4270000042700000, 0x4270000042700000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v8 = *(uint32_u *)(((char *)(sub_144a05610(a1->f0x288_32))) + 156);
                v9 = (struct s_144e40a00_0 *)sub_1450bb780(v8);
                if (v9 != NULL) {
                    sub_144e40a00(v9, &local_28);
                    v10 = local_28;
                    v11 = v_fmul32x4(v10, v10);
                    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                    v13 = as_f32(rsqrtss(as_u32(v12)));
                    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
                    v15 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14) + 10.0f, 5.0f)), 0, 32);
                    sub_1453e5ef0(v1, v15);
                }
            } else {
                v16 = *(uint32_u *)&g_14a01afe4;
                sub_1453e5ef0(v1, v16);
            }
        } else {
            v17 = *(uint32_u *)&g_14a01afe4;
            sub_1453e5ef0(v1, v17);
        }
    }
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
    }
    v18 = (struct s_144a059f0_33 *)sub_145234970(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0);
    if (v18 != NULL) {
        v19 = (struct s_144edb730_0 *)sub_144fa1860(v18->f0x9c_32);
        if (v19 != NULL) {
            if ((uint8_t)sub_144edb730(v19, 158) != 0) {
                a1->f0x2dc_32 = 1;
            }
        }
    }
    sub_144a05ba0(a1);
    return;
}

int8_t sub_144a05ba0(struct class_1466ab6d0 *a1)
{
    uint64_t rax;
    struct s_144a05ba0_32 *v1;
    uint8_t v2, v20, v21, v23;
    uint32_t v3, v4, v5, v11, v15, v16;
    float v6, v7, v19;
    uint128_t v8, v18;
    void *v9;
    struct s_14126a770_1 *v10;
    uint64_t v12, v13, v22;
    struct s_144a05ba0_33 *v14;
    struct s_144a05ba0_34 *v17;
    uint128_t local_28;

    v1 = (struct s_144a05ba0_32 *)a1->f0x20_64;
    v2 = a1->f0x68_32 == 0;
    if (((v1 == NULL) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = a1->f0x2d8_32;
    if (v1->f0x260_32 != v3) {
        v1->f0x260_32 = v3;
    }
    v4 = a1->f0x2dc_32;
    if (v1->f0x268_32 != v4) {
        v1->f0x268_32 = v4;
    }
    v5 = a1->f0x2e0_32;
    if (v1->f0x26c_32 != v5) {
        v1->f0x26c_32 = v5;
    }
    v6 = v1->f0x264_f32;
    v7 = a1->f0x2e4_f32;
    if (v6 != v7) {
        v1->f0x264_f32 = v7;
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 688);
    v9 = ((char *)((void *)v1)) + 704;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, *(uint128_u *)v9)) & 7) != 0) {
        *(uint128_t *)v9 = v8;
    }
    v10 = (struct s_14126a770_1 *)sub_144a05610(a1->f0x288_32);
    v11 = v1->f0x1f0_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v13 = 0;
    } else {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = v14->f0x30_32;
            v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            v13 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
        }
    }
    if (v13 != (uint64_t)v10) {
        sub_14126a630(v1, v10);
    }
    v17 = (struct s_144a05ba0_34 *)a1->f0x10_64;
    if (v17 != NULL) {
        v17 = (struct s_144a05ba0_34 *)sub_144eb3750(v17->f0x9c_32);
        if (v17 != NULL) {
            v17 = (struct s_144a05ba0_34 *)sub_144fa1860(v17->f0x9c_32);
            if (v17 != NULL) {
                ((void * (*)(FD_ANYARGS))sub_140b162f0)(v17, 21,   &v17,   &v18);
                v19 = v1->f0x274_f32;
                if (f32_lessgreater(as_f32((uint32_t)v18), v19) || f32_unordered(as_f32((uint32_t)v18), v19)) {
                    v1->f0x274_32 = v18;
                }
            }
        }
    }
    v20 = a1->f0x2e8_8;
    v21 = v1->f0x278_8;
    if (((v20 ^ v21) & 1) == 0) {
        v22 = ((uint64_t)v17 & 0xffffffffffffff00) | v21;
    } else {
        v23 = (v21 & 0xfe) | (v20 & 1);
        v1->f0x278_8 = v23;
        v22 = ((uint64_t)v17 & 0xffffffffffffff00) | v23;
    }
    if ((v1->f0x27a_8 & 1) != 0) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        v22 = sub_1452fe170(v1, &local_28);
    }
    return v22;
}
