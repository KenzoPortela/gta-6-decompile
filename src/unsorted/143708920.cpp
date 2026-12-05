#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143708920.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401337d0.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140b5f470.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142880e10.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_143708920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ba75c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ba75c0)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143708980)), ((uint64_t)(sub_1437089b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}

void sub_143708980(void)
{
    struct class_1465001f0 *v1;

    v1 = (struct class_1465001f0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1465001f0 *)(v1))->ctor();
    }
    return;
}

void sub_1437089b0(uint64_t a1, struct class_1465001f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465001f0 *)(a2))->ctor(); return;
}

struct class_1465001f0 *class_1465001f0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465001f0_vtbl *)((void *)&g_1465001f0));
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x30_32 = 0;
    }
    return this;
}

struct class_1465001f0 *class_1465001f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465001f0_vtbl *)((void *)&g_1465001f0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1465001f0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x76589125);
}

void *class_1465001f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x76589125;
    return a2;
}

int8_t class_1465001f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143708ac0_32 *v1;
    struct s_143708ac0_33 *v2;
    uint32_t v3, v4, v6, v9, v15, v17, v18, v19, v20, v22, v23, v26, v27, v28, v29, v34, v35, v36, v37,
        v42;
    struct s_143708ac0_34 *v5;
    void *v7, *v11, *v12, *v14, *v24;
    uint16_t v8, v39;
    uint64_t v10, v16, v30, v38, v40;
    uint8_t v13;
    uint128_t v21, v25;
    bool v31;
    struct s_143708ac0_35 *v32, *v33;
    int8_t v41;
    uint8_t local_5d;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = (struct s_143708ac0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143708ac0_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x18_32;
    if (v3 == 0) {
        sub_140019da0(v2->f0xcc00_32, local_54);
        v4 = *(uint32_u *)local_54;
    } else {
        *(uint32_u *)local_54 = v3;
        v4 = v3;
    }
    v5 = (struct s_143708ac0_34 *)sub_140081740(v2, v4);
    v6 = v5->f0x1a4_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)v5->f0x1a8_64;
    v8 = this->f0x28_16;
    v9 = this->f0x30_32;
    v10 = *(uint32_u *)&g_14ab76ae0;
    v11 = *(ptr_u *)&g_14ab76ae8;
    v12 = (void *)this->f0x20_64;
    *(uint64_u *)&local_54[4] = 0;
    v13 = this->f0x14_8;
    local_58 = v9;
    local_5d = v13;
    v14 = v7;
    v15 = v8;
    v16 = v10;
    do {
        if ((uint32_t)v10 != 0) {
            v17 = *(uint32_u *)v14;
            v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (uint8_t)v20 & 0x7f;
            v22 = v20 >> 7;
            for (;;) {
                v23 = v22 & (uint32_t)(v10 - 1);
                v24 = ((char *)(v11)) + (uint64_t)v23 * 1296;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    local_5c = v15;
                    v27 = (uint16_t)v26;
                    for (;;) {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(((char *)(v24)) + 16 + v28 * 80) == v17) {
                            v29 = (v23 << 4) | v28;
                            v30 = (v28 & 0xf) * 80 + ((uint64_t)(v29 >> 4) * 1296 + (uint64_t)v11);
                            v31 = v29 == -1;
                            v32 = (struct s_143708ac0_35 *)((v31 ? 0 : v30 + 16) + 16);
                            v33 = v31 ? NULL : v32;
                            if (v31) {
                                v16 = (uint32_t)v16;
                                v15 = local_5c;
                                goto break_b9;
                            }
                            v34 = *(uint32_u *)v32;
                            v16 = (uint32_t)v16;
                            if (v34 != 0) {
                                *(ptr_u *)&local_54[12] = v33;
                                if ((uint8_t)sub_1401337d0(v34, v4) == 0) {
                                    v35 = v16;
                                    v10 = v16;
                                    v15 = local_5c;
                                    v16 = v35;
                                    goto break_b9;
                                }
                                v33 = ((struct s_1400b7600_35 *)(*(ptr_u *)&local_54[12]));
                                v10 = v16;
                            }
                            v36 = local_5c;
                            if ((uint16_t)v36 != 0) {
                                v37 = *(uint32_u *)(v30 + 64);
                                v38 = 0;
                                while (*(uint32_u *)(((char *)(v12)) + v38) != v37) {
                                    v38 = v38 + 4;
                                    if ((uint32_t)v8 << 2 == v38) {
                                        v15 = v36;
                                        goto break_b9;
                                    }
                                }
                            }
                            if (local_58 != 0) {
                                v39 = v33->f0x38_16;
                                if (v39 == 0 || (*(uint32_u *)(v33->f0x30_64 + (uint64_t)v39 * 12 - 4) & local_58) == 0) {
                                    v15 = v36;
                                    goto break_b9;
                                }
                            }
                            v40 = *(uint64_u *)&local_54[4];
                            v41 = (uint8_t)v40 + 1;
                            *(uint64_u *)&local_54[4] = (v40 & 0xffffffffffffff00) | (uint8_t)v41;
                            if (v41 < (int8_t)local_5d) {
                                v15 = v36;
                                goto break_b9;
                            }
                            return 1;
                        }
                        v16 = (uint32_t)v16;
                        v42 = (v27 - 1) & v27;
                        if (v42 == 0) {
                            v15 = local_5c;
                            break;
                        }
                        v27 = v42;
                    }
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                v22 = v23 + 1;
            }
        } else {
            v10 = 0;
        }
    break_b9:
        v14 = ((char *)(v14)) + 4;
    } while ((uint64_t)v14 != (uint64_t)v7 + ((uint64_t)v6 << 2));
    return 0;
}

struct class_14659e650 *class_1465001f0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba75c0));
}
