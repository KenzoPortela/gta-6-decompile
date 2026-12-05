#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14317bc40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14040c660.h"
#include "unsorted/1404a8fb0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140668d50.h"
#include "unsorted/140876f40.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140e5b240.h"
#include "unsorted/14101e810.h"
#include "unsorted/141187270.h"
#include "unsorted/141289ca0.h"
#include "unsorted/1412d13f0.h"
#include "unsorted/1412fce20.h"
#include "unsorted/141508900.h"
#include "unsorted/1415595b0.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/1416fd120.h"
#include "unsorted/141a335e0.h"
#include "unsorted/141a8e490.h"
#include "unsorted/141a8e530.h"
#include "unsorted/14264a9e0.h"
#include "unsorted/142db5250.h"
#include "unsorted/142dc67b0.h"
#include "unsorted/142dc67d0.h"
#include "unsorted/142dc67f0.h"
#include "unsorted/142dc8020.h"
#include "unsorted/14316bec0.h"
#include "unsorted/14317bbf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452da260.h"
#include "unsorted/145311f50.h"
#include "unsorted/145451dc0.h"
#include "unsorted/1456b8b70.h"
#include "unsorted/145d9a860.h"

void class_146693160__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf340 *v1;

    v1 = (struct class_1463cf340 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463cf340 *)(v1))->ctor(a2, a3);
    }
    return;
}

struct class_146693160 *class_146693160::vf2()
{
    struct class_146693160 *v1, *v2;

    v1 = (struct class_146693160 *)sub_144f97130(64);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_146693160_vtbl *)((void *)&g_146693160));
        v1->f0x2c_16 = 0;
        v1->f0x30_64 = 0;
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_1463cf340 *class_1463cf340::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf340_vtbl *)((void *)&g_1463cf340));
    this->f0x20_64 = 0x1ffff;
    return this;
}

struct class_1463cf340 *class_1463cf340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1463cf340__vf1(void)
{
    return (uint64_t)&g_146abacb8;
}

void class_1463cf340::vf2(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_14317bd50_32 *v2;
    uint64_t v4;
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0x20_32 = v1;
    this->f0x24_32 = a3;
    v4 = this->f0x10_64;
    if (v4 != 0) {
        *(ptr_u *)local_30 = this;
        *(uint64_u *)&local_30[8] = v4;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_14317c5e0;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void class_1463cf340__vf3(uint64_t a1, struct s_14317bde0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140264ac0_0 *v4;
    struct s_142dc67d0_0 *v5;
    uint8_t local_11;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        local_11 = 0;
        sub_140264ac0(v4, 0xf12445b3, &local_11, 0x8000);
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_142dc67d0_0 *)sub_1451cada0(v3);
    if (v5 != NULL) {
        sub_142dc8020(((struct s_142dc8020_0 *)(v5)), 5);
        sub_142dc67d0(v5); return;
    }
    return;
}

void class_1463cf340::vf7(struct s_1400016d0_33 *a2, uint64_t a3, struct s_14317c530_1 *a4, uint64_t a5)
{
    struct s_14317be60_32 *v1;
    struct s_14317be60_33 *v2;
    uint64_t v3, v9, v14, v17;
    uint32_t v4, v5, v6, v7, v16;
    struct s_14317be60_35 *v8;
    struct s_140264ac0_0 *v10;
    struct s_140e5ba30_1 *v11;
    struct s_141289ca0_0 *v12;
    struct s_140e5ba30_0 *v13;
    struct s_141508910_0 *v15;
    struct s_14317be60_36 *v18;
    float v19;
    uint8_t local_29;

    v1 = (struct s_14317be60_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14317be60_33 *)a5;
    v3 = sub_14317c130(v1, a2->f0x9c_32, a4);
    v2->f0x10_64 = v3;
    v2->f0x19_8 = v3 != 0;
    v2->f0x1a_8 = 1;
    v4 = v1->f0x28_32;
    v5 = v1->f0x24_32;
    v2->f0x0_32 = v4 == 5 ? v5 : v4;
    v2->f0x4_32 = v5;
    v2->f0x1c_16 = 257;
    v6 = a2->f0x9c_32;
    if (v1->f0x2d_8 != 1) {
        v7 = v6;
    } else if (*(uint64_u *)(((char *)(sub_144f12500(v6))) + 2000) == 0) {
        v7 = v6;
    } else {
        sub_14317c4c0(v1->f0x30_32, v6, v1->f0x34_32);
        v7 = a2->f0x9c_32;
    }
    if (v1->f0x39_8 == 1) {
        v8 = (struct s_14317be60_35 *)sub_144d9f7c0(v7);
        if (v8 != NULL) {
            v8->f0x177_8 = v8->f0x177_8 | 0x20;
            v7 = a2->f0x9c_32;
        }
    }
    if (v1->f0x2c_8 == 1) {
        v9 = sub_144e6ea40(v7);
        if (v9 != 0) {
            v10 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v9)));
            local_29 = 1;
            sub_140264ac0(v10, 0x9384c281, &local_29, 2);
            v7 = a2->f0x9c_32;
        }
    }
    if ((uint8_t)sub_1452cd3a0(v7) == 0) {
        v11 = (struct s_140e5ba30_1 *)sub_14317c530(v7, a4);
        if (v11 != NULL) {
            if (v1->f0x38_8 == 1) {
                v12 = (struct s_141289ca0_0 *)sub_144f20050(v7);
                if (v12 != NULL) {
                    sub_141289ca0(v12, v11, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 0, 0);
                    v7 = a2->f0x9c_32;
                }
            }
            v13 = (struct s_140e5ba30_0 *)sub_145311f50(v7);
            if (v13 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
                v13 = (struct s_140e5ba30_0 *)sub_145311f50(a2->f0x9c_32);
                if (v13 == NULL) goto L_b17;
            }
            sub_140e5ba30(v13, v11, 0, 0);
            sub_142db5250(v13, v11);
        }
    L_b17:
        if (v1->f0x1c_32 != 0) {
            if (v1->f0x20_f32 >= 0.0f) {
                v14 = ((uint64_t)(sub_1452da260(a2)));
                if (v14 != 0) {
                    v15 = (struct s_141508910_0 *)sub_145451dc0(((void *)(v14)));
                    sub_141508900(v15, v1->f0x1c_32, 5, 0, (uint32_t)f32_to_i64_trunc(v1->f0x20_f32 * 1000.0f));
                }
            }
        }
        if (sub_144e58980(a2->f0x9c_32) == 0 && v1->f0x8_8 == 0) {
            v16 = v1->f0x18_32;
            if (v16 <= 3 && v16 != 2) {
                sub_14264a9e0(a2);
                v17 = ((uint64_t)(sub_1452da260(a2)));
                if (v17 != 0) {
                    sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v17))))), 0x9f66cbc6, 0, 3000, 5);
                }
            }
        }
    }
    v18 = (struct s_14317be60_36 *)sub_1451cada0(a2->f0x9c_32);
    if (v18 != NULL) {
        if (v1->f0x10_8 == 1) {
            v19 = v1->f0x14_f32;
            sub_142dc67f0(((struct class_1463786a0 *)(v18)), v1->f0xc_32, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < 1e-6f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v19)), 0);
        }
        v18->f0x49_8 = v18->f0x49_8 | 8;
    }
    return;
}

uint64_t sub_14317c130(struct s_14317c130_0 *a1, uint32_t a2, struct s_14317c530_1 *a3)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2, v5, v6, v7, v9, v14, v15, v16, v18, v22, v23, v25, v26, v27, v29, v32, v35, v36, v37,
        v39, v42, v43, v44, v45, v47;
    uint32_t v3;
    struct s_14317c130_33 *v4;
    bool v8, v17, v28, v38, v46;
    void *v10, *v11, *v12, *v19, *v30, *v40, *v48;
    struct s_14317c130_36 *v13;
    struct class_14665a9a0 *v20;
    uint128_t v21, v33;
    struct s_14317c130_34 *v24;
    struct class_14665b220 *v31;
    struct s_14317c130_35 *v34;
    struct s_14317c130_32 *v41;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452cd3a0(a2) != 0) {
        return 0;
    }
    v1 = (struct s_145224ba0_1 *)sub_14317c530(a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e58980(a2);
    v3 = a1->f0x18_32;
    if (v2 == 0) {
        if (v3 > 3) {
            return 0;
        }
        switch ((uint64_t)v3) {
        case 0:
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = v4->f0x20_64;
                v8 = v5 == v7;
                v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
                if (v5 == v7) {
                    v4->f0x10_32 = v4->f0x10_32 + 1;
                    v9 = v4->f0x28_64 + v6;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
                    v10 = (void *)v4->f0x0_64;
                    if (v10 == NULL) break;
                    v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v11);
                    }
                    ((struct class_14665f830 *)((struct class_14665f830 *)v11))->ctor_2(v1);
                    v12 = ((char *)(v11)) + 832;
                    if (*(uint32_u *)v12 != 4) {
                        *(uint32_u *)v12 = 4;
                    }
                    sub_141189ff0(((struct class_14665f830 *)(v11)), 1);
                    sub_1416fcb80(((struct class_14665f830 *)(v11)), 2);
                    return (uint64_t)v11;
                }
                v5 = v8 ? v5 : v7;
            }
            __trap("bp");
        case 1:
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v14 = v13->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0x1fffe) {
                    __trap("bp");
                }
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = v13->f0x20_64;
                v17 = v14 == v16;
                v13->f0x20_64 = v17 ? (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000) : v16;
                if (v14 != v16) {
                    v14 = v17 ? v14 : v16;
                } else {
                    break;
                }
            }
            v13->f0x10_32 = v13->f0x10_32 + 1;
            v18 = v13->f0x28_64 + v15;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v13->f0x30_32;
            v19 = (void *)v13->f0x0_64;
            if (v19 == NULL) {
                __trap("bp");
            }
            v20 = ((struct class_14665a9a0 *)(((char *)(v19)) + v13->f0x8_32 * (uint32_t)v14));
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v20);
            }
            v21 = 0;
            v22 = (uint64_t)local_28;
            v23 = 1;
            v11 = (void *)v20;
            break;
        case 2:
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v25 = v24->f0x20_64;
            for (;;) {
                if ((uint32_t)v25 == 0x1fffe) {
                    __trap("bp");
                }
                v26 = (uint64_t)(uint32_t)v25 << 2;
                v27 = v24->f0x20_64;
                v28 = v25 == v27;
                v24->f0x20_64 = v28 ? (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000) : v27;
                if (v25 != v27) {
                    v25 = v28 ? v25 : v27;
                } else {
                    break;
                }
            }
            v24->f0x10_32 = v24->f0x10_32 + 1;
            v29 = v24->f0x28_64 + v26;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v24->f0x30_32;
            v30 = (void *)v24->f0x0_64;
            if (v30 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14665b220 *)(((char *)(v30)) + v24->f0x8_32 * (uint32_t)v25));
            if (v24->f0x18_64 != 0) {
                sub_14004c030(v24, v31);
            }
            v32 = 0;
            v33 = 0xbf800000;
            v11 = (void *)v31;
            ((struct class_14665b220 *)(v31))->ctor(v33, v32);
            return (uint64_t)v11;
        case 3:
            v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v35 = v34->f0x20_64;
            for (;;) {
                if ((uint32_t)v35 == 0x1fffe) {
                    __trap("bp");
                }
                v36 = (uint64_t)(uint32_t)v35 << 2;
                v37 = v34->f0x20_64;
                v38 = v35 == v37;
                v34->f0x20_64 = v38 ? (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000) : v37;
                if (v35 != v37) {
                    v35 = v38 ? v35 : v37;
                } else {
                    break;
                }
            }
            v34->f0x10_32 = v34->f0x10_32 + 1;
            v39 = v34->f0x28_64 + v36;
            *(uint32_u *)v39 = *(uint32_u *)v39 | v34->f0x30_32;
            v40 = (void *)v34->f0x0_64;
            if (v40 == NULL) {
                __trap("bp");
            }
            v20 = ((struct class_14665a9a0 *)(((char *)(v40)) + v34->f0x8_32 * (uint32_t)v35));
            if (v34->f0x18_64 != 0) {
                sub_14004c030(v34, v20);
            }
            v21 = 0;
            v22 = (uint64_t)local_38;
            v23 = 3;
            v11 = (void *)v20;
            break;
        default:
            __unreachable();
        }
        *(uint128_t *)v22 = v21;
        ((struct class_14665a9a0 *)(v20))->ctor_2(v23, v1, ((void *)(v22)));
        return (uint64_t)v11;
    }
    v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v42 = v41->f0x20_64;
    for (;;) {
        if ((uint32_t)v42 == 0x1fffe) {
            __trap("bp");
        }
        v43 = (uint32_t)v42;
        v44 = v43 << 2;
        v45 = v41->f0x20_64;
        v46 = v42 == v45;
        v41->f0x20_64 = v46 ? (*(uint32_u *)(v41->f0x28_64 + v44) & 0x1ffff) | (v42 & 0xffffffff00000000) : v45;
        if (v42 != v45) {
            v42 = v46 ? v42 : v45;
        } else {
            break;
        }
    }
    v41->f0x10_32 = v41->f0x10_32 + 1;
    v47 = v41->f0x28_64 + v44;
    *(uint32_u *)v47 = *(uint32_u *)v47 | v41->f0x30_32;
    v48 = (void *)v41->f0x0_64;
    if (v48 == NULL) {
        __trap("bp");
    }
    v31 = ((struct class_14665b220 *)(((char *)(v48)) + v41->f0x8_32 * (uint32_t)v42));
    if (v41->f0x18_64 != 0) {
        sub_14004c030(v41, v31);
        v43 = __clobbered_r8;
    }
    v32 = (v43 & 0xffffffffffffff00) | (uint8_t)((v3 == 1) << 2);
    v33 = 0xbf800000;
    v11 = (void *)v31;
    ((struct class_14665b220 *)(v31))->ctor(v33, v32);
    return (uint64_t)v11;
}

void sub_14317c4c0(uint32_t a1, uint32_t a2, float a3)
{
    void *v1;
    struct s_1404b8950_0 *v2;
    uint32_t local_2c;

    v1 = (void *)sub_144e6ea40(a2);
    if (v1 != NULL) {
        sub_145d9a860(v1, 0xbdd90e3c, a1, f32_to_i64_trunc(a3 * 1000.0f));
        v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(v1);
        local_2c = a1;
        sub_1404b8950(v2, 0x648cde51, &local_2c, 0x8000);
    }
    return;
}

void *sub_14317c530(uint32_t a1, struct s_14317c530_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_14317c530_32 *v5;

    if ((uint8_t)sub_1452cd3a0(a1) == 0) {
        if (a2 == NULL || a2->f0x10_32 != 373) {
            v1 = NULL;
            if (v1 != NULL) {
                return v1;
            }
            return *(ptr_u *)&g_14ab56e38;
        }
        v2 = (void *)a2->f0x128_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)v2;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                if (v5 != NULL) {
                    v6 = v5->f0x30_32;
                    v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    v1 = (void *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
                    if (v1 != NULL) {
                        return v1;
                    }
                    return *(ptr_u *)&g_14ab56e38;
                }
            }
        }
        v1 = NULL;
        if (v1 != NULL) {
            return v1;
        }
        return *(ptr_u *)&g_14ab56e38;
    }
    return NULL;
}

void sub_14317c5e0(struct s_14317c5e0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9;
    struct s_14317c5e0_33 *v2;
    void *v5;
    uint64_t v6, v10;
    struct s_141a8e530_0 *v8;
    struct s_140264ac0_0 *v11;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = *(uint32_u *)(a1->f0x0_64 + 32);
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_141a8e530_0 *)sub_1451cada0(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        sub_142dc8020(((struct s_142dc8020_0 *)(v8)), *(uint32_u *)(a1->f0x8_64 + 36));
        sub_141a8e530(v8, *(uint32_u *)(a1->f0x8_64 + 12), -1.0f);
        sub_142dc67b0(((struct s_142dc67b0_0 *)(v8)));
        v9 = *(uint32_u *)v6;
    }
    v10 = sub_144e6ea40(v9);
    if (v10 != 0) {
        v11 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v10)));
        local_29 = 1;
        sub_140264ac0(v11, 0xf12445b3, &local_29, 0x8000);
        if (*(uint8_t *)(a1->f0x8_64 + 44) == 1) {
            local_2a = 1;
            sub_140264ac0(v11, 0x9384c281, &local_2a, 2);
        }
    }
    return;
}

void class_1463cf340::dtor()
{
    this->vt = ((struct class_1463cf340_vtbl *)((void *)&g_1463cf340));
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->dtor(); return;
}
