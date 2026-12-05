#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449e20d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14006a130.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405426d0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/140eccb60.h"
#include "unsorted/141212e60.h"
#include "unsorted/1418532d0.h"
#include "unsorted/1419b0f80.h"
#include "unsorted/1419b72e0.h"
#include "unsorted/1421337c0.h"
#include "unsorted/142e15340.h"
#include "unsorted/142f39b80.h"
#include "unsorted/142f56820.h"
#include "unsorted/142f56870.h"
#include "unsorted/142f568c0.h"
#include "unsorted/1449e1dd0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/14513b8b0.h"
#include "unsorted/1452fe170.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/1453e5ef0.h"
#include "unsorted/14546c910.h"

int32_t class_1466bd080::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1449e21e0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_1449e2270(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_1449e2440(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449e2310(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1449e27d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449e24b0(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_1466bd080::vf138()
{
    struct s_1449e2170_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_1449e2170_33 *v5;
    struct s_142f40b90_0 *v6;

    v1 = (struct s_1449e2170_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e24670(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_142e1a9c0(((struct s_1400535c0_35 *)(v3 + 3272)));
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_1449e2170_33 *)sub_144ef6310(v4);
    if (v5 != NULL) {
        v6 = (struct s_142f40b90_0 *)sub_14513b8b0(v5->f0x18_32);
        if (v6 != NULL) {
            sub_142f40b90(v6); return;
        }
    }
    return;
}

void sub_1449e21e0(struct class_1466bd080 *a1)
{
    struct s_1449e21e0_32 *v1;
    struct s_1449e21e0_33 *v2;
    struct s_1449e21e0_34 *v3;
    struct s_142f411a0_0 *v4;

    v1 = (struct s_1449e21e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
    }
    sub_142e1a9b0(((struct s_1400535c0_35 *)(sub_144e24670(v1->f0x9c_32) + 3272)));
    v2 = (struct s_1449e21e0_33 *)sub_144ef6310(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1449e21e0_34 *)sub_14513b8b0(v2->f0x18_32);
        if (v3 != NULL) {
            sub_142f56870(v3);
            v4 = (struct s_142f411a0_0 *)sub_142f56820(v3->f0x20_32);
            if (v4 != NULL) {
                if ((uint8_t)sub_142f411a0(v4) != 0) {
                    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
                }
            }
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
}

void sub_1449e2270(struct class_1466bd080 *a1)
{
    struct s_1449e2270_32 *v1;
    struct s_1449e2270_33 *v2;
    struct s_142f568c0_0 *v3;
    uint32_t local_14;

    v1 = (struct s_1449e2270_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1449e2270_33 *)sub_144ef6310(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142f568c0_0 *)sub_14513b8b0(v2->f0x18_32);
        if (v3 != NULL) {
            local_14 = a1->f0x254_32;
            a1->f0x25c_8 = 0;
            if ((uint8_t)sub_142f568c0(v3, ((struct s_140080cb0_32 *)(v1)), &local_14, ((char *)((void *)a1)) + 600, ((uint64_t)(((char *)((void *)a1)) + 604))) != 0) {
                a1->f0x258_32 = a1->f0x254_32;
                a1->f0x254_32 = local_14;
                a1->f0xca_8 = a1->f0xca_8 | 2;
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
            }
        }
    }
    return;
}

void sub_1449e2310(struct class_1466bd080 *a1)
{
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_141212e60(*(uint8_t *)(a1->f0x10_64 + 250), ((struct s_140fdecc0_1 *)(local_158))))), 0);
    return;
}

int32_t sub_1449e2440(struct class_1466bd080 *a1)
{
    struct s_1449e2440_32 *v1;
    struct s_1449e2440_33 *v2;
    struct s_1449e2440_34 *v3;
    struct s_142f411a0_0 *v4;

    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) != 0) {
        return 1;
    }
    v1 = (struct s_1449e2440_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1449e2440_33 *)sub_144ef6310(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1449e2440_34 *)sub_14513b8b0(v2->f0x18_32);
    if (v3 != NULL) {
        v4 = (struct s_142f411a0_0 *)sub_142f56820(v3->f0x20_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_142f411a0(v4) != 0) {
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
            }
        }
    }
    return 0;
}

uint128_t sub_1449e24b0(struct class_1466bd080 *a1)
{
    uint128_t xmm0;
    struct s_1419b8030_0 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    struct s_1449e24b0_33 *v4;
    uint16_t v5;
    bool v7;
    void *v8, *v9, *v10;
    uint128_t v11, v12;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_250[212];
    uint8_t local_178[305];

    v1 = (struct s_1419b8030_0 *)sub_144e9dbe0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1419b8030)(v1, 5, 0, 1,   &xmm0);
    }
    v2 = a1->f0x254_32;
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff || (uint32_t)v3 > 4799) {
        return xmm0;
    }
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
    if (v4 == NULL) {
        return xmm0;
    }
    v5 = v4->f0x8_16;
    v6 = v2 >> 16;
    v7 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return xmm0;
    }
    if (((v5 != 0) | v7) == 0) {
        return xmm0;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 != NULL) {
        v9 = (void *)a1->f0x20_64;
        v10 = ((char *)(v8)) + (uint64_t)v6 * 52;
        if (((v9 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            local_268 = *(uint128_u *)v10;
            sub_1452fe170(v9, &local_268);
            ((void (*)(FD_ANYARGS))sub_1449e2aa0)(a1,   &v11);
            return sub_1453e5ef0(v9, v11);
        }
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
        *(ptr_u *)local_178 = (void *)&g_146714218;
        *(uint128_t *)&local_178[48] = 0;
        *(uint32_u *)&local_178[64] = a1->f0x140_32;
        *(uint32_u *)&local_178[88] = 0;
        *(uint128_u *)&local_178[72] = 0;
        *(uint32_u *)&local_178[92] = a1->f0x15c_32;
        *(uint32_u *)&local_178[96] = 0;
        *(uint8_t *)&local_178[100] = 0;
        *(uint128_t *)&local_178[112] = 0;
        *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_178[144] = 0;
        *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_178[168] = 0;
        *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_178[208] = 0;
        *(uint128_t *)&local_178[192] = 0;
        *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_178[216] = 0;
        *(uint8_t *)&local_178[220] = 0;
        *(uint128_t *)&local_178[224] = 0;
        *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_178[256] = 0;
        *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_178[288] = 0;
        *(uint8_t *)&local_178[304] = a1->f0x230_8;
        local_278 = *(uint128_u *)v10;
        sub_1452fe1a0(local_178, &local_278);
        *(uint32_u *)&local_178[92] = 0;
        ((void (*)(FD_ANYARGS))sub_1449e2aa0)(a1,   &v12);
        *(uint32_u *)&local_178[212] = v12;
        *(uint32_u *)&local_250[40] = 0;
        *(v256_u *)&local_250[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_250 = (void *)&g_146714220;
        *(uint128_u *)&local_250[48] = 0;
        *(uint32_u *)&local_250[64] = 3;
        *(uint128_u *)&local_250[72] = 0;
        *(uint32_u *)&local_250[88] = 0;
        *(uint8_t *)&local_250[100] = 0;
        *(uint128_u *)&local_250[104] = 0;
        *(uint32_u *)&local_250[120] = 0;
        *(uint8_t *)&local_250[132] = 0;
        *(uint128_u *)&local_250[136] = 0;
        *(uint32_u *)&local_250[152] = 0;
        *(uint8_t *)&local_250[164] = 0;
        *(uint128_u *)&local_250[168] = 0;
        *(uint128_u *)&local_250[192] = 0;
        *(uint32_u *)&local_250[208] = 3;
        *(uint64_u *)&local_250[124] = 0xbf800000;
        *(uint64_u *)&local_250[156] = 0x40800000;
        *(uint8_t *)&local_250[184] = 1;
        *(uint64_u *)&local_250[92] = 0;
        ((void (*)(FD_ANYARGS))sub_14020d670)(a1, sub_141854320(*(uint8_t *)(a1->f0x10_64 + 250), ((struct s_140fdecc0_1 *)(local_178)), ((struct class_146714220 *)(local_250))), 0,   &xmm0);
    }
    return xmm0;
}

void sub_1449e27d0(struct class_1466bd080 *a1)
{
    struct s_1449e27d0_32 *v1;
    struct s_1449e27d0_33 *v2;
    uint32_t v3, v5, v10, v12, v14, v17, v24;
    struct s_1449e27d0_34 *v4;
    uint128_t v6, v13, v20, v21, v27, v28;
    struct s_1449e27d0_36 *v7;
    void *v8, *v19, *v26;
    int32_t v9;
    uint64_t v11;
    struct s_1449e27d0_37 *v15;
    uint16_t v16, v23;
    bool v18, v25;
    struct s_1449e27d0_38 *v22;
    float v29, v30;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1449e27d0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 1) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
    }
    if ((v1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
    }
    a1->f0x250_8 = a1->f0x250_8 | 2;
    if (!(a1->f0xd4_f32 > 0.1f)) {
        return;
    }
    v2 = (struct s_1449e27d0_33 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1449e27d0_34 *)sub_144e24670(v3);
    if ((uint8_t)sub_144eb5740(v4->f0x5d0_16, v4->f0x5d8_16) == 0 || *(uint32_u *)(((char *)((void *)v4)) + ((int64_t)(int16_t)v4->f0x6e8_16 << 3) + 1488) != a1->f0x254_32) {
        if (a1->f0x25c_8 != 1) {
            v5 = v3;
        } else {
            ((void (*)(FD_ANYARGS))sub_1449e2aa0)(a1,   &v6);
            sub_1453e5ef0(v1, v6);
            v2 = (struct s_1449e27d0_33 *)a1->f0x10_64;
            v5 = v2->f0x9c_32;
        }
        v7 = ((struct s_1421337c0_36 *)(*(ptr_u *)(sub_144e24670(v5) + 1792)));
        v8 = *(ptr_u *)&g_14a9e88c0;
        v9 = v7->f0x15f0_32;
        if (v9 < 1) {
            v10 = a1->f0x254_32;
            v11 = (uint16_t)v10;
            v12 = v10;
        } else {
            v13 = *(uint128_t *)(((char *)((void *)v7)) + 5904);
            v14 = a1->f0x254_32;
            v11 = (uint64_t)v14 & 0xffff;
            if (v11 != 0xffff && (uint32_t)v11 <= 4799) {
                v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v11 << 3) + 3120)));
                if (v15 != NULL) {
                    v16 = v15->f0x8_16;
                    v17 = v14 >> 16;
                    v18 = v15->f0x48_16 != 0;
                    if (v17 < v16 && ((v16 != 0) | v18) != 0) {
                        v19 = (void *)v15->f0x0_64;
                        if (v19 != NULL) {
                            v13 = *(uint128_u *)(((char *)(v19)) + (uint64_t)v17 * 52);
                        }
                    }
                }
            }
            v20 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + (uint64_t)(uint32_t)(v9 - 1) * 160 + 48), v13);
            v21 = v_fmul32x4(v20, v20);
            if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
                v12 = v14;
            } else {
                if (3.0f > v7->f0x1604_f32) goto L_b29;
                v12 = v14;
            }
        }
        if ((uint32_t)v11 == 0xffff || (uint32_t)v11 > 4799) {
            return;
        }
        v22 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v11 << 3) + 3120)));
        if (v22 == NULL) {
            return;
        }
        v23 = v22->f0x8_16;
        v24 = v12 >> 16;
        v25 = v22->f0x48_16 != 0;
        if (v24 >= v23 || ((v23 != 0) | v25) == 0) {
            return;
        }
        v26 = (void *)v22->f0x0_64;
        if (v26 == NULL) {
            return;
        }
        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v27 = v_fsub32x4(local_48, *(uint128_u *)(((char *)(v26)) + (uint64_t)v24 * 52));
        v28 = v_fmul32x4(v27, v27);
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v30 = as_f32(rsqrtss(as_u32(v29)));
        if (!(5.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32))))) {
            return;
        }
    }
L_b29:
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_1449e2aa0(struct class_1466bd080 *a1)
{
    struct s_1449e2aa0_32 *v1, *v10;
    uint64_t v2, v4, v15, v21, v27;
    uint32_t v3, v7, v14, v17, v18, v20, v24;
    struct s_1449e2aa0_33 *v5;
    uint16_t v6, v23;
    bool v8, v25;
    void *v9, *v19, *v26;
    struct s_1449e2aa0_34 *v11;
    struct s_1449e2aa0_35 *v12;
    struct s_1449e2aa0_36 *v13;
    struct s_1449e2aa0_37 *v16;
    struct s_1449e2aa0_38 *v22;
    uint128_t v28, v29, v30, v31, v32, v33;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[104];

    if ((a1->f0x250_8 & 4) != 0) {
        v1 = (struct s_1449e2aa0_32 *)a1->f0x10_64;
        sub_14014cfe0(((struct s_14014cfe0_0 *)(local_a8)));
        *(uint32_u *)&local_a8[52] = 0x3fff;
        local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_c8, local_a8);
        *(uint32_u *)&local_a8[16] = 0x41200000;
        *(uint32_u *)&local_a8[100] = 0x40400000;
        if ((uint8_t)(v1->f0xfa_8 - 9) < 3) {
            v2 = ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
        } else {
            v2 = (uint32_t)sub_144dd09f0(v1->f0x9c_32);
        }
        sub_1403fc0d0(((struct s_140173510_0 *)(local_a8)), v2);
        sub_14014cec0(((struct s_14014cef0_0 *)(local_a8)));
        v3 = *(uint32_u *)&local_a8[56];
        v4 = (uint64_t)v3 & 0xffff;
        if (v4 != 0xffff && (uint32_t)v4 <= 4799) {
            v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120)));
            if (v5 != NULL) {
                v6 = v5->f0x8_16;
                v7 = v3 >> 16;
                v8 = v5->f0x48_16 != 0;
                if (v7 < v6 && ((v6 != 0) | v8) != 0) {
                    v9 = (void *)v5->f0x0_64;
                    if (v9 != NULL) {
                        __unknown("unlifted vcvtph2ps",   *(uint32_u *)(((char *)(v9)) + (uint64_t)v7 * 52 + 36));
                        return;
                    }
                }
            }
        }
    }
    if (a1->f0x25c_8 != 1) {
        return;
    }
    v10 = (struct s_1449e2aa0_32 *)a1->f0x10_64;
    v11 = (struct s_1449e2aa0_34 *)sub_144ef6310(v10->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1449e2aa0_35 *)sub_14513b8b0(v11->f0x18_32);
    if (v12 == NULL) {
        return;
    }
    sub_142f56870(v12);
    v13 = (struct s_1449e2aa0_36 *)sub_142f56820(v12->f0x20_32);
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x2a78_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
    if (v16 == NULL) {
        return;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22 || (v18 = v16->f0x30_32, (v17 & v18) != v18)) {
        return;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return;
    }
    v20 = a1->f0x254_32;
    v21 = (uint64_t)v20 & 0xffff;
    if (v21 == 0xffff || (uint32_t)v21 > 4799) {
        return;
    }
    v22 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v21 << 3) + 3120)));
    if (v22 == NULL) {
        return;
    }
    v23 = v22->f0x8_16;
    v24 = v20 >> 16;
    v25 = v22->f0x48_16 != 0;
    if (v24 >= v23 || ((v23 != 0) | v25) == 0) {
        return;
    }
    v26 = (void *)v22->f0x0_64;
    if (v26 == NULL) {
        return;
    }
    v27 = (uint32_t)v15 * v16->f0x8_32;
    v28 = *(uint128_u *)(((char *)(v26)) + (uint64_t)v24 * 52);
    local_d8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
    sub_144dc3790(&local_d8, local_a8);
    local_e8 = *(uint128_t *)(((char *)(v19)) + v27 + 112);
    sub_144dc3790(&local_e8, &local_b8);
    v29 = *(uint128_t *)local_a8;
    v30 = local_b8;
    v31 = v_fsub32x4(v28, v29);
    v32 = v_fmul32x4(v_fsub32x4(v30, v29), v31);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) >= 0.0f) || (v33 = v_fmul32x4(v_fsub32x4(v30, v28), v31), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))))) {
        return;
    }
    return;
}
