#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14509b3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003f3f0.h"
#include "unsorted/1400560b0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140063cd0.h"
#include "unsorted/1400715f0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/14019a000.h"
#include "unsorted/141a3aaa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da40e0.h"
#include "unsorted/144e53470.h"
#include "unsorted/14503f490.h"
#include "unsorted/145647140.h"
#include "unsorted/145caff10.h"

void sub_14509b3e0(struct s_14509b3e0_0 *a1)
{
    uint32_t v1, v3, v8, v35, v36;
    uint64_t v2, v5, v6, v7, v9, v10, v11, v13, v18, v19, v23, v24, v27, v28, v29, v30, v31, v32, v33,
        v34;
    struct s_14509b3e0_34 *v4;
    int32_t v12, v20;
    void *v14;
    struct s_14509b3e0_32 *v15;
    uint16_t v16;
    uint8_t v17, v22, v26;
    struct s_14509b3e0_35 *v21;
    struct s_14509b3e0_33 *v25;
    uint8_t local_4b18[32];
    uint8_t local_4af8[16];
    uint8_t local_4ae8[976];
    uint8_t local_4718[136];
    uint8_t local_4690[528];
    uint8_t local_4480[528];
    uint8_t local_4270[529];
    uint8_t local_4058[8196];
    uint8_t local_2050[8196];

    __chkstk();
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x20_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b35;
            v4->f0xf14_32 = 0;
            v5 = v4->f0xf18_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4->f0xf10_32 = 0;
            v4->f0xf18_64 = 0;
            if (v4->f0xf0a_16 != 0) {
                v6 = v4->f0xf00_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            sub_144d9c130(v4);
            v3 = a1->f0x1c_32;
        continue_b35:
            v2 = v2 + 1;
        } while (v2 < v3);
        a1->f0x1c_32 = 0;
        v7 = a1->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x20_64 = 0;
        a1->f0x18_32 = 0;
    }
    if (a1->f0x48_32 != 0) {
        v8 = a1->f0x48_32;
        a1->f0x48_32 = v8 + 0x80000000;
        if (v8 != 0) {
            sub_1401784d0(a1->f0x50_64);
        }
        a1->f0x48_32 = 0;
    }
    if (a1->f0xb0_32 == 0) {
        return;
    }
    a1->f0x48_32 = a1->f0x48_32 + 1;
    a1->f0xc1_8 = 1;
    v9 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v9 != (uint64_t)sub_14509b9b0) {
        ((fn_t)v9)(a1);
    } else {
        sub_14509b9b0(a1);
    }
    v10 = *(uint64_u *)(a1->f0x0_64 + 88);
    if (v10 == (uint64_t)sub_14503f490) {
        v11 = 0;
    } else {
        v11 = ((fn_t)v10)(a1);
    }
    a1->f0x70_8 = v11;
    *(uint32_u *)&local_4058[8192] = 0;
    *(uint32_u *)&local_2050[8192] = 0;
    v12 = a1->f0xc_32;
    if (v12 > 0) {
        v13 = 0;
        for (;;) {
            v14 = (void *)a1->f0x10_64;
            v15 = *(ptr_u *)(v14 + (v13 << 3));
            v16 = v15->f0xb0_16;
            if (v16 == 0) {
                if (v13 == 0) {
                    v17 = v15->f0xb_8;
                    v18 = (uint64_t)local_4b18 + (((uint32_t)v17 << 13) + ((uint64_t)v17 << 3));
                    v19 = v18 + 0x2ac0;
                    v20 = *(uint32_u *)v19;
                    *(uint32_u *)v19 = v20 + 1;
                    *(ptr_u *)(v18 + 2752 + ((int64_t)v20 << 3)) = v15;
                } else {
                    v21 = *(ptr_u *)(v14 + ((uint64_t)(uint32_t)(v13 - 1) << 3));
                    v22 = v21->f0xa_8;
                    v21->f0xa_8 = v22 + 1;
                    *(ptr_u *)((void *)v21 + ((uint64_t)v22 << 3) + 16) = v15;
                    v15->f0x8_16 = v15->f0x8_16 + 1;
                }
            } else {
                v23 = (uint16_t)(v15->f0x8_32 + 1);
                v24 = 0;
                do {
                    v25 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)*(uint16_u *)(v15->f0xa8_64 + (v24 << 1)) << 3));
                    v26 = v25->f0x72_8;
                    v25->f0x72_8 = v26 + 1;
                    *(ptr_u *)((void *)v25 + ((uint64_t)v26 << 3) + 120) = v15;
                    v27 = v24 + 1;
                    v15->f0x8_16 = v23 + v24;
                    v24 = v27;
                } while (v16 != v24);
            }
            v13 = v13 + 1;
            if (v13 == (uint64_t)v12) break;
        }
    }
    if (a1->f0x90_16 != 0) {
        v28 = a1->f0xb8_64;
        *(ptr_u *)&local_4af8[8] = local_4ae8;
        *(uint64_u *)local_4af8 = 120;
        *(ptr_u *)&local_4ae8[968] = local_4718;
        *(uint64_u *)&local_4ae8[960] = 120;
        *(ptr_u *)&local_4718[128] = local_4690;
        *(uint64_u *)&local_4718[120] = 64;
        *(ptr_u *)&local_4690[520] = local_4480;
        *(uint64_u *)&local_4690[512] = 64;
        *(ptr_u *)&local_4480[520] = local_4270;
        *(uint64_u *)&local_4480[512] = 64;
        *(uint64_u *)&local_4270[512] = 0;
        *(uint64_u *)&local_4270[520] = v28;
        *(uint8_t *)&local_4270[528] = 0;
        v29 = 0;
        do {
            sub_14509b890(a1, *(uint64_u *)(a1->f0x88_64 + (v29 << 3)), local_4af8);
            v29 = v29 + 1;
        } while (v29 < a1->f0x90_16);
        sub_1400560b0(local_4af8, 0, 7, 4);
        *(uint32_u *)&local_4480[516] = 0;
        v30 = *(uint64_u *)&local_4480[520];
        if ((uint64_t)local_4270 != v30 && v30 != 0) {
            sub_144d9c130(v30);
        }
        *(uint32_u *)&local_4480[512] = 64;
        *(uint64_u *)&local_4480[520] = 0;
        *(uint32_u *)&local_4690[516] = 0;
        v31 = *(uint64_u *)&local_4690[520];
        if ((uint64_t)local_4480 != v31 && v31 != 0) {
            sub_144d9c130(v31);
        }
        *(uint32_u *)&local_4690[512] = 64;
        *(uint64_u *)&local_4690[520] = 0;
        *(uint32_u *)&local_4718[124] = 0;
        v32 = *(uint64_u *)&local_4718[128];
        if ((uint64_t)local_4690 != v32 && v32 != 0) {
            sub_144d9c130(v32);
        }
        *(uint32_u *)&local_4718[120] = 64;
        *(uint64_u *)&local_4718[128] = 0;
        *(uint32_u *)&local_4ae8[964] = 0;
        v33 = *(uint64_u *)&local_4ae8[968];
        if ((uint64_t)local_4718 != v33 && v33 != 0) {
            sub_144d9c130(v33);
        }
        *(uint32_u *)&local_4ae8[960] = 120;
        *(uint64_u *)&local_4ae8[968] = 0;
        *(uint32_u *)&local_4af8[4] = 0;
        v34 = *(uint64_u *)&local_4af8[8];
        if ((uint64_t)local_4ae8 != v34 && v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    v35 = *(uint32_u *)&local_4058[8192];
    if (v35 != 0) {
        sub_144da40e0(local_4058, v35);
    }
    v36 = *(uint32_u *)&local_2050[8192];
    if (v36 != 0) {
        sub_144da40e0(local_2050, v36);
    }
    return;
}

void sub_14509b890(struct s_14509b890_0 *a1, struct s_14509b890_1 *a2, struct s_14509b890_2 *a3)
{
    uint16_t v1;
    struct s_14509b890_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    void *v6;

    if (a2->f0xe0_8 == 1) {
        sub_144e53a10(a1, a2, a3); return;
    }
    v1 = a2->f0xe4_16;
    if ((v1 != 0 && (v1 & a1->f0x5e_16) == 0) || (a2->f0xe1_8 & a1->f0x70_8) != a2->f0xe2_8) {
        sub_144e53a10(a1, a2, a3); return;
    }
    v2 = (struct s_14509b890_32 *)a2->f0xe8_64;
    if (v2 != NULL) {
        if (a2->f0xf7_8 == 0) {
            a2->f0xf7_8 = 1;
            if ((uint8_t)((fn_t)v2->f0x50_64)(((uint64_t)v2 + 15) & 0xfffffffffffffff0, a2, a3)   == 0) {
                sub_144e53a10(a1, a2, a3); return;
            }
        }
    }
    a2->f0xf0_32 = 2;
    v3 = a3->f0x878_32;
    v4 = a3->f0x87c_32;
    if ((v4 == v3 || v4 < 2) && v4 == v3) {
        sub_145caff10((void *)a3 + 2168, (v4 > 1 ? v4 >> 1 : 1) + v4);
        v5 = a3->f0x87c_32;
    } else {
        v5 = v4;
    }
    v6 = (void *)a3->f0x880_64;
    a3->f0x87c_32 = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    a3->f0xa98_8 = 1;
    return;
}

void sub_14509b9b0(struct s_14509b9b0_0 *a1)
{
    struct s_14509ba50_0 *v1;

    sub_14509b9e0(a1);
    v1 = (struct s_14509ba50_0 *)a1->f0x468_64;
    if (v1 != NULL) {
        sub_14509ba50(v1); return;
    }
    return;
}

void sub_14509b9e0(struct s_14509ba10_0 *a1)
{
    sub_14509baa0((void *)a1 + 216, a1);
    sub_14509ba10(a1, __noarg, __noarg, __noarg); return;
}

void sub_14509ba10(struct s_14509ba10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = a1->f0x64_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x68_64;
        v4 = 0;
        v5 = (a4 & 0xffffffffffff0000) | 1;
        v2 = 0;
        do {
            v6 = v4 + 32;
            v2 = v2 | (*(uint8_t *)(v3 + v4 + 28) != 0 ? v5 : 0);
            v4 = v6;
            v5 = v5 << 1;
        } while ((uint64_t)((int64_t)v1 << 5) != v4);
    }
    a1->f0x5e_16 = v2;
    return;
}

void sub_14509ba50(struct s_14509ba50_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v6;
    int8_t v5;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = 16;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint8_t *)(a1->f0x18_64 + v2);
        if (v5 > -1) {
            v6 = a1->f0x28_64 + ((int64_t)v5 << 4);
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            v4 = a1->f0x14_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 20;
    } while (v3 < v4);
    return;
}

void sub_14509baa0(struct s_14509baa0_0 *a1, struct s_14509baa0_1 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    float v1, v3, v4, v5, v9, v17, v18, v20;
    int32_t v2, v10, v11, v12;
    void *v6, *v8, *v14, *v16;
    uint64_t v7, v21, v27, v33;
    uint32_t v13, v15, v22, v34;
    bool v19;
    v256_t v23, v24, v25, v26, v28, v29, v30, v32;
    uint128_t v31;
    uint8_t local_d8[32];
    uint8_t local_b8[80];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm9;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(float_u *)&g_14abbef4c;
    v2 = a1->f0xc_32;
    if (a1->f0x4_8 == 1) {
        v3 = (float)v2;
        v4 = a1->f0x0_f32;
        v5 = v1 * v3 / v4;
        if (!(v5 >= v3)) {
            if (v2 >= 1) {
                v6 = (void *)a1->f0x10_64;
                memset(local_b8, 0, (uint32_t)v2);
                v7 = 0;
                do {
                    v8 = v6 + (v7 << 3);
                    *(float_u *)v8 = v1 + *(float_u *)v8;
                    v7 = v7 + 1;
                } while ((uint32_t)v2 != v7);
            }
            v9 = v5 + a1->f0x18_f32;
            v10 = a1->f0x1c_32;
            v11 = v10 != 0 ? v10 : v2;
            v12 = f32_to_i32_trunc(f32_round_floor(v9 + 1.0f));
            if (v12 <= v11) {
                v13 = v10;
            } else {
                v14 = (void *)a1->f0x10_64;
                v13 = v10;
                v15 = v12 - v11;
                do {
                    v16 = v14 + ((uint64_t)v13 << 3);
                    v17 = *(float_u *)v16;
                    v18 = v17 - v4;
                    v19 = v17 >= v1 + v4;
                    if (v19 || !(v18 > 0.0f)) {
                        if (!(v4 >= v17)) {
                            if (v19) {
                                v20 = 0.0f;
                            } else {
                                v20 = f32_max_x86(v18, 0.0f);
                                v17 = v4;
                            }
                            v21 = (int32_t)v13;
                            *(float_u *)v16 = v20;
                            *(float_u *)(local_d8 + (v21 << 2) + 48) = v17;
                            goto continue_b20;
                        }
                    } else if (!(v4 >= v17)) {
                        v21 = (int32_t)v13;
                        *(float_u *)v16 = v18;
                        *(float_u *)(local_d8 + (v21 << 2) + 48) = v4;
                        goto continue_b20;
                    }
                    v21 = (int32_t)v13;
                    *(float_u *)(local_d8 + (v21 << 2) + 48) = v17;
                    *(uint32_u *)v16 = 0;
                continue_b20:
                    v22 = v13 + 1;
                    *(uint8_t *)(local_d8 + v21 + 32) = 1;
                    v13 = v22 == (uint32_t)v2 ? 0 : v22;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            a1->f0x18_32 = v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)!(v3 <= v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(v9 - v3));
            a1->f0x1c_32 = v13;
            goto L_b5;
        }
    }
    if (v2 < 1) {
        return;
    }
    memset(local_b8, ((uint64_t)a2 & 0xffffffffffffff00) | 1, (uint32_t)v2);
    v23 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v24 = zext256_64((uint64_t)(uint32_t)v2 - 1);
    v25 = v_shuffle32x8(zext256_32(as_u32(v1)), zext256_32(as_u32(v1)), 0, 0, 0, 0, 0, 0, 0, 0);
    v26 = xor256(v_shuffle64x4(v24, v24, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v27 = 0;
    do {
        v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
        v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
        v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v_eq32x8(v23, v23));
        v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
        v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v27,   local_d8,   trunc128_256(v25),   trunc128_256(v32),   extract128_256(v25, 128),   extract128_256(v32, 128));
        v27 = v27 + 8;
    } while (((uint32_t)(v2 + 7) & 0xfffffff8) != v27);
L_b5:
    if (v2 < 1) {
        return;
    }
    v33 = 0;
    for (;;) {
        v34 = *(int8_t *)(a1->f0x10_64 + (v33 << 3) + 4);
        if (*(uint8_t *)(local_d8 + v33 + 32) != 1) {
            *(uint8_t *)(a2->f0x68_64 + ((uint64_t)v34 << 5) + 28) = 0;
        } else {
            sub_14509bd30(a2->f0x68_64, v34, *(uint32_u *)(local_d8 + (v33 << 2) + 48));
        }
        v33 = v33 + 1;
        if ((uint32_t)v2 == v33) {
            return;
        }
    }
}

void sub_14509bd30(void *a1, uint32_t a2, float a3)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v5;

    v1 = a1 + ((uint64_t)a2 << 5);
    *(uint8_t *)(v1 + 28) = 1;
    *(float_u *)(v1 + 12) = a3;
    *(uint32_u *)(v1 + 16) = f32_to_i64_trunc(a3 * 1000.0f);
    v2 = *(uint64_u *)&g_14abbef40;
    *(uint64_u *)v1 = v2;
    v3 = (uint32_t)v2 - 1;
    v4 = v1 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v3 >= v5 ? v5 : v3;
    return;
}
