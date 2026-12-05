#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b03d90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c70c0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14017eb10.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140447750.h"
#include "unsorted/140465670.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a52d60.h"
#include "unsorted/140c89510.h"
#include "unsorted/140d01e10.h"
#include "unsorted/1411647c0.h"
#include "unsorted/1413e0dc0.h"
#include "unsorted/141747590.h"
#include "unsorted/1418b7760.h"
#include "unsorted/141b68200.h"
#include "unsorted/141b80c90.h"
#include "unsorted/141d57640.h"
#include "unsorted/141d8e6d0.h"
#include "unsorted/141fef190.h"
#include "unsorted/14263a100.h"
#include "unsorted/14270ae00.h"
#include "unsorted/14270aee0.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142acff30.h"
#include "unsorted/142da95c0.h"
#include "unsorted/142f62f30.h"
#include "unsorted/1430196b0.h"
#include "unsorted/143c40c50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14520f7a0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145335670.h"

void sub_142b03d90(uint64_t a1, struct s_142b03d90_1 *a2)
{
    uint32_t v1, v4, v5, v9, v12, v15;
    uint64_t v2, v11, v13, v14;
    struct s_142b03d90_33 *v3;
    void *v6, *v8, *v10, *v16;
    struct s_142b03d90_34 *v7;

    v1 = *(uint32_u *)(a2->f0x20_64 + 16);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142b03d90_34 *)sub_142b06540(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)v7->f0x18_64;
    v9 = v7->f0x14_32;
    if (v9 == 0) {
        v10 = v8;
    } else {
        v11 = (uint64_t)v9 << 2;
        v12 = *(uint32_u *)(a2->f0x8_64 + 16);
        v13 = 0;
        for (;;) {
            v10 = ((char *)(v8)) + v13;
            if (*(uint32_u *)v10 == v12) break;
            v13 = v13 + 4;
            if (v11 == v13) {
                return;
            }
        }
        if (v11 - 4 != v13) {
            v14 = v13 + 4;
            do {
                v15 = *(uint32_u *)(((char *)(v8)) + v14);
                if (v15 != v12) {
                    *(uint32_u *)v10 = v15;
                    v10 = ((char *)(v10)) + 4;
                }
                v14 = v14 + 4;
            } while (v11 != v14);
        }
    }
    v16 = ((char *)(v8)) + ((uint64_t)v9 << 2);
    if (v10 != v16) {
        memmove(v10, v16, ((uint64_t)v7->f0x14_32 << 2) + v7->f0x18_64 - (uint64_t)v16);
        v7->f0x14_32 = v7->f0x14_32 - (uint32_t)(((uint64_t)v16 - (uint64_t)v10) >> 2);
    }
    return;
}

void sub_142b03ed0(uint64_t a1, struct s_142b03ed0_1 *a2)
{
    struct s_142b03ed0_32 *v1;
    struct s_142b03ed0_33 *v2;
    struct s_142b03ed0_34 *v3;
    uint32_t v4, v7, v8, v9, v14, v18, v19, v21, v25, v26, v30, v31, v32, v33;
    uint64_t v5, v10, v23, v29;
    void *v6, *v11, *v20, *v22, *v24, *v27, *v28;
    uint8_t v12, v16;
    struct s_142b03ed0_35 *v13;
    struct s_142b03ed0_37 *v15;
    struct s_142b03ed0_38 *v17;
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142b03ed0_32 *)a2->f0x18_64;
    v2 = (struct s_142b03ed0_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 162);
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaf98));
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x28_64;
        v7 = v3->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v7) == 0) break;
            v8 = (uint32_t)v5 + 1;
            if (v4 == v8) {
                return;
            }
            v5 = v8;
        }
    }
    if ((uint32_t)v5 == v4) {
        return;
    }
    local_80 = (uint64_t)a2;
    local_78 = (uint64_t)v2;
    local_84 = v4;
    v9 = v4;
    do {
        v10 = v3->f0x0_64 + v3->f0x8_32 * (uint32_t)v5;
        v11 = (void *)(*(uint64_u *)(v10 + 8) & 0xfffffffffffffff0);
        if (v11 != NULL) {
            VCALL(v11, 15)(v11, &local_58);
            local_68 = local_58;
            sub_145335670(&local_68, &local_70);
            if (local_70 == v2->f0x8_64) {
                v12 = *(uint8_t *)(((char *)(v11)) + 48);
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
                v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                *(uint32_u *)(a2->f0x20_64 + 16) = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)(v10 + 32) = v2->f0x10_32;
                v15 = (struct s_142b03ed0_37 *)a2->f0x10_64;
                v16 = v15->f0x30_8;
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                v18 = (uint32_t)(((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                v20 = (void *)(v10 + 20);
                v21 = *(uint32_u *)v20;
                v22 = (void *)(v10 + 16);
                if (v21 != *(uint32_u *)v22) {
                    v23 = v21;
                    v24 = *(ptr_u *)(v10 + 24);
                } else {
                    v25 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                    v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                    v26 = *(uint32_u *)v20;
                    if (v26 != 0) {
                        v27 = *(ptr_u *)(v10 + 24);
                        local_90 = (uint64_t)v24;
                        memcpy(v24, v27, (uint64_t)v26 << 2);
                        v24 = (void *)local_90;
                    }
                    v28 = (void *)(v10 + 24);
                    v29 = *(uint64_u *)v28;
                    if (v29 != 0) {
                        local_90 = (uint64_t)v24;
                        sub_144d9c130(v29);
                        v24 = (void *)local_90;
                    }
                    *(ptr_u *)v28 = v24;
                    *(uint32_u *)v22 = v25;
                    v23 = *(uint32_u *)v20;
                    a2 = (struct s_142b03ed0_1 *)local_80;
                }
                v2 = (struct s_142b03ed0_33 *)local_78;
                *(uint32_u *)v20 = v23 + 1;
                v9 = local_84;
                *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 2)) = v18 | (((uint32_t)v16 & 0x1f) << 17) | ((v19 << 5) & 0xffc00000);
            }
        }
        v30 = v3->f0xc_32;
        v31 = v5 + 1;
        v32 = v30 > v31 ? v30 : v31;
        for (;;) {
            if (v32 - 1 == (uint32_t)v5) {
                v5 = v32;
                break;
            }
            v33 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v33 & 0x1ffff) << 2)) & v3->f0x30_32) == 0) {
                v5 = v33;
                break;
            }
            v5 = v33;
        }
    } while ((uint32_t)v5 != v9);
    return;
}

void sub_142b04130(uint64_t a1, struct s_142b04130_1 *a2)
{
    struct s_142b04130_33 *v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = (struct s_142b04130_33 *)sub_1404e2c40(*(uint32_u *)(a2->f0x8_64 + 16));
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = ((uint64_t)(sub_140d01e10(v1->f0x9c_32)));
        if (v2 != 0) {
            local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_141b80c90(((struct s_140052c00_37 *)(v2 + 0x55d0)), &local_28);
            sub_141b68200(((struct s_141b68200_0 *)(v2 + 0x5500)), a2->f0x10_32); return;
        }
    }
    return;
}

void sub_142b041a0(uint64_t a1, struct s_142b041a0_1 *a2)
{
    struct s_142b041a0_32 *v1;
    uint64_t v2;
    struct s_142b041a0_33 *v3;

    v1 = (struct s_142b041a0_32 *)a2->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = ((uint64_t)(sub_140d01e10(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (struct s_142b041a0_33 *)a2->f0x18_64;
            sub_141fef190(((struct s_140052c00_37 *)(v2 + 0x55d0)), v3->f0x14_32, v3->f0x84_32);
            sub_14301a550(((struct s_14301a550_0 *)(v2 + 0x5500)), ((struct s_1413e0dc0_34 *)(a2->f0x18_64))); return;
        }
    }
    return;
}

int8_t sub_142b04210(uint64_t a1, uint64_t a2, struct s_142b04210_2 *a3)
{
    bool v1;

    v1 = sub_144f93d60(a3->f0x24_32, ((void *)(a3->f0x28_64)), 164) != 0;
    return v1;
}

void sub_142b04240(uint64_t a1, struct s_142b04240_1 *a2)
{
    struct s_142b04240_33 *v1;
    uint32_t v2;
    void *v3, *v6;
    struct s_142b04240_34 *v4;
    uint64_t v5;

    v1 = (struct s_142b04240_33 *)sub_1404e2c40(*(uint32_u *)(a2->f0x8_64 + 16));
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)a2->f0x18_64;
    if ((uint8_t)sub_140447750(v2) != 0) {
        sub_142dad240(((struct s_142dad240_0 *)(sub_14520f7a0(v2))), v3); return;
    }
    v4 = (struct s_142b04240_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x20043, 0, 1, 5);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x70_64;
    v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
    if (v5 != 0) {
        ((fn_t)v5)(v6);
    }
    if (v6 != NULL) {
        *(ptr_u *)v6 = v3;
        *(ptr_u *)(((char *)(v6)) + 8) = v1;
    }
    v4->f0x60_64 = (uint64_t)sub_142b06500;
    v4->f0x68_64 = (uint64_t)sub_1408d04c0;
    v4->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_142b04320(uint64_t a1, struct s_142b04320_1 *a2)
{
    struct s_142b04320_32 *v1;
    uint32_t v2;
    struct s_145302dc0_1 *v3;
    struct s_142b04320_33 *v4;
    uint64_t v5;
    void *v6;

    v1 = (struct s_142b04320_32 *)a2->f0x10_64;
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145302dc0_1 *)a2->f0x18_64;
    if ((uint8_t)sub_140447750(v2) != 0) {
        sub_142dad160(((struct s_142dad160_0 *)(sub_14520f7a0(v2))), v3); return;
    }
    v4 = (struct s_142b04320_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x20043, 0, 1, 5);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x70_64;
    v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
    if (v5 != 0) {
        ((fn_t)v5)(v6);
    }
    if (v6 != NULL) {
        *(ptr_u *)v6 = v3;
        *(ptr_u *)(((char *)(v6)) + 8) = v1;
    }
    v4->f0x60_64 = (uint64_t)sub_142b064c0;
    v4->f0x68_64 = (uint64_t)sub_1408d04c0;
    v4->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_142b043f0(uint64_t a1, struct s_142b043f0_1 *a2)
{
    struct s_142b043f0_32 *v1;

    v1 = ((struct s_142b043f0_32 *)(*(ptr_u *)&g_1492e0468));
    if (v1 == NULL) {
        return;
    }
    sub_142f62f30(((void *)(v1->f0x140_64)), v1->f0x148_32, *(uint32_u *)(a2->f0x20_64 + 16), 0); return;
}

void sub_142b04420(uint64_t a1, struct s_142b04420_1 *a2)
{
    struct s_142b04420_32 *v1;
    struct s_142b04420_33 *v2;
    struct s_142b04420_34 *v3;

    v1 = (struct s_142b04420_32 *)a2->f0x18_64;
    v2 = (struct s_142b04420_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 37);
    if (v2 != NULL) {
        v3 = ((struct s_142b043f0_32 *)(*(ptr_u *)&g_1492e0468));
        if (v3 != NULL) {
            sub_142f62f30(((void *)(v3->f0x140_64)), v3->f0x148_32, v2->f0x8_32, 1);
            *(uint32_u *)(a2->f0x20_64 + 16) = v2->f0x8_32;
        }
    }
    return;
}

void sub_142b04480(uint64_t a1, struct s_142b04480_1 *a2)
{
    struct s_142b04480_33 *v1;
    uint32_t v2, v5, v6, v11, v14;
    struct s_142b04480_34 *v3;
    struct s_142b04480_35 *v4;
    struct s_142b04480_36 *v7;
    uint64_t v8, v13;
    struct s_142b04480_37 *v9;
    void *v10;
    uint8_t v12;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = (struct s_142b04480_33 *)sub_1404e2c40(*(uint32_u *)(a2->f0x8_64 + 16));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142b04480_34 *)sub_144e23c00(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_140c89640(v3->f0x48_32);
        }
    }
    v4 = (struct s_142b04480_35 *)a2->f0x18_64;
    if (v4 == NULL) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_142b04480_36 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 144);
        if (v7 == NULL) {
            v5 = 0;
            v6 = 0;
        } else {
            v5 = v7->f0xc_32;
            v6 = v7->f0x8_32;
        }
    }
    v8 = *(uint64_u *)&g_14ab56e38;
    if (v8 == ((uint64_t)(sub_1404e2c40(*(uint32_u *)(a2->f0x8_64 + 16))))) {
        sub_142b05cb0(v6, v5, v2, a2->f0x10_32); return;
    }
    v9 = ((struct s_1418bb810_34 *)(*(ptr_u *)&g_14aae3b70));
    sub_140019da0(v9->f0x40_32, &local_44);
    sub_141d57640(v9->f0x30_32, ((void *)(v9->f0x38_64)), ((struct s_140003fc0_0 *)(local_40)), local_44);
    v10 = *(ptr_u *)&local_40[8];
    v11 = *(uint32_u *)&local_40[4];
    if (v11 == 0) {
        v12 = 1;
    } else {
        v13 = 0;
        v12 = (uint8_t)(uint64_t)local_40;
        for (;;) {
            v14 = *(uint32_u *)(((char *)(v10)) + v13);
            v12 = v14 != v2;
            if (v14 == v2) break;
            if (((uint64_t)v11 << 2) - 4 == v13) break;
            v13 = v13 + 4;
        }
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    if (v12 == 0) {
        sub_142b06100(v6, v5, v2, a2->f0x10_32); return;
    }
    return;
}

void sub_142b045d0(uint64_t a1, struct s_142b045d0_1 *a2)
{
    struct s_142b045d0_32 *v1;
    struct s_142b045d0_33 *v2;
    struct s_142b045d0_34 *v3;
    struct s_142b045d0_35 *v4;
    uint32_t v5, v10, v13, v14;
    uint64_t v6, v7, v12, v15;
    struct s_142b045d0_36 *v8;
    void *v9;
    uint8_t v11;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = (struct s_142b045d0_32 *)a2->f0x18_64;
    v2 = (struct s_142b045d0_33 *)a2->f0x10_64;
    v3 = (struct s_142b045d0_34 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 144);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142b045d0_35 *)sub_144e23c00(v2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)v2) {
        v5 = *(uint32_u *)(a2->f0x18_64 + 20);
        v6 = sub_140c89640(v4->f0x48_32);
        sub_142b04760(v3->f0x8_32, v3->f0xc_32, (uint32_t)v6, v5); return;
    }
    v7 = sub_140c89640(v4->f0x48_32);
    v8 = ((struct s_1418bb810_34 *)(*(ptr_u *)&g_14aae3b70));
    sub_140019da0(v8->f0x40_32, &local_44);
    sub_141d57640(v8->f0x30_32, ((void *)(v8->f0x38_64)), ((struct s_140003fc0_0 *)(local_40)), local_44);
    v9 = *(ptr_u *)&local_40[8];
    v10 = *(uint32_u *)&local_40[4];
    if (v10 == 0) {
        v11 = 1;
    } else {
        v12 = 0;
        v11 = (uint8_t)(uint64_t)local_40;
        for (;;) {
            v13 = *(uint32_u *)(((char *)(v9)) + v12);
            v11 = v13 != (uint32_t)v7;
            if (v13 == (uint32_t)v7) break;
            if (((uint64_t)v10 << 2) - 4 == v12) break;
            v12 = v12 + 4;
        }
    }
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    if (v11 == 0) {
        v14 = *(uint32_u *)(a2->f0x18_64 + 20);
        v15 = sub_140c89640(v4->f0x48_32);
        sub_142b04ca0(v3->f0x8_32, v3->f0xc_32, (uint32_t)v15, v14); return;
    }
    return;
}

void sub_142b04710(uint64_t a1, struct s_142b04710_1 *a2)
{
    struct s_142b04710_32 *v1;
    uint64_t v2;

    v1 = (struct s_142b04710_32 *)a2->f0x18_64;
    v2 = ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 54)));
    if (v2 == 0) {
        return;
    }
    sub_143c40c50(*(uint32_u *)(a2->f0x18_64 + 20), ((void *)(v2 + 8))); return;
}

void sub_142b04760(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1462b03e0 *v1;
    uint64_t v2, v3, v4, v22, v37, v38, v39, v42, v43, v44, v48, v49, v51, v53, v54, v56, v57, v59, v62,
        v63, v64, v68, v74;
    uint32_t v5, v6, v8, v9, v10, v13, v14, v17, v18, v19, v20, v25, v26, v29, v30, v33, v34, v35, v36,
        v41, v45, v46, v47, v55, v60, v61, v66, v67, v72, v75, v77, v79;
    bool v7, v21, v76, v81, v85;
    void *v11, *v15, *v27, *v31, *v40, *v50, *v52, *v58;
    uint128_t v12, v16, v28, v32;
    struct s_142b05140_0 *v23, *v24;
    struct s_142b04760_32 *v65;
    struct s_142b04760_33 *v69;
    struct s_142b04760_34 *v70;
    struct s_142b04760_35 *v71;
    uint8_t v73;
    int64_t v78, v80, v82, v83, v84;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[17];
    uint8_t local_f8[184];

    local_114 = a1;
    local_118 = a3;
    local_11c = a1;
    ((struct class_146256740 *)((struct class_146256740 *)local_f8))->ctor(a3, a1, a2, a4, 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_f8, 0, a2);
    v2 = *(uint32_u *)&g_14abbef44;
    v3 = (((uint64_t)a4 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
    continue_b1:
        if ((v5 & 0x10000ff) == 0) {
            v6 = *(uint32_u *)&g_147bd56b8;
            v7 = v5 == v6;
            *(uint32_u *)&g_147bd56b8 = v7 ? v5 | 0x1000000 : v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = *(uint32_u *)&g_147bd59f8;
            v9 = (uint32_t)((v4 >> 47) ^ v4) * 0xeb382d69;
            if (v8 != 0) {
                v10 = local_114;
                v11 = *(ptr_u *)&g_147bd5a00;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & (v8 - 1);
                    v15 = ((char *)(v11)) + (uint64_t)v14 * 0xbf10;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(((char *)(v15)) + 16 + (uint64_t)v19 * 3056) != v10) goto continue_142b04956;
                            v20 = (v14 << 4) | v19;
                            v21 = v20 == -1;
                            v22 = v21 ? 0 : (uint64_t)(v19 & 0xf) * 3056 + ((uint64_t)v11 + (uint64_t)(v20 >> 4) * 0xbf10) + 16;
                            v23 = (struct s_142b05140_0 *)(v22 + 16);
                            v24 = v20 != -1 ? v23 : NULL;
                            if (v21) goto break_b33;
                            v25 = *(uint32_u *)v23;
                            if (v25 == 0) goto L_b37;
                            v26 = local_118;
                            v27 = (void *)(v22 + 32);
                            v28 = (uint8_t)v26 & 0x7f;
                            v29 = v26 >> 7;
                            for (;;) {
                                v30 = v29 & (v25 - 1);
                                v31 = ((char *)(v27)) + (uint64_t)v30 * 3024;
                                v32 = *(uint128_t *)v31;
                                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v33 != 0) {
                                    v34 = (uint16_t)v33;
                                    do {
                                        v35 = ctz32(v34);
                                        if (*(uint32_u *)(((char *)(v31)) + 16 + (uint64_t)v35 * 188) != v26) goto continue_142b04a1e;
                                        v36 = (v30 << 4) | v35;
                                        if (v36 == -1) goto L_b37;
                                        v37 = (uint64_t)(v36 >> 4) * 3024;
                                        v38 = (uint64_t)(v35 & 0xf) * 188;
                                        v39 = v38 + ((uint64_t)v27 + v37);
                                        v40 = (void *)(v39 + 24);
                                        v41 = *(uint32_u *)v40;
                                        v42 = (uint64_t)v41 << 4;
                                        if (v41 != 0) {
                                            v43 = 0;
                                            do {
                                                if (*(uint32_u *)(v38 + (v37 + v22) + 72 + v43) == a2) goto L_b52;
                                                v43 = v43 + 16;
                                            } while (v42 != v43);
                                        }
                                        *(uint32_u *)v40 = v41 + 1;
                                        v44 = v39 + 20 + (v42 | 8);
                                        *(uint32_u *)v44 = a4;
                                        *(uint32_u *)(v44 + 4) = v26;
                                        *(uint32_u *)(v44 + 8) = v9;
                                        *(uint32_u *)(v44 + 12) = a2;
                                        goto L_b41;
                                    continue_142b04a1e:
                                        v45 = (v34 - 1) & v34;
                                        v34 = v45;
                                    } while (v34 != 0);
                                }
                                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) goto L_b37;
                                v29 = v30 + 1;
                            }
                        continue_142b04956:
                            v46 = (v18 - 1) & v18;
                            v18 = v46;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b33:
            sub_142b05480(((struct s_1400155c0_1 *)(local_110)), &local_114);
            v47 = *(uint32_u *)&local_110[12];
            if (*(uint8_t *)&local_110[16] == 0) {
                v48 = v47 >> 4;
                v49 = v47 & 0xf;
                v50 = *(ptr_u *)local_110;
                v24 = ((struct s_140005030_32 *)(((char *)(v50)) + v48 * 0xbf10 + v49 * 3056 + 32));
            } else {
                v51 = v47 & 0xf;
                v52 = *(ptr_u *)local_110;
                v53 = v47 >> 4;
                v54 = v51 * 3056 + (v53 * 0xbf10 + (uint64_t)v52);
                *(uint32_u *)(v54 + 16) = local_114;
                *(uint64_u *)(v54 + 32) = 1;
                *(uint64_u *)(v54 + 48) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v54 + 48))) + 8) = 0x8080808080808080;
                v24 = ((struct s_140005030_32 *)(((char *)(v52)) + v53 * 0xbf10 + v51 * 3056 + 32));
            }
        L_b37:
            sub_142b05140(v24, ((struct s_1400155c0_1 *)(local_110)), &local_118);
            v55 = *(uint32_u *)&local_110[12];
            v56 = v55 & 0xf;
            v57 = v55 >> 4;
            if (*(uint8_t *)&local_110[16] == 0) {
                v58 = *(ptr_u *)local_110;
                v59 = *(uint32_u *)(((char *)(v58)) + v57 * 3024 + v56 * 188 + 24);
                v60 = local_118;
            } else {
                v58 = *(ptr_u *)local_110;
                v61 = local_118;
                v62 = v56 * 188 + (v57 * 3024 + (uint64_t)v58);
                *(uint32_u *)(v62 + 16) = v61;
                *(uint64_u *)(v62 + 20) = 11;
                v59 = 0;
                v60 = v61;
            }
            v63 = v57 * 3024 + (uint64_t)v58 + v56 * 188;
            *(uint32_u *)(v63 + 24) = v59 + 1;
            v64 = ((uint64_t)(uint32_t)v59 << 4) + v63;
            *(uint32_u *)(v64 + 28) = a4;
            *(uint32_u *)(v64 + 32) = v60;
            *(uint32_u *)(v64 + 36) = v9;
            *(uint32_u *)(v64 + 40) = a2;
        L_b41:
            if (a2 == 0xa7bce98f) {
                v65 = ((struct s_1411652e0_32 *)(*(ptr_u *)&g_14ab56e38));
                if (v65 == NULL) {
                    v66 = 0x5e857bcb;
                    v67 = local_11c;
                    v68 = 0;
                } else {
                    v69 = (struct s_142b04760_33 *)sub_144dd7510(v65->f0x9c_32);
                    v66 = (v65->f0xed_8 & 0x10) == 0 ? (uint32_t)0x5e857bcb : 0xdb597124;
                    if (v69 == NULL) {
                        v67 = local_11c;
                        v68 = 0;
                    } else {
                        v70 = (struct s_142b04760_34 *)v69->f0x20_64;
                        v67 = local_11c;
                        if (v70 == NULL) {
                            v68 = 0;
                        } else {
                            v68 = v70->f0x60_64;
                        }
                    }
                }
                v71 = (struct s_142b04760_35 *)sub_1400bf810(v68, 0, 0);
                if (v71 == NULL) {
                    v72 = 0;
                } else {
                    v72 = v71->f0x68_32;
                }
                v73 = (uint8_t)sub_142b05c10(v67);
                sub_14263a100(v66, v67, v9, v72, v73);
            }
        L_b52:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            class_146209880__dtor((struct class_146209880 *)local_f8);
            return;
        }
        v74 = v5;
        v75 = *(uint32_u *)&g_147bd56b8;
        v76 = v5 == v75;
        *(uint32_u *)&g_147bd56b8 = v76 ? v5 + 0x10000 : v75;
        if (v5 != v75) {
            v5 = v76 ? v74 : (uint64_t)v75;
            continue;
        }
        v77 = ((uint32_t)*(uint64_u *)&g_147bd56c8 >> 7) & 0xffffff;
        v78 = *(uint64_u *)&g_147bd56c8;
        v79 = v77;
        while (v79 != 0) {
            if (v78 < 4294967296) {
                pause();
                v78 = *(uint64_u *)&g_147bd56c8;
            } else {
                v80 = *(uint64_u *)&g_147bd56c8;
                v81 = v78 == v80;
                *(uint64_u *)&g_147bd56c8 = v81 ? v78 + -4294967296 : v80;
                v82 = v81 ? v78 : v80;
                if (v78 == v82) {
                    v5 = v74;
                    goto continue_b1;
                }
                v78 = v82;
            }
            v79 = v79 - 1;
        }
        v83 = *(uint64_u *)&g_147bd56c8;
        do {
            *(uint64_u *)local_110 = v83;
            for (; v83 <= 4294967295; v83 = *(uint64_u *)local_110) {
                if ((uint8_t)sub_140006180(&g_147bd56c8, 1, local_110) != 0) {
                    v5 = v74;
                    goto continue_b1;
                }
            }
            v84 = *(uint64_u *)&g_147bd56c8;
            v85 = v83 == v84;
            *(uint64_u *)&g_147bd56c8 = v85 ? v83 + -4294967296 : v84;
            v83 = v85 ? v83 : v84;
        } while (*(uint64_u *)local_110 != (uint64_t)v83);
        v5 = v74;
    }
}

void sub_142b04ca0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1462b03e0 *v1;
    uint64_t v2, v3, v4, v21, v36, v37, v38, v41, v42, v48, v49, v51, v53, v54, v56, v58, v59, v60;
    uint32_t v5, v6, v8, v9, v12, v13, v16, v17, v18, v19, v24, v25, v28, v29, v32, v33, v34, v35, v40,
        v44, v45, v46, v47, v52, v57, v61, v63, v65;
    bool v7, v20, v62, v67, v71;
    void *v10, *v14, *v26, *v30, *v39, *v50, *v55;
    uint128_t v11, v15, v27, v31;
    struct s_142b05140_0 *v22, *v23;
    struct s_142b04ca0_32 *v43;
    int64_t v64, v66, v68, v69, v70;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[17];
    uint8_t local_f8[184];

    local_114 = a1;
    local_118 = a3;
    ((struct class_146256bb0 *)((struct class_146256bb0 *)local_f8))->ctor(a3, a1, a2, a4, 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_f8, 0, a2);
    v2 = *(uint32_u *)&g_14abbef44;
    v3 = (((uint64_t)a4 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
        if ((v5 & 0x10000ff) == 0) {
            v6 = *(uint32_u *)&g_147bd56b8;
            v7 = v5 == v6;
            *(uint32_u *)&g_147bd56b8 = v7 ? v5 | 0x1000000 : v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = *(uint32_u *)&g_147bd59f8;
            if (v8 != 0) {
                v9 = local_114;
                v10 = *(ptr_u *)&g_147bd5a00;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & (v8 - 1);
                    v14 = ((char *)(v10)) + (uint64_t)v13 * 0xbf10;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 3056) != v9) goto continue_142b04e8b;
                            v19 = (v13 << 4) | v18;
                            v20 = v19 == -1;
                            v21 = v20 ? 0 : (uint64_t)(v18 & 0xf) * 3056 + ((uint64_t)v10 + (uint64_t)(v19 >> 4) * 0xbf10) + 16;
                            v22 = (struct s_142b05140_0 *)(v21 + 16);
                            v23 = v19 != -1 ? v22 : NULL;
                            if (v20) goto break_b33;
                            v24 = *(uint32_u *)v22;
                            if (v24 == 0) goto L_b37;
                            v25 = local_118;
                            v26 = (void *)(v21 + 32);
                            v27 = (uint8_t)v25 & 0x7f;
                            v28 = v25 >> 7;
                            for (;;) {
                                v29 = v28 & (v24 - 1);
                                v30 = ((char *)(v26)) + (uint64_t)v29 * 3024;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v32 != 0) {
                                    v33 = (uint16_t)v32;
                                    do {
                                        v34 = ctz32(v33);
                                        if (*(uint32_u *)(((char *)(v30)) + 16 + (uint64_t)v34 * 188) != v25) goto continue_142b04f51;
                                        v35 = (v29 << 4) | v34;
                                        if (v35 == -1) goto L_b37;
                                        v36 = (uint64_t)(v35 >> 4) * 3024;
                                        v37 = (uint64_t)(v34 & 0xf) * 188;
                                        v38 = v37 + ((uint64_t)v26 + v36);
                                        v39 = (void *)(v38 + 24);
                                        v40 = *(uint32_u *)v39;
                                        v41 = (uint64_t)v40 << 4;
                                        if (v40 != 0) {
                                            v42 = 0;
                                            do {
                                                if (*(uint32_u *)(v37 + (v36 + v21) + 72 + v42) == a2) goto L_b42;
                                                v42 = v42 + 16;
                                            } while (v41 != v42);
                                        }
                                        *(uint32_u *)v39 = v40 + 1;
                                        v43 = (struct s_142b04ca0_32 *)(v41 + v38 + 28);
                                        v44 = v25;
                                        goto L_b41;
                                    continue_142b04f51:
                                        v45 = (v33 - 1) & v33;
                                        v33 = v45;
                                    } while (v33 != 0);
                                }
                                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) goto L_b37;
                                v28 = v29 + 1;
                            }
                        continue_142b04e8b:
                            v46 = (v17 - 1) & v17;
                            v17 = v46;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b33:
            sub_142b05480(((struct s_1400155c0_1 *)(local_110)), &local_114);
            v47 = *(uint32_u *)&local_110[12];
            if (*(uint8_t *)&local_110[16] == 0) {
                v48 = v47 >> 4;
                v49 = v47 & 0xf;
                v50 = *(ptr_u *)local_110;
            } else {
                v49 = v47 & 0xf;
                v50 = *(ptr_u *)local_110;
                v48 = v47 >> 4;
                v51 = v49 * 3056 + (v48 * 0xbf10 + (uint64_t)v50);
                *(uint32_u *)(v51 + 16) = local_114;
                *(uint64_u *)(v51 + 32) = 1;
                *(uint64_u *)(v51 + 48) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v51 + 48))) + 8) = 0x8080808080808080;
            }
            v23 = ((struct s_140005030_32 *)(((char *)(v50)) + v48 * 0xbf10 + v49 * 3056 + 32));
        L_b37:
            sub_142b05140(v23, ((struct s_1400155c0_1 *)(local_110)), &local_118);
            v52 = *(uint32_u *)&local_110[12];
            v53 = v52 & 0xf;
            v54 = v52 >> 4;
            if (*(uint8_t *)&local_110[16] == 0) {
                v55 = *(ptr_u *)local_110;
                v56 = *(uint32_u *)(((char *)(v55)) + v54 * 3024 + v53 * 188 + 24);
                v44 = local_118;
            } else {
                v55 = *(ptr_u *)local_110;
                v57 = local_118;
                v58 = v53 * 188 + (v54 * 3024 + (uint64_t)v55);
                *(uint32_u *)(v58 + 16) = v57;
                *(uint64_u *)(v58 + 20) = 11;
                v56 = 0;
                v44 = v57;
            }
            v59 = v54 * 3024 + (uint64_t)v55 + v53 * 188;
            *(uint32_u *)(v59 + 24) = v56 + 1;
            v43 = (struct s_142b04ca0_32 *)(((uint64_t)(uint32_t)v56 << 4) + v59 + 28);
        L_b41:
            v43->f0x0_32 = a4;
            v43->f0x4_32 = v44;
            v43->f0x8_32 = (uint32_t)((v4 >> 47) ^ v4) * 0xeb382d69;
            v43->f0xc_32 = a2;
        L_b42:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            class_146209880__dtor((struct class_146209880 *)local_f8);
            return;
        }
        v60 = v5;
        v61 = *(uint32_u *)&g_147bd56b8;
        v62 = v5 == v61;
        *(uint32_u *)&g_147bd56b8 = v62 ? v5 + 0x10000 : v61;
        if (v5 != v61) {
            v5 = v62 ? v60 : (uint64_t)v61;
            continue;
        }
        v63 = ((uint32_t)*(uint64_u *)&g_147bd56c8 >> 7) & 0xffffff;
        v64 = *(uint64_u *)&g_147bd56c8;
        v65 = v63;
        while (v65 != 0) {
            if (v64 < 4294967296) {
                pause();
                v64 = *(uint64_u *)&g_147bd56c8;
            } else {
                v66 = *(uint64_u *)&g_147bd56c8;
                v67 = v64 == v66;
                *(uint64_u *)&g_147bd56c8 = v67 ? v64 + -4294967296 : v66;
                v68 = v67 ? v64 : v66;
                if (v64 == v68) goto L_b16;
                v64 = v68;
            }
            v65 = v65 - 1;
        }
        v69 = *(uint64_u *)&g_147bd56c8;
        do {
            *(uint64_u *)local_110 = v69;
            for (; v69 <= 4294967295; v69 = *(uint64_u *)local_110) {
                if ((uint8_t)sub_140006180(&g_147bd56c8, 1, local_110) != 0) goto L_b16;
            }
            v70 = *(uint64_u *)&g_147bd56c8;
            v71 = v69 == v70;
            *(uint64_u *)&g_147bd56c8 = v71 ? v69 + -4294967296 : v70;
            v69 = v71 ? v69 : v70;
        } while (*(uint64_u *)local_110 != (uint64_t)v69);
    L_b16:
        v5 = v60;
    }
}

void sub_142b05140(struct s_142b05140_0 *a1, struct s_142b05140_1 *a2, void *a3)
{
    void *v1, *v7;
    uint32_t v2, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    uint8_t v4;
    uint128_t v8;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v1)) + (uint64_t)v6 * 3024;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 188) != v3) goto continue_142b051dd;
                v12 = v2 << 4;
                v13 = v11 | (v6 << 4);
                if (v13 == v12) {
                    v14 = v12;
                } else {
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v15 >> 4) * 3024 + (v15 & 0xf)))) {
                            v14 = v15;
                            goto L_b16;
                        }
                        v16 = v15 + 1;
                        v15 = v16;
                    } while (v12 != v15);
                    v14 = v12;
                }
            L_b16:
                a2->f0x8_32 = v12;
                a2->f0xc_32 = v14;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_142b051dd:
                v17 = (v10 - 1) & v10;
                v10 = v17;
            } while (v10 != 0);
        }
        v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v18 == 0) goto continue_142b051f2;
        v19 = a1->f0x4_32;
        if (v19 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v20 = ctz32(v18);
        v21 = v2 << 4;
        *(uint8_t *)(((char *)(v7)) + v20) = v4;
        v22 = (v6 << 4) | v20;
        a1->f0x4_32 = v19 + 1;
        if (v22 == v21) {
            v23 = v21;
        } else {
            v24 = v22;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v24 >> 4) * 3024 + (v24 & 0xf)))) {
                    v23 = v24;
                    goto L_b24;
                }
                v25 = v24 + 1;
                v24 = v25;
            } while (v21 != v24);
            v23 = v21;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v21;
        a2->f0xc_32 = v23;
        a2->f0x10_8 = 1;
        break;
    continue_142b051f2:
        v5 = v6 + 1;
    }
    return;
}

void sub_142b05480(struct s_142b05480_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v45, v46, v47, v52, v58, v60, v71, v76, v77, v78, v79, v82, v89;
    void *v2, *v9, *v24, *v38, *v39, *v41, *v42, *v44, *v54, *v55, *v56, *v57, *v59, *v72, *v74, *v80,
        *v84, *v85, *v86, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105, *v106;
    uint8_t v7;
    uint128_t v10, v51, v81;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v43, v48, v49, v50, v53, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v73, v75, v83, v87, v88, v90;

    for (;;) {
        v1 = *(uint32_u *)&g_147bd59f8;
        v2 = *(ptr_u *)&g_147bd5a00;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 0xbf10;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 3056) != v6) goto continue_142b05533;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 0xbf10 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b87;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b87:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142b05533:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_147bd59fc;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                *(uint32_u *)&g_147bd59fc = *(uint32_u *)&g_147bd59fc + 1;
                v23 = (v8 << 4) | v22;
                v24 = *(ptr_u *)&g_147bd5a00;
                v25 = *(uint32_u *)&g_147bd59f8 << 4;
                if (v23 != v25) {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 0xbf10 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v23;
                }
                a1->f0x0_64 = (uint64_t)v24;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 0xbf10;
        v36 = sub_144d9c140(16, v35);
        *(uint64_u *)&g_147bd5a00 = v36;
        *(uint32_u *)&g_147bd59f8 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 0xbf10;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            v39 = ((char *)(v2)) + 48;
            do {
                v40 = 0;
                v41 = v39;
                do {
                    v42 = ((char *)(v38)) + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b77;
                    v43 = (uint64_t)v38 + 16 + v40 * 3056;
                    v44 = (void *)(v43 + 32);
                    v45 = *(uint32_u *)&g_147bd59f8;
                    v46 = *(uint32_u *)v43;
                    v47 = (v45 - 1) & (v46 >> 7);
                    v48 = v45;
                    do {
                        v49 = v47;
                        v50 = *(uint64_u *)&g_147bd5a00 + v49 * 0xbf10;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 == 0) goto continue_b76;
                        v53 = ctz32(v52);
                        *(uint8_t *)(v50 + v53) = (uint8_t)v46 & 0x7f;
                        v54 = (void *)(v50 + v53 * 3056);
                        *(uint32_u *)(((char *)(v54)) + 16) = *(uint32_u *)v43;
                        v55 = ((char *)(v54)) + 32;
                        *(uint64_u *)v55 = 1;
                        v56 = ((char *)(v54)) + 48;
                        *(uint64_u *)v56 = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v56)) + 8) = 0x8080808080808080;
                        v57 = (void *)(v43 + 16);
                        v58 = *(uint32_u *)v57;
                        v59 = (void *)(v43 + 20);
                        v60 = *(uint32_u *)v59;
                        if ((((v58 & 0xfffffff) == 1) & (v60 != 0)) != 1) {
                            *(uint32_u *)v55 = v58;
                            *(uint32_u *)(((char *)(v54)) + 36) = v60;
                            *(uint64_u *)v57 = 1;
                            *(uint64_u *)v44 = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v44)) + 8) = 0x8080808080808080;
                        } else {
                            if (v60 < 14) {
                                v61 = 3024;
                            } else {
                                v62 = mulhi_u64((uint64_t)v60 * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = (v66 >> 16) | v66;
                                v68 = (v67 >> 32) | v67;
                                if (v68 < 31) {
                                    v61 = 3024;
                                } else {
                                    v69 = v68 + 1;
                                    *(uint32_u *)v55 = (uint32_t)(v69 >> 4);
                                    v61 = (v69 >> 4) * 3024;
                                }
                            }
                            v70 = 0;
                            do {
                                *(uint64_u *)(((char *)(v56)) + v70) = 0x8080808080808080;
                                *(uint64_u *)(((char *)(v56)) + v70 + 8) = 0x8080808080808080;
                                v70 = v70 + 3024;
                            } while (v61 != v70);
                            v71 = *(uint32_u *)v57;
                            if (v71 != 0) {
                                v72 = v44;
                                do {
                                    v73 = 0;
                                    do {
                                        v74 = ((char *)(v72)) + v73;
                                        if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b36;
                                        v75 = (uint64_t)v72 + 16 + v73 * 188;
                                        v76 = *(uint32_u *)v75;
                                        v77 = *(uint32_u *)v55 - 1;
                                        v78 = v76 >> 7;
                                        for (;;) {
                                            v79 = v78 & v77;
                                            v80 = ((char *)(v56)) + (uint64_t)v79 * 3024;
                                            v81 = *(uint128_t *)v80;
                                            v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                            if (v82 != 0) break;
                                            v78 = v79 + 1;
                                        }
                                        v83 = ctz32(v82);
                                        *(uint8_t *)(((char *)(v80)) + v83) = (uint8_t)v76 & 0x7f;
                                        v84 = ((char *)(v80)) + v83 * 188;
                                        *(uint32_u *)(((char *)(v84)) + 16) = *(uint32_u *)v75;
                                        v85 = ((char *)(v84)) + 20;
                                        *(uint64_u *)v85 = 11;
                                        v86 = (void *)(v75 + 4);
                                        v87 = *(uint64_u *)v86;
                                        if ((((uint32_t)v87 > 11) | ((uint32_t)(v87 >> 32) == 0)) != 0) {
                                            v88 = v87;
                                        } else {
                                            if ((uint32_t)(v87 >> 32) >= 12) {
                                                *(uint32_u *)v85 = (uint32_t)(v87 >> 32);
                                            }
                                            memcpy(((char *)(v84)) + 28, ((void *)(v75 + 12)), (uint64_t)(uint32_t)(v87 >> 32) << 4);
                                            v88 = *(uint64_u *)v86;
                                        }
                                        *(uint64_u *)v85 = v88;
                                        *(uint8_t *)v74 = 128;
                                        *(uint64_u *)v86 = 11;
                                    continue_b36:
                                        v73 = v73 + 1;
                                    } while (v73 != 16);
                                    v72 = ((char *)(v72)) + 3024;
                                } while ((uint64_t)v72 != (uint64_t)v71 * 3024 + (uint64_t)v44);
                            }
                            *(uint32_u *)(((char *)(v54)) + 36) = *(uint32_u *)v59;
                            *(uint32_u *)v59 = 0;
                        }
                        *(uint8_t *)v42 = 128;
                        v89 = *(uint32_u *)v57;
                        if (v89 != 0) {
                            v90 = 0;
                            do {
                                v91 = ((char *)(v41)) + v90;
                                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                                    *(uint8_t *)v91 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 20) = 11;
                                }
                                v92 = ((char *)(v91)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                                    *(uint8_t *)v92 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 208) = 11;
                                }
                                v93 = ((char *)(v91)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                    *(uint8_t *)v93 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 396) = 11;
                                }
                                v94 = ((char *)(v91)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                    *(uint8_t *)v94 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 584) = 11;
                                }
                                v95 = ((char *)(v91)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                    *(uint8_t *)v95 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 772) = 11;
                                }
                                v96 = ((char *)(v91)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                    *(uint8_t *)v96 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 960) = 11;
                                }
                                v97 = ((char *)(v91)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 1148) = 11;
                                }
                                v98 = ((char *)(v91)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 1336) = 11;
                                }
                                v99 = ((char *)(v91)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 1524) = 11;
                                }
                                v100 = ((char *)(v91)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 1712) = 11;
                                }
                                v101 = ((char *)(v91)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 1900) = 11;
                                }
                                v102 = ((char *)(v91)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 2088) = 11;
                                }
                                v103 = ((char *)(v91)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 2276) = 11;
                                }
                                v104 = ((char *)(v91)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 2464) = 11;
                                }
                                v105 = ((char *)(v91)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 2652) = 11;
                                }
                                v106 = ((char *)(v91)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                    *(uint64_u *)(((char *)(v91)) + 2840) = 11;
                                }
                                v90 = v90 + 3024;
                            } while ((uint64_t)v89 * 3024 != v90);
                        }
                        *(uint64_u *)v57 = 1;
                        v47 = v49;
                        v48 = *(uint32_u *)&g_147bd59f8;
                    continue_b76:
                        v47 = (v47 + 1) & (uint32_t)(v48 - 1);
                    } while ((uint16_t)v52 == 0);
                continue_b77:
                    v40 = v40 + 1;
                    v41 = ((char *)(v41)) + 3056;
                } while (v40 != 16);
                v38 = ((char *)(v38)) + 0xbf10;
                v39 = ((char *)(v39)) + 0xbf10;
            } while ((uint64_t)v38 != (uint64_t)v4 * 0xbf10 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int8_t sub_142b05c10(uint32_t a1)
{
    struct s_142b05c10_32 *v1;
    uint32_t v2, v3, v6;
    void *v4;
    uint64_t v5, v7;
    uint32_t local_44;

    v1 = (struct s_142b05c10_32 *)sub_140a52d60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)&g_147bd56d4;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v4)) + (v5 << 2));
        v7 = 0;
        do {
            sub_140019da0(*(uint32_u *)(g_147bd5708 + v7), &local_44);
            if (v6 == local_44) {
                return 1;
            }
            v7 = v7 + 160;
        } while (((uint64_t)v3 << 5) + ((uint64_t)v3 << 7) != v7);
        v5 = v5 + 1;
        v1 = NULL;
    } while (v5 != v2);
    return 0;
}

void sub_142b05cb0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v3, v5, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v22, v23, v26, v27, v30, v31,
        v32, v33, v34, v35, v36, v40, v44, v46, v51, v55, v57, v59, v61;
    bool v4, v58, v63, v67;
    void *v6, *v11, *v21, *v24, *v28, *v39, *v41, *v42, *v54;
    uint128_t v8, v12, v25, v29;
    uint64_t v20, v37, v38, v43, v47, v53, v56;
    struct s_142b05cb0_32 *v45;
    struct s_142b05cb0_33 *v48;
    struct s_142b05cb0_34 *v49;
    struct s_142b05cb0_35 *v50;
    uint8_t v52;
    int64_t v60, v62, v64, v65, v66;
    uint64_t local_100;
    uint8_t local_f8[184];

    ((struct class_146256740 *)((struct class_146256740 *)local_f8))->ctor(a3, a1, a2, a4, 0);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_f8, 0, a2);
    v2 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
    continue_b1:
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_147bd56b8;
            v4 = v2 == v3;
            *(uint32_u *)&g_147bd56b8 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147bd59f8;
            v6 = *(ptr_u *)&g_147bd5a00;
            if (v5 == 0) {
                v7 = v5 << 4;
            } else {
                v8 = (uint8_t)a1 & 0x7f;
                v9 = a1 >> 7;
                for (;;) {
                    v10 = v9 & (v5 - 1);
                    v11 = ((char *)(v6)) + (uint64_t)v10 * 0xbf10;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 3056) != a1) goto continue_142b05e51;
                            v16 = v15 | (v10 << 4);
                            if (v16 == -1) {
                                v7 = v5 << 4;
                                goto L_b31;
                            }
                            v17 = v5 << 4;
                            if (v16 == v17) {
                                v7 = v16;
                                goto L_b31;
                            }
                            v7 = v16;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v7 >> 4) * 0xbf10 + (v7 & 0xf)))) goto L_b31;
                                v18 = v7 + 1;
                                if (v17 == v18) {
                                    v7 = v17;
                                    goto L_b31;
                                }
                                v7 = v18;
                            }
                        continue_142b05e51:
                            v19 = (v14 - 1) & v14;
                            v14 = v19;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
                v7 = v5 << 4;
            }
        L_b31:
            v20 = (v7 & 0xf) * 3056 + (uint64_t)(v7 >> 4) * 0xbf10;
            if (v20 != (uint64_t)(v5 & 0xfffffff) * 0xbf10) {
                v21 = ((char *)(v6)) + v20;
                v22 = *(uint32_u *)(((char *)(v21)) + 32);
                if (v22 == 0) {
                    v23 = v22 << 4;
                } else {
                    v24 = ((char *)(v21)) + 48;
                    v25 = (uint8_t)a3 & 0x7f;
                    v26 = a3 >> 7;
                    for (;;) {
                        v27 = v26 & (v22 - 1);
                        v28 = ((char *)(v24)) + (uint64_t)v27 * 3024;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint32_u *)(((char *)(v28)) + 16 + (uint64_t)v32 * 188) != a3) goto continue_142b05f4f;
                                v33 = v32 | (v27 << 4);
                                if (v33 == -1) {
                                    v23 = v22 << 4;
                                    goto L_b47;
                                }
                                v34 = v22 << 4;
                                if (v33 == v34) {
                                    v23 = v33;
                                    goto L_b47;
                                }
                                v23 = v33;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v23 >> 4) * 3024 + (v23 & 0xf)))) goto L_b47;
                                    v35 = v23 + 1;
                                    if (v34 == v35) {
                                        v23 = v34;
                                        goto L_b47;
                                    }
                                    v23 = v35;
                                }
                            continue_142b05f4f:
                                v36 = (v31 - 1) & v31;
                                v31 = v36;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                        v26 = v27 + 1;
                    }
                    v23 = v22 << 4;
                }
            L_b47:
                v37 = (uint64_t)(v23 >> 4) * 3024 + (v23 & 0xf) * 188;
                if (v37 != (uint64_t)(v22 & 0xfffffff) * 3024) {
                    v38 = (uint64_t)v21 + 16 + (v37 + 16);
                    v39 = (void *)(v38 + 40);
                    v40 = *(uint32_u *)v39;
                    if (v40 != 0) {
                        v41 = (void *)(v38 + 44);
                        v42 = v41;
                        v43 = (uint64_t)v40 << 4;
                        while (*(uint32_u *)(((char *)(v42)) + 12) != a2) {
                            if (v43 == 16) goto L_b66;
                            v42 = ((char *)(v42)) + 16;
                            v43 = v43 - 16;
                        }
                        if (a2 != 0xa7bce98f) {
                            v44 = v40;
                        } else {
                            v45 = ((struct s_1411652e0_32 *)(*(ptr_u *)&g_14ab56e38));
                            if (v45 == NULL) {
                                v46 = 0xc5be4d6f;
                                v47 = 0;
                            } else {
                                v48 = (struct s_142b05cb0_33 *)sub_144dd7510(v45->f0x9c_32);
                                v46 = (v45->f0xed_8 & 0x10) == 0 ? (uint32_t)0xc5be4d6f : 0xdb597124;
                                if (v48 == NULL) {
                                    v47 = 0;
                                } else {
                                    v49 = (struct s_142b05cb0_34 *)v48->f0x20_64;
                                    if (v49 == NULL) {
                                        v47 = 0;
                                    } else {
                                        v47 = v49->f0x60_64;
                                    }
                                }
                            }
                            v50 = (struct s_142b05cb0_35 *)sub_1400bf810(v47, 0, 0);
                            if (v50 == NULL) {
                                v51 = 0;
                            } else {
                                v51 = v50->f0x68_32;
                            }
                            v52 = (uint8_t)sub_142b05c10(a1);
                            sub_14263a100(v46, a1, *(uint32_u *)(((char *)(v42)) + 8), v51, v52);
                            v44 = *(uint32_u *)v39;
                        }
                        v53 = v44 - 1;
                        v54 = ((char *)(v41)) + (v53 << 4);
                        if (v54 == v42) {
                            *(uint32_u *)v39 = v53;
                        } else {
                            *(uint128_u *)v42 = *(uint128_u *)v54;
                            v55 = *(uint32_u *)v39 - 1;
                            *(uint32_u *)v39 = v55;
                        }
                    }
                }
            }
        L_b66:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            class_146209880__dtor((struct class_146209880 *)local_f8);
            return;
        }
        v56 = v2;
        v57 = *(uint32_u *)&g_147bd56b8;
        v58 = v2 == v57;
        *(uint32_u *)&g_147bd56b8 = v58 ? v2 + 0x10000 : v57;
        if (v2 != v57) {
            v2 = v58 ? v56 : (uint64_t)v57;
            continue;
        }
        v59 = ((uint32_t)*(uint64_u *)&g_147bd56c8 >> 7) & 0xffffff;
        v60 = *(uint64_u *)&g_147bd56c8;
        v61 = v59;
        while (v61 != 0) {
            if (v60 < 4294967296) {
                pause();
                v60 = *(uint64_u *)&g_147bd56c8;
            } else {
                v62 = *(uint64_u *)&g_147bd56c8;
                v63 = v60 == v62;
                *(uint64_u *)&g_147bd56c8 = v63 ? v60 + -4294967296 : v62;
                v64 = v63 ? v60 : v62;
                if (v60 == v64) {
                    v2 = v56;
                    goto continue_b1;
                }
                v60 = v64;
            }
            v61 = v61 - 1;
        }
        v65 = *(uint64_u *)&g_147bd56c8;
        do {
            local_100 = v65;
            for (; v65 <= 4294967295; v65 = local_100) {
                if ((uint8_t)sub_140006180(&g_147bd56c8, 1, &local_100) != 0) {
                    v2 = v56;
                    goto continue_b1;
                }
            }
            v66 = *(uint64_u *)&g_147bd56c8;
            v67 = v65 == v66;
            *(uint64_u *)&g_147bd56c8 = v67 ? v65 + -4294967296 : v66;
            v65 = v67 ? v65 : v66;
        } while (local_100 != (uint64_t)v65);
        v2 = v56;
    }
}

void sub_142b06100(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v3, v5, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v22, v23, v26, v27, v30, v31,
        v32, v33, v34, v35, v36, v40, v46, v48, v50, v52;
    bool v4, v49, v54, v58;
    void *v6, *v11, *v21, *v24, *v28, *v39, *v41, *v42, *v45;
    uint128_t v8, v12, v25, v29;
    uint64_t v20, v37, v38, v43, v44, v47;
    int64_t v51, v53, v55, v56, v57;
    uint64_t local_100;
    uint8_t local_f8[184];

    ((struct class_146256bb0 *)((struct class_146256bb0 *)local_f8))->ctor(a3, a1, a2, a4, 0);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_f8, 0, a2);
    v2 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
    continue_b1:
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_147bd56b8;
            v4 = v2 == v3;
            *(uint32_u *)&g_147bd56b8 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147bd59f8;
            v6 = *(ptr_u *)&g_147bd5a00;
            if (v5 == 0) {
                v7 = v5 << 4;
            } else {
                v8 = (uint8_t)a1 & 0x7f;
                v9 = a1 >> 7;
                for (;;) {
                    v10 = v9 & (v5 - 1);
                    v11 = ((char *)(v6)) + (uint64_t)v10 * 0xbf10;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 3056) != a1) goto continue_142b062a1;
                            v16 = v15 | (v10 << 4);
                            if (v16 == -1) {
                                v7 = v5 << 4;
                                goto L_b31;
                            }
                            v17 = v5 << 4;
                            if (v16 == v17) {
                                v7 = v16;
                                goto L_b31;
                            }
                            v7 = v16;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v7 >> 4) * 0xbf10 + (v7 & 0xf)))) goto L_b31;
                                v18 = v7 + 1;
                                if (v17 == v18) {
                                    v7 = v17;
                                    goto L_b31;
                                }
                                v7 = v18;
                            }
                        continue_142b062a1:
                            v19 = (v14 - 1) & v14;
                            v14 = v19;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
                v7 = v5 << 4;
            }
        L_b31:
            v20 = (v7 & 0xf) * 3056 + (uint64_t)(v7 >> 4) * 0xbf10;
            if (v20 != (uint64_t)(v5 & 0xfffffff) * 0xbf10) {
                v21 = ((char *)(v6)) + v20;
                v22 = *(uint32_u *)(((char *)(v21)) + 32);
                if (v22 == 0) {
                    v23 = v22 << 4;
                } else {
                    v24 = ((char *)(v21)) + 48;
                    v25 = (uint8_t)a3 & 0x7f;
                    v26 = a3 >> 7;
                    for (;;) {
                        v27 = v26 & (v22 - 1);
                        v28 = ((char *)(v24)) + (uint64_t)v27 * 3024;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint32_u *)(((char *)(v28)) + 16 + (uint64_t)v32 * 188) != a3) goto continue_142b0639f;
                                v33 = v32 | (v27 << 4);
                                if (v33 == -1) {
                                    v23 = v22 << 4;
                                    goto L_b47;
                                }
                                v34 = v22 << 4;
                                if (v33 == v34) {
                                    v23 = v33;
                                    goto L_b47;
                                }
                                v23 = v33;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v23 >> 4) * 3024 + (v23 & 0xf)))) goto L_b47;
                                    v35 = v23 + 1;
                                    if (v34 == v35) {
                                        v23 = v34;
                                        goto L_b47;
                                    }
                                    v23 = v35;
                                }
                            continue_142b0639f:
                                v36 = (v31 - 1) & v31;
                                v31 = v36;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                        v26 = v27 + 1;
                    }
                    v23 = v22 << 4;
                }
            L_b47:
                v37 = (uint64_t)(v23 >> 4) * 3024 + (v23 & 0xf) * 188;
                if (v37 != (uint64_t)(v22 & 0xfffffff) * 3024) {
                    v38 = (uint64_t)v21 + 16 + (v37 + 16);
                    v39 = (void *)(v38 + 40);
                    v40 = *(uint32_u *)v39;
                    if (v40 != 0) {
                        v41 = (void *)(v38 + 44);
                        v42 = v41;
                        v43 = (uint64_t)v40 << 4;
                        while (*(uint32_u *)(((char *)(v42)) + 12) != a2) {
                            if (v43 == 16) goto L_b56;
                            v42 = ((char *)(v42)) + 16;
                            v43 = v43 - 16;
                        }
                        v44 = v40 - 1;
                        v45 = ((char *)(v41)) + (v44 << 4);
                        if (v45 == v42) {
                            *(uint32_u *)v39 = v44;
                        } else {
                            *(uint128_u *)v42 = *(uint128_u *)v45;
                            v46 = *(uint32_u *)v39 - 1;
                            *(uint32_u *)v39 = v46;
                        }
                    }
                }
            }
        L_b56:
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            class_146209880__dtor((struct class_146209880 *)local_f8);
            return;
        }
        v47 = v2;
        v48 = *(uint32_u *)&g_147bd56b8;
        v49 = v2 == v48;
        *(uint32_u *)&g_147bd56b8 = v49 ? v2 + 0x10000 : v48;
        if (v2 != v48) {
            v2 = v49 ? v47 : (uint64_t)v48;
            continue;
        }
        v50 = ((uint32_t)*(uint64_u *)&g_147bd56c8 >> 7) & 0xffffff;
        v51 = *(uint64_u *)&g_147bd56c8;
        v52 = v50;
        while (v52 != 0) {
            if (v51 < 4294967296) {
                pause();
                v51 = *(uint64_u *)&g_147bd56c8;
            } else {
                v53 = *(uint64_u *)&g_147bd56c8;
                v54 = v51 == v53;
                *(uint64_u *)&g_147bd56c8 = v54 ? v51 + -4294967296 : v53;
                v55 = v54 ? v51 : v53;
                if (v51 == v55) {
                    v2 = v47;
                    goto continue_b1;
                }
                v51 = v55;
            }
            v52 = v52 - 1;
        }
        v56 = *(uint64_u *)&g_147bd56c8;
        do {
            local_100 = v56;
            for (; v56 <= 4294967295; v56 = local_100) {
                if ((uint8_t)sub_140006180(&g_147bd56c8, 1, &local_100) != 0) {
                    v2 = v47;
                    goto continue_b1;
                }
            }
            v57 = *(uint64_u *)&g_147bd56c8;
            v58 = v56 == v57;
            *(uint64_u *)&g_147bd56c8 = v58 ? v56 + -4294967296 : v57;
            v56 = v58 ? v56 : v57;
        } while (local_100 != (uint64_t)v56);
        v2 = v47;
    }
}

void sub_142b064c0(struct s_142b064c0_0 *a1)
{
    struct s_142dad160_0 *v1;

    v1 = (struct s_142dad160_0 *)sub_14520f7a0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142dad160(v1, ((struct s_1400016d0_33 *)(a1->f0x0_64))); return;
}

void sub_142b06500(struct s_142b06500_0 *a1)
{
    struct s_142dad240_0 *v1;

    v1 = (struct s_142dad240_0 *)sub_14520f7a0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142dad240(v1, ((void *)(a1->f0x0_64))); return;
}

void *sub_142b06540(uint32_t a1)
{
    uint16_t v1;
    struct s_142b06540_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 21) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_141747590_33 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x158_64 + v2->f0x150_64);
        }
    }
    return NULL;
}
