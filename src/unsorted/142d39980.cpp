#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d39980.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402eb9d0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14044cb70.h"
#include "unsorted/140502de0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/1412129f0.h"
#include "unsorted/141269f80.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/1414455f0.h"
#include "unsorted/14160d980.h"
#include "unsorted/1416114a0.h"
#include "unsorted/1418532d0.h"
#include "unsorted/142d2b080.h"
#include "unsorted/142d30a10.h"
#include "unsorted/142d30a60.h"
#include "unsorted/142d39920.h"
#include "unsorted/1434f0e00.h"
#include "unsorted/1449c9c70.h"
#include "unsorted/144b14d70.h"
#include "unsorted/144b38450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452340d0.h"

uint64_t class_146372fb0::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d39980_32 *v1;
    uint32_t v2;
    uint128_t v3, v9, v10, v11, v12;
    void *v4, *v8;
    uint64_t v5, v7, v14;
    float v6, v13;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_142d39980_32 *)sub_142d39b50(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_98);
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = local_98;
    v4 = (void *)v1->f0x20_64;
    local_b0 = (uint64_t)this;
    v5 = 0;
    v6 = 3.4028235e38f;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(((char *)(v4)) + v5);
        if (v8 == NULL) goto continue_b6;
        VCALL(v8, 5)(v8, &local_a8);
        v9 = local_a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v9)) & 7) != 0) {
            v10 = v_fsub32x4(v9, v3);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v7 = v6 > v13 ? (uint64_t)v8 : v7;
            v6 = f32_min_x86(v13, v6);
        }
    continue_b6:
        v5 = v5 + 8;
    } while ((uint64_t)v2 << 3 != v5);
    if (v7 != 0) {
        v14 = sub_142d39ba0(((void *)(local_b0)), ((void *)(v7)), a2, a3);
        return v14;
    }
    return 0;
}

int32_t class_146372fb0::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t rsi;
    uint32_t v1, v3, v4;
    struct s_142d39ac0_32 *v2;
    void *v5, *v7;
    uint64_t v6;

    v1 = a5;
    v2 = (struct s_142d39ac0_32 *)sub_142d39b50(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x1c_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = (void *)v2->f0x20_64;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(((char *)(v5)) + v6);
        if (v7 == NULL) goto continue_b5;
        if ((uint8_t)sub_142d30a60(((struct class_146372e70 *)(this)), v7, a2, a3, v1) == 0) {
            return 0;
        }
    continue_b5:
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    return v3;
}

void *sub_142d39b50(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0x43ad279b);
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 50)(v1, __noarg, 0x43ad279b)   != 0) {
            v2 = (uint8_t)VCALL(v1, 1)(v1, 0x62a60362)   != 0 ? v1 : NULL;
            return v2;
        }
    }
    return NULL;
}

uint64_t sub_142d39ba0(void *a1, void *a2, struct s_142d39ba0_2 *a3, struct s_142d39ba0_3 *a4)
{
    uint64_t v1, v8, v9, v10, v12, v17, v18, v19, v21, v26, v27, v28, v30, v34, v39, v41, v42, v43, v44,
        v46, v50, v52, v53, v54, v56;
    void *v2, *v13, *v14, *v22, *v23, *v31, *v33, *v35, *v47, *v48, *v57;
    struct s_14126a770_1 *v3;
    struct s_142d39ba0_33 *v4;
    struct s_1408a52a0_0 *v5;
    uint128_t v6, v15, v24;
    struct s_142d39ba0_36 *v7;
    bool v11, v20, v29, v45, v55;
    struct s_142d39ba0_37 *v16;
    struct s_142d39ba0_34 *v25;
    uint16_t v32;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    struct s_142d39ba0_32 *v40;
    struct s_144f02e30_0 *v49;
    struct s_142d39ba0_35 *v51;
    uint64_t local_670;
    uint128_t local_668;
    uint128_t local_658;
    uint8_t local_648[760];
    uint64_t local_298;
    uint8_t local_290[560];

    v1 = VCALL(a2, 35)(a2);
    v2 = *(ptr_u *)a2;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_14126a770_1 *)VTCALL(v2, 7)(a2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_142d39ba0_33 *)sub_144dd7540(a3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1408a52a0_0 *)v4->f0x898_64;
            if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0) {
                if (((uint64_t)(sub_145234970(v5, 0, 0))) == (uint64_t)a3) {
                    *(uint32_u *)&local_648[40] = 0;
                    *(v256_u *)&local_648[8] = v256(0, 0, 0, 0);
                    *(ptr_u *)local_648 = (void *)&g_146714218;
                    *(uint128_t *)&local_648[48] = 0;
                    *(uint32_u *)&local_648[64] = 0x104083;
                    *(uint128_u *)&local_648[72] = 0;
                    *(uint32_u *)&local_648[88] = 0;
                    *(uint64_u *)&local_648[92] = 0xbf800000;
                    *(uint8_t *)&local_648[100] = 0;
                    *(v256_u *)&local_648[112] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_648[129] = v256(0, 0, 0, 0);
                    *(uint128_u *)&local_648[168] = 0;
                    *(uint8_t *)&local_648[184] = 0;
                    *(uint128_t *)&local_648[192] = 0;
                    *(uint32_u *)&local_648[208] = 0;
                    *(uint64_u *)&local_648[212] = 0x42700000;
                    *(uint8_t *)&local_648[220] = 0;
                    *(uint128_t *)&local_648[224] = 0;
                    *(uint32_u *)&local_648[244] = 0;
                    *(v256_u *)&local_648[273] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_648[256] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_648[92] = 0x40800000;
                    *(uint32_u *)&local_648[212] = 0x42700000;
                    *(uint32_u *)&local_648[240] = 0x1ffff;
                    local_668 = 0;
                    local_658 = 0;
                    if ((uint8_t)sub_144fdb1a0(&local_658, &local_668) == 0) {
                        *(uint32_u *)&local_648[244] = 0;
                    }
                    *(uint128_t *)&local_648[272] = 0;
                    *(uint128_t *)&local_648[128] = 0;
                    *(uint32_u *)&local_648[64] = 0x118314;
                    sub_14126a770(((struct s_140fdecc0_1 *)(local_648)), v3);
                    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a4->f0x0_64, a4->f0x8_32, 0xeaf3cc69,   &v6);
                    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    *(uint32_u *)&local_648[212] = v6;
                    v8 = v7->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v8 == 0x1fffe) break;
                        v9 = (uint64_t)(uint32_t)v8 << 2;
                        v10 = v7->f0x20_64;
                        v11 = v8 == v10;
                        v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
                        if (v8 == v10) {
                            v7->f0x10_32 = v7->f0x10_32 + 1;
                            v12 = v7->f0x28_64 + v9;
                            *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
                            v13 = (void *)v7->f0x0_64;
                            if (v13 == NULL) break;
                            v14 = ((char *)(v13)) + v7->f0x8_32 * (uint32_t)v8;
                            if (v7->f0x18_64 != 0) {
                                sub_14004c030(v7, v14);
                            }
                            ((void * (*)(FD_ANYARGS))sub_142d2d040)(a4->f0x0_64, a4->f0x8_32, 0xf69c10b0,   &v15);
                            ((struct class_1466b64b0 *)((struct class_1466b64b0 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_648)), f32_to_i32_trunc(as_f32((uint32_t)v15)), 0, 0xbf800000, 20, 0, 0);
                            local_670 = (uint64_t)v14;
                            sub_1412129f0(v5, &local_670);
                            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v17 = v16->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v17 == 0x1fffe) {
                                    __trap("bp");
                                }
                                v18 = (uint64_t)(uint32_t)v17 << 2;
                                v19 = v16->f0x20_64;
                                v20 = v17 == v19;
                                v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
                                if (v17 != v19) {
                                    v17 = v20 ? v17 : v19;
                                } else {
                                    break;
                                }
                            }
                            v16->f0x10_32 = v16->f0x10_32 + 1;
                            v21 = v16->f0x28_64 + v18;
                            *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
                            v22 = (void *)v16->f0x0_64;
                            if (v22 == NULL) {
                                __trap("bp");
                            }
                            v23 = ((char *)(v22)) + v16->f0x8_32 * (uint32_t)v17;
                            if (v16->f0x18_64 != 0) {
                                sub_14004c030(v16, v23);
                            }
                            ((struct class_14666b350 *)((struct class_14666b350 *)v23))->ctor(v5, 2, 0);
                            return (uint64_t)v23;
                        }
                        v8 = v11 ? v8 : v10;
                    }
                    __trap("bp");
                }
            }
        }
        ((struct class_1466e0030 *)((struct class_1466e0030 *)local_648))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), v3);
        *(uint32_u *)&local_290[556] = 0xffffffff;
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a4->f0x0_64, a4->f0x8_32, 0xf69c10b0,   &v24);
        v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_648[756] = v24;
        v26 = v25->f0x20_64;
        for (;;) {
            if ((uint32_t)v26 == 0x1fffe) break;
            v27 = (uint64_t)(uint32_t)v26 << 2;
            v28 = v25->f0x20_64;
            v29 = v26 == v28;
            v25->f0x20_64 = v29 ? (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000) : v28;
            if (v26 == v28) {
                v25->f0x10_32 = v25->f0x10_32 + 1;
                v30 = v25->f0x28_64 + v27;
                *(uint32_u *)v30 = *(uint32_u *)v30 | v25->f0x30_32;
                v31 = (void *)v25->f0x0_64;
                if (v31 == NULL) break;
                v23 = ((char *)(v31)) + v25->f0x8_32 * (uint32_t)v26;
                if (v25->f0x18_64 != 0) {
                    sub_14004c030(v25, v23);
                }
                ((struct class_146414ec0 *)((struct class_146414ec0 *)v23))->ctor_6(((struct s_140f21460_2 *)(local_648)));
                *(ptr_u *)local_648 = (void *)&g_1466e1680;
                v32 = *(uint16_u *)&local_290[18];
                if (v32 != 0) {
                    v33 = *(ptr_u *)&local_290[8];
                    v34 = 0;
                    do {
                        v35 = ((char *)(v33)) + v34;
                        v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)v35));
                        if (v36 != NULL) {
                            sub_1450cb0e0(v36, v35);
                        }
                        v34 = v34 + 8;
                        *(uint64_u *)v35 = 0;
                    } while ((uint32_t)v32 << 3 != v34);
                    if (v33 != NULL) {
                        sub_144d9c130(((uint64_t)(v33)));
                    }
                }
                v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_290));
                if (v37 != NULL) {
                    sub_1450cb0e0(v37, local_290);
                }
                *(uint64_u *)local_290 = 0;
                v38 = (struct s_1450cb0e0_0 *)local_298;
                if (v38 == NULL) {
                    return (uint64_t)v23;
                }
                sub_1450cb0e0(v38, &local_298);
                return (uint64_t)v23;
            }
            v26 = v29 ? v26 : v28;
        }
        __trap("bp");
    }
    v39 = VTCALL(v2, 10)(a2);
    if (v39 == 0) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(a1)) + 45) == 1) {
        v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v41 = (uint64_t)((uint32_t)*(uint8_t *)(((char *)(a1)) + 44) << 15) | 0x102;
        v42 = v40->f0x20_64;
        for (;;) {
            if ((uint32_t)v42 == 0x1fffe) break;
            v43 = (uint64_t)(uint32_t)v42 << 2;
            v44 = v40->f0x20_64;
            v45 = v42 == v44;
            v40->f0x20_64 = v45 ? (*(uint32_u *)(v40->f0x28_64 + v43) & 0x1ffff) | (v42 & 0xffffffff00000000) : v44;
            if (v42 == v44) {
                v40->f0x10_32 = v40->f0x10_32 + 1;
                v46 = v40->f0x28_64 + v43;
                *(uint32_u *)v46 = *(uint32_u *)v46 | v40->f0x30_32;
                v47 = (void *)v40->f0x0_64;
                if (v47 == NULL) break;
                v23 = ((char *)(v47)) + v40->f0x8_32 * (uint32_t)v42;
                if (v40->f0x18_64 != 0) {
                    sub_14004c030(v40, v23);
                }
                ((struct class_1466d7400 *)((struct class_1466d7400 *)v23))->ctor(((void *)(v39)), v41, 1.5f);
                v48 = ((char *)(v23)) + 1424;
                if (*(uint8_t *)v48 != 0) {
                    return (uint64_t)v23;
                }
                *(uint8_t *)v48 = 1;
                return (uint64_t)v23;
            }
            v42 = v45 ? v42 : v44;
        }
        __trap("bp");
    }
    v49 = (struct s_144f02e30_0 *)sub_144f02de0(a3->f0x9c_32);
    if (v49 == NULL) {
        return 0;
    }
    v50 = sub_144f02e30(v49, 0);
    if (v50 == 0) {
        return 0;
    }
    v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v52 = v51->f0x20_64;
    for (;;) {
        if ((uint32_t)v52 == 0x1fffe) {
            __trap("bp");
        }
        v53 = (uint64_t)(uint32_t)v52 << 2;
        v54 = v51->f0x20_64;
        v55 = v52 == v54;
        v51->f0x20_64 = v55 ? (*(uint32_u *)(v51->f0x28_64 + v53) & 0x1ffff) | (v52 & 0xffffffff00000000) : v54;
        if (v52 != v54) {
            v52 = v55 ? v52 : v54;
        } else {
            break;
        }
    }
    v51->f0x10_32 = v51->f0x10_32 + 1;
    v56 = v51->f0x28_64 + v53;
    *(uint32_u *)v56 = *(uint32_u *)v56 | v51->f0x30_32;
    v57 = (void *)v51->f0x0_64;
    if (v57 == NULL) {
        __trap("bp");
    }
    v23 = ((char *)(v57)) + v51->f0x8_32 * (uint32_t)v52;
    if (v51->f0x18_64 != 0) {
        sub_14004c030(v51, v23);
    }
    ((struct class_1466d8180 *)((struct class_1466d8180 *)v23))->ctor(((void *)(v50)), ((void *)(v39)), 0);
    if (*(uint8_t *)(((char *)(a1)) + 44) != 1) {
        return (uint64_t)v23;
    }
    *(uint8_t *)(((char *)(v23)) + 866) = 1;
    return (uint64_t)v23;
}

void sub_142d3a220(void)
{
    struct class_146372e70 *v1;

    v1 = (struct class_146372e70 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = ((struct class_146372e70_vtbl *)((void *)&g_146372e70));
    }
    return;
}

int8_t class_146372e70__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7d184337) | (a2 == 0x9d118942);
}

uint64_t class_146372e70::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    void *v1;

    v1 = (void *)sub_142d3a300(a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142d39ba0(this, v1, a2, a3);
}

int32_t class_146372e70::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_142d3a300(a3)));
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_142d30a60(this, ((void *)(v1)), a2, a3, a5);
}

struct class_14659e650 *class_146372e70__vf39(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a12088));
}

void *sub_142d3a300(struct s_142d3a300_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)sub_140504440(v2, v1, 0xda2c46c3);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        if ((uint8_t)VCALL(v3, 50)(v3, __noarg, 0xda2c46c3)   != 0) {
            v5 = (uint8_t)VCALL(v3, 1)(v3, 0xf6b29a99)   != 0 ? v3 : NULL;
            return v5;
        }
        v2 = (void *)a1->f0x0_64;
        v4 = a1->f0x8_32;
    }
    v3 = (void *)sub_140504440(v2, v4, 0xbe5b3f24);
    if (v3 != NULL) {
        if ((uint8_t)VCALL(v3, 50)(v3, __noarg, 0xbe5b3f24)   != 0) {
            v5 = (uint8_t)VCALL(v3, 1)(v3, 0xf6b29a99)   != 0 ? v3 : NULL;
            return v5;
        }
    }
    return NULL;
}
