#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145352350.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140062f20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/140073c90.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140127220.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14044a6e0.h"
#include "unsorted/1404ed900.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406438f0.h"
#include "unsorted/140643910.h"
#include "unsorted/140643c90.h"
#include "unsorted/140643cd0.h"
#include "unsorted/140646e60.h"
#include "unsorted/1406492d0.h"
#include "unsorted/140650ba0.h"
#include "unsorted/140651480.h"
#include "unsorted/140651730.h"
#include "unsorted/140651750.h"
#include "unsorted/140651780.h"
#include "unsorted/140651870.h"
#include "unsorted/140651b10.h"
#include "unsorted/1406529a0.h"
#include "unsorted/1407393d0.h"
#include "unsorted/140739650.h"
#include "unsorted/1407647c0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140b89e60.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/14107d130.h"
#include "unsorted/141226960.h"
#include "unsorted/1412c5630.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/142076f00.h"
#include "unsorted/142f7c7c0.h"
#include "unsorted/14339ebb0.h"
#include "unsorted/143af9fe0.h"
#include "unsorted/14484d180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e737c0.h"
#include "unsorted/144e737f0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f662d0.h"
#include "unsorted/144f85570.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144ff3770.h"
#include "unsorted/145034d60.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14517eba0.h"
#include "unsorted/1451a3890.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/1451e3fc0.h"
#include "unsorted/1452069d0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145227760.h"
#include "unsorted/14523fbb0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145353ce0.h"
#include "unsorted/145353d10.h"
#include "unsorted/14548bea0.h"

void sub_145352350(struct s_145352350_0 *a1)
{
    uint32_t v1, v4;
    struct s_145352350_32 *v2;
    uint64_t v3;

    v1 = a1->f0x208_32;
    if (((uint8_t)((v1 >> 1) ^ (v1 >> 2)) & 1) != 0) {
        sub_140643910(a1);
    }
    v2 = (struct s_145352350_32 *)a1->f0x860_64;
    if (v2 == NULL || v2->f0x10_32 == 0) {
        return;
    }
    v3 = sub_145352400(a1);
    v4 = a1->f0x234_32;
    if ((uint8_t)v3 != 0) {
        if (!((v4 >> 25) & 1)) {
            a1->f0x234_32 = v4 | 0x2000000;
            sub_140643910(a1);
        }
        sub_145353d10(a1);
        class_14653e240__vf22((struct class_14653e240 *)a1, ((struct class_14651c380 *)(v2))); return;
    }
    if ((v4 >> 25) & 1) {
        a1->f0x234_32 = v4 & 0xfdffffff;
        sub_140643910(a1); return;
    }
    return;
}

int8_t sub_145352400(struct s_145352400_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    struct s_145352400_32 *v4;
    float v5;
    struct s_145352400_33 *v6;
    uint16_t v7;
    struct s_145352400_34 *v8;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    v4 = (struct s_145352400_32 *)sub_144fa1860(*(uint32_u *)v3);
    if ((a1->f0x230_8 & 1) == 0 && (v4 == NULL || (v4->f0xe6c_8 & 2) == 0)) {
        return 0;
    }
    if ((a1->f0x208_8 & 2) == 0) {
        v5 = a1->f0x648_f32;
        if (v5 != -1000000.0f) {
            return 0;
        }
    }
    v6 = (struct s_145352400_33 *)a1->f0x860_64;
    if (v6->f0x156_8 != 2) {
        return 0;
    }
    if ((uint8_t)sub_1452069d0(v1) != 0) {
        return 0;
    }
    if ((v6->f0x1a_8 & 0x20) != 0) {
        if ((*(uint8_t *)(sub_1402c4ea0(v6) + 24) & 1) == 0) {
            return 0;
        }
    }
    v7 = a1->f0x238_16;
    if (((uint32_t)v7 & 0x280) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(v2 + 238) & 8) == 0) {
        if ((*(uint8_t *)(a1->f0x860_64 + 29) & 2) == 0) {
            return 1;
        }
    }
    v8 = (struct s_145352400_34 *)sub_1450f21c0(*(uint32_u *)v3);
    if (v8 != NULL) {
        v8->f0x16_8 = v8->f0x16_8 | 1;
        sub_1406438f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 176))), v8);
    }
    return 0;
}

void *sub_145352510(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = 0;
    do {
        v2 = *(uint8_t *)(((char *)(a2)) + v1);
        if (v2 == 0) break;
        *(uint8_t *)(((char *)(a1)) + v1) = v2;
        v1 = v1 + 1;
    } while (a3 - 1 != v1);
    *(uint8_t *)(((char *)(a1)) + v1) = 0;
    return a1;
}

void *sub_145352540(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v7;
    void *v2, *v3;
    uint8_t v4, v5, v8;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (int32_t)strlen(a1);
    }
    v2 = *(ptr_u *)a2;
    v3 = ((char *)(a1)) + v1;
    v4 = *(uint8_t *)v2;
    if (v4 == 0 || ~v1 + a3 == 0) {
        *(uint8_t *)v3 = 0;
        return a1;
    }
    v5 = v4;
    v6 = 0;
    for (;;) {
        *(uint8_t *)(((char *)(v3)) + v6) = v5;
        v7 = v6 + 1;
        v8 = *(uint8_t *)(*(uint64_u *)a2 + v6 + 1);
        if (v8 == 0 || a3 - v1 - 2 == v6) {
            break;
        } else {
            v5 = v8;
            v6 = v7;
        }
    }
    v3 = ((char *)(v3)) + v7;
    *(uint8_t *)v3 = 0;
    return a1;
}

int32_t sub_1453525c0(void *a1)
{
    uint64_t rdi;
    uint64_t v1, v2, v3, v4, v5;
    int64_t v6;
    bool v7;

    sub_140643cd0();
    v1 = sub_140643c90(a1);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if ((uint32_t)_strnicmp(a1, ((void *)("dlc")), 3) == 0) {
        return v2;
    }
    v3 = strcspn(a1, ((void *)(&g_146788c36)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478f5ed0)));
    if (*(int32_u *)&g_1478f5ec4 < 1) {
        v2 = 0;
    } else {
        v4 = *(uint64_u *)_strnicmp;
        v5 = 0;
        v6 = 0;
        do {
            v7 = (uint32_t)((fn_t)v4)(*(uint64_u *)(*(uint64_u *)&g_1478f5ec8 + v5), a1, v3)   == 0;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v7;
            if (v7) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478f5ed0)));
                return v2;
            }
            v6 = v6 + 1;
            v5 = v5 + 32;
        } while (v6 < *(int32_u *)&g_1478f5ec4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478f5ed0)));
    return v2;
}

uint64_t sub_145352690(uint32_t a1, void *a2, struct s_145352690_2 *a3)
{
    struct s_145352690_32 *v1;
    uint64_t v2;
    uint128_t v3, v7;
    uint32_t v4, v5, v8, v9, v10, v11, v12;
    void *v6;

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_145352690_32 *)a3->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    if (a1 == 0) {
        return 0;
    }
    v3 = (uint8_t)v2 & 0x7f;
    v4 = (uint32_t)v2 >> 7;
    for (;;) {
        v5 = v4 & (a1 - 1);
        v6 = ((char *)(a2)) + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(((char *)(v6)) + 16 + (v10 << 4)) != v2) goto continue_145352706;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                return *(uint64_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
            continue_145352706:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return 0;
        }
        v4 = v5 + 1;
    }
}

void sub_145352760(struct s_145352760_0 *a1, struct s_144ea31c0_0 *a2)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v21, v22;
    struct s_145352760_32 *v4;
    uint32_t v5, v6, v8, v10, v11, v13;
    void *v7, *v12, *v14;
    struct class_14633dbd0 *v9;
    v256_t v15, v18;
    uint128_t v16, v17, v19, v20;

    v1 = a1->f0x1c_32 - 1;
    if (v1 >= 0) {
        v2 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v3 = v2 << 3;
            v4 = ((struct s_140eb3c40_44 *)(*(ptr_u *)(a1->f0x20_64 + v3 - 8)));
            if (v4->f0x8_64 != 0) goto continue_b3;
            v5 = v4->f0x18_32;
            v4->f0x18_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
            *(uint64_u *)(a1->f0x20_64 + v3 - 8) = 0;
            v6 = a1->f0x1c_32;
            if ((uint32_t)v2 != v6) {
                v7 = (void *)a1->f0x20_64;
                *(uint64_u *)(((char *)(v7)) + v3 - 8) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)(v6 - 1) << 3));
                v8 = a1->f0x1c_32;
            } else {
                v8 = v2;
            }
            a1->f0x1c_32 = v8 - 1;
        continue_b3:
            if (v2 > 1) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
    }
    v9 = (struct class_14633dbd0 *)sub_144f97130(32);
    ((struct class_14668b200 *)((struct class_14668b200 *)v9))->ctor();
    v9->vt = ((struct class_14633dbd0_vtbl *)((void *)&g_14633dbd0));
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_144ea3190(((struct class_146675d60 *)(v9)), a2);
    v10 = a1->f0x1c_32;
    if (v10 == a1->f0x18_32) {
        v11 = v10 + 4;
        v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
        v13 = a1->f0x1c_32;
        if (v13 != 0) {
            v14 = (void *)a1->f0x20_64;
            if (v13 != 8) {
                if (v13 != 4) {
                    memcpy(v12, v14, (uint64_t)v13 << 3);
                } else {
                    v15 = *(v256_u *)v14;
                    v16 = trunc128_256(v15);
                    v17 = extract128_256(v15, 128);
                    *(v256_u *)v12 = concat256_128(v17, v16);
                }
            } else {
                v18 = *(v256_u *)v14;
                *(v256_u *)(((char *)(v12)) + 32) = *(v256_u *)(((char *)(v14)) + 32);
                v19 = trunc128_256(v18);
                v20 = extract128_256(v18, 128);
                *(v256_u *)v12 = concat256_128(v20, v19);
            }
        }
        v21 = a1->f0x20_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x20_64 = (uint64_t)v12;
        a1->f0x18_32 = v11;
        v22 = a1->f0x1c_32;
    } else {
        v22 = v10;
        v12 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = v22 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v22 << 3)) = v9;
    return;
}

void sub_1453528b0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2, *v7;
    uint64_t v6, v9;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_149e50e00;
    v2 = *(ptr_u *)&g_149e50e08;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf) * 5008;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 0x13910) {
        return;
    }
    v7 = ((char *)(v2)) + (v6 + 16);
    do {
        local_58 = *(uint128_t *)a2;
        sub_145352ac0(((struct s_145352ac0_0 *)(((char *)(v7)) + 16)), a1, &local_58);
        local_58 = *(uint128_t *)a2;
        sub_145352ac0(((struct s_145352ac0_0 *)(((char *)(v7)) + 640)), a1, &local_58);
        local_58 = *(uint128_t *)a2;
        sub_145352ac0(((struct s_145352ac0_0 *)(((char *)(v7)) + 1264)), a1, &local_58);
        local_58 = *(uint128_t *)a2;
        sub_145352ac0(((struct s_145352ac0_0 *)(((char *)(v7)) + 1888)), a1, &local_58);
        local_58 = *(uint128_t *)a2;
        sub_145352ac0(((struct s_145352ac0_0 *)(((char *)(v7)) + 2512)), a1, &local_58);
        local_58 = *(uint128_t *)a2;
        sub_145352ac0(((struct s_145352ac0_0 *)(((char *)(v7)) + 3136)), a1, &local_58);
        local_58 = *(uint128_t *)a2;
        sub_145352ac0(((struct s_145352ac0_0 *)(((char *)(v7)) + 3760)), a1, &local_58);
        local_58 = *(uint128_t *)a2;
        sub_145352ac0(((struct s_145352ac0_0 *)(((char *)(v7)) + 4384)), a1, &local_58);
        if (v4 == v3) {
            v8 = v3;
            goto continue_b12;
        }
        v8 = v4 + 1;
        for (;;) {
            if (v8 >= v3) {
                if (v8 == v3) {
                    v8 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 0x13910 + (v8 & 0xf)))) break;
            v8 = v8 + 1;
        }
    continue_b12:
        v9 = (uint64_t)(v8 & 0xf) * 5008 + ((uint64_t)(v8 >> 4) * 0x13910 + (uint64_t)v2);
        v7 = (void *)(v9 + 16);
        v4 = v8;
    } while (v9 != (uint64_t)(*(uint32_u *)&g_149e50e00 & 0xfffffff) * 0x13910 + *(uint64_u *)&g_149e50e08);
    return;
}

void sub_145352ac0(struct s_145352ac0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v7;
    struct s_145352ac0_32 *v4;
    uint128_t v5, v8;
    uint8_t v6;
    uint8_t local_70[8];
    uint32_t local_68;
    uint32_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 > 5) {
        return;
    }
    if (a1->f0x1ec_32 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab4344c;
    v2 = ((char *)((void *)a1)) + 576;
    sub_145213ee0(((struct s_140196350_32 *)(v2)), ((struct s_140196350_32 *)(local_70)));
    if (*(uint32_u *)local_70 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_70 = v1 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_70)), ((struct s_140196350_32 *)(&local_60)));
    v3 = local_60;
    sub_145213ee0(((struct s_140196350_32 *)(v2)), ((struct s_140196350_32 *)(&local_68)));
    if (v3 == local_68) {
        return;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 560))) != 0) {
        return;
    }
    v4 = (struct s_145352ac0_32 *)a1->f0x178_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = v4->f0xb8_8;
        if (((a2 != 0) & (v6 == 0)) == 0) {
            v7 = a2 - 1;
            if (v7 > 4) {
                v5 = 0;
                goto L_b9;
            }
            switch ((uint64_t)v7) {
            case 0:
                if (v6 != 1) {
                    v5 = 0;
                    goto L_b9;
                }
                break;
            case 1: case 2:
                if (v6 == 2) break;
            case 3:
                if (v6 != 4) {
                    v5 = 0;
                    goto L_b9;
                }
                break;
            case 4:
                if (v6 != 3 && v6 != 5) {
                    v5 = 0;
                    goto L_b9;
                }
                break;
            default:
                __unreachable();
            }
        }
        v8 = *(uint128_t *)a3;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        local_48 = v8;
        v5 = sub_14484d180(a2, &local_48, &local_58);
    }
L_b9:
    a1->f0x24c_32 = v5;
    a1->f0x248_32 = v5;
    return;
}

void sub_145352c00(struct s_145352c00_0 *a1)
{
    uint64_t v1, v3, v11, v12;
    uint32_t v2, v4, v6, v8, v9, v10, v15;
    struct s_140646ed0_0 *v5;
    void *v7, *v14, *v16;
    struct s_145352c00_32 *v13;
    int64_t v17;

    if (a1->f0xb19_8 != 0) {
        return;
    }
    v1 = sub_145228e90(a1->f0x497_8);
    a1->f0xb1c_32 = (uint32_t)v1 + (*(uint32_u *)&g_14ab5cde0 == 0);
    a1->f0xb19_8 = 1;
    v2 = a1->f0x93c_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct class_1463cdad0 *)(*(ptr_u *)(a1->f0x940_64 + (v3 << 3))));
            if (v5 != NULL) {
                sub_140646ed0(v5);
                v4 = a1->f0x93c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = a1->f0x4d0_32;
    v7 = (void *)a1->f0x4e0_64;
    v8 = v6 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint8_t)(v9 << 4);
    v12 = (uint64_t)(v9 >> 4) * 272 + v11;
    if (v12 != (uint64_t)(v6 & 0xfffffff) * 272) {
        v13 = ((struct s_140003ab0_36 *)(((char *)(v7)) + (v12 + 16)));
        do {
            v14 = (void *)v13->f0x8_64;
            if (v14 != NULL) {
                VCALL(v14, 61)(v14, v11, v12);
            }
            if (v9 == v8) {
                v15 = v8;
                goto continue_b20;
            }
            v15 = v9 + 1;
            for (;;) {
                if (v15 >= v8) {
                    if (v15 == v8) {
                        v15 = v8;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
                v15 = v15 + 1;
            }
        continue_b20:
            v12 = (v15 & 0xf) << 4;
            v11 = (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64;
            v16 = ((char *)(v7)) + (uint64_t)(v15 >> 4) * 272 + v12;
            v13 = ((struct s_140003ab0_36 *)(((char *)(v16)) + 16));
            v9 = v15;
        } while ((uint64_t)v16 != v11);
    }
    if ((int32_t)a1->f0x744_32 > 0) {
        v17 = 0;
        for (;;) {
            sub_140647000(((struct s_140647000_0 *)(*(uint64_u *)(a1->f0x748_64 + (v17 << 3)))));
            v17 = v17 + 1;
            if (v17 >= (int32_t)a1->f0x744_32) break;
        }
    }
    return;
}

int32_t sub_145352dc0(struct s_145352dc0_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v11;
    uint32_t v2, v9, v10;
    struct s_145352dc0_34 *v3;
    struct s_145352dc0_35 *v4;
    struct s_145352dc0_36 *v5;
    struct s_145352dc0_32 *v6;
    struct s_145352dc0_33 *v7;
    int16_t v8;
    uint8_t local_4c[4];
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 156);
        if ((uint8_t)sub_144eb36c0(v2, 0) != 0) {
            v3 = (struct s_145352dc0_34 *)sub_144eb3750(v2);
        } else {
            if ((int8_t)a1->f0x61_8 >= 0) goto L_b3;
            v3 = (struct s_145352dc0_34 *)sub_14548bea0(v2);
        }
        if (v3 != NULL) {
            v4 = (struct s_145352dc0_35 *)sub_144da6540(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_145352dc0_36 *)v4->f0x10a0_64;
                if (v5 != NULL) {
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                    if ((v5->f0x3b58_8 & 4) != 0) {
                        v6 = (struct s_145352dc0_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
                        return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)v6);
                    }
                }
            }
        }
    L_b3:
        v6 = (struct s_145352dc0_32 *)sub_1451a56d0(((struct s_14019bd30_0 *)(a1->f0x78_64)));
        if (v6 == NULL) {
            rbx = 0;
            return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)v6);
        }
        while ((v6->f0x141_8 & 2) == 0 && (v6->f0xd0_32 & 0x7ff) != 464) {
            if (v6->f0x68_32 == 0) {
                rbx = 0;
                return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)v6);
            }
            v6 = (struct s_145352dc0_32 *)v6->f0x20_64;
            if (v6 == NULL) {
                rbx = 0;
                return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)v6);
            }
        }
        v7 = (struct s_145352dc0_33 *)sub_144f85570(v2);
        v8 = v7->f0x118_16;
        rbx = (rbx & 0xffffffffffffff00) | 1;
        v9 = *(uint32_u *)(((char *)((void *)v7)) + ((int64_t)v8 << 3));
        v10 = *(uint32_u *)(((char *)((void *)v7)) + ((uint64_t)(uint16_t)(v8 > 1 ? (int32_t)v8 : 1) << 3) - 8);
        if (v10 == v9) {
            v6 = NULL;
            return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)v6);
        }
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, local_38);
        v11 = sub_14064b710(v10, v9, local_38, local_4c);
        v6 = (struct s_145352dc0_32 *)((v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1));
        return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)v6);
    }
    return 0;
}

int32_t sub_145352f00(struct s_145352f70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6;

    v1 = sub_145352f90(a1);
    if (a1 == NULL) {
        return 0xffffffff;
    }
    if ((int32_t)v1 < 1) {
        return 0xffffffff;
    }
    v2 = (uint32_t)v1 - 1;
    v3 = 0;
    for (;;) {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = (uint32_t)sub_145352f70(a1, v4);
        if (v5 < a2) {
            v3 = v4 + 1;
        } else {
            if (v5 <= a2) {
                v6 = v4;
                break;
            }
            v2 = v4 - 1;
        }
        if ((int32_t)v3 > (int32_t)v2) {
            v6 = 0xffffffff;
            break;
        }
    }
    return v6;
}

int32_t sub_145352f70(struct s_145352f70_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x4_32 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 8);
    }
    return v1;
}

int32_t sub_145352f90(struct s_145352f90_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x4_32;
}

void sub_145352fa0(struct s_145352fa0_0 *a1)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint64_t v20, v21;

    v1 = a1->f0x15f0_32;
    if (v1 < 1) {
        return;
    }
    if ((a1->f0xae_8 & 0x10) != 0) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        v4 = v_fsub32x4(v2, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
        v10 = v_fmuladd32x4(v2, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v_fadd32x4(v3, v2)));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 368), v3);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmuladd32x4(v9, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v2);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmuladd32x4(v9, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v3);
    }
    if (v1 == 1) {
        return;
    }
    v20 = 1;
    do {
        v21 = (uint64_t)a1 + 16 + v20 * 160;
        if ((*(uint8_t *)(v21 + 158) & 0x10) == 0) {
            v20 = v20 + 1;
        } else {
            v22 = *(uint128_t *)(v21 + 192);
            v23 = *(uint128_t *)(v21 + 32);
            if ((*(uint8_t *)(v21 - 2) & 2) != 0) {
                v24 = v_fmuladd32x4(v23, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v22));
                v25 = *(uint128_t *)(v21 + 352);
            } else if (v20 == (uint32_t)(v1 - 2) || (*(uint8_t *)(v21 + 478) & 2) != 0) {
                v24 = *(uint128_t *)(v21 - 128);
                v25 = v_fmuladd32x4(v22, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v23));
            } else {
                v24 = *(uint128_t *)(v21 - 128);
                v25 = *(uint128_t *)(v21 + 352);
            }
            v26 = v_fsub32x4(v23, v22);
            v27 = v_fsub32x4(v24, v23);
            v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
            v33 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fsub32x4(v25, v22);
            *(uint128_t *)(v21 + 48) = v_fmuladd32x4(v32, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v27), v23);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            *(uint128_t *)(v21 + 64) = v_fmuladd32x4(v32, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37), v22);
            v20 = v20 + 1;
        }
    } while (v20 != (uint64_t)v1);
    return;
}

int32_t sub_1453532e0(void *a1, uint16_t a2, void *a3, int32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v9;
    int32_t v2, v4, v5;
    uint128_t v6, v11, v12, v13;
    void *v7;
    float v8, v14;
    uint64_t v10;

    v1 = a5;
    v2 = ~(a4 >> 31) & a4;
    if (v1 == -1) {
        v3 = a2;
    } else {
        v4 = v1 + v2;
        v5 = a2;
        v3 = v5 < v4 ? v5 : v4;
    }
    if (v2 < (int32_t)v3) {
        v6 = *(uint128_t *)a3;
        v7 = ((char *)(a1)) + (uint64_t)(uint32_t)v2 * 80;
        v8 = 3.4028235e38f;
        v9 = 0xffffffff;
        v10 = (uint32_t)v2;
        for (;;) {
            v11 = v_fsub32x4(*(uint128_t *)v7, v6);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v9 = v8 > v14 ? (uint32_t)v10 : v9;
            v10 = v10 + 1;
            if (v3 == v10) {
                return v9;
            }
            v7 = ((char *)(v7)) + 80;
            v8 = f32_min_x86(v14, v8);
        }
    }
    return 0xffffffff;
}

void sub_145353370(struct s_145353370_0 *a1)
{
    if (a1->f0x10_8 != 1) {
        return;
    }
    sub_145353380(a1, 0); return;
}

void sub_145353380(struct s_145353380_0 *a1, uint8_t a2)
{
    struct s_145353380_32 *v1;
    bool v2;
    void *v3, *v15;
    struct s_145353380_33 *v4;
    float v5, v6;
    uint128_t v7, v8, v9, v10, v11, v19;
    uint32_t v12, v25, v26;
    struct s_145353380_37 *v13;
    uint64_t v14, v17, v18, v21, v22, v32, v36, v41;
    struct s_140739650_0 *v16, *v20;
    struct s_145353380_34 *v23;
    struct s_145353380_35 *v24;
    struct s_145353380_36 *v27;
    uint8_t v28, v29, v30, v33, v35, v37, v38, v42, v43;
    struct s_144e737f0_0 *v31;
    struct s_145353380_39 *v34;
    struct s_144e737f0_0 *v39;
    struct s_144e737f0_1 *v40;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0x2a_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_145353380_32 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14523fe70() == 0) {
        sub_143afd3b0(a1); return;
    }
    v2 = a2 != 0;
    if (v2) {
        sub_140651b10(a1);
        sub_14523fea0(a1, __noarg);
    }
    if ((uint8_t)sub_144f662d0(v1) != 0) {
        return;
    }
    if ((a1->f0x2b_8 & 0x40) != 0) {
        return;
    }
    if ((int8_t)a1->f0x178_8 <= -1) {
        v1->f0x101_8 = v1->f0x101_8 | 1;
        v3 = *(ptr_u *)&g_14ab56e38;
        if (v3 != NULL) {
            v4 = ((struct s_142f7c7c0_36 *)(*(ptr_u *)&g_14ab7f650));
            v5 = v4->f0x3b8_f32;
            v6 = v4->f0x3bc_f32;
            local_78 = *(uint128_t *)(((char *)(v3)) + 112);
            v7 = (uint128_t)as_u32(v5 * v5);
            sub_144dc3790(&local_78, local_98);
            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v8 = v_fsub32x4(*(uint128_t *)local_98, local_68);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v11, v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v12 = v1->f0x9c_32;
                if ((uint8_t)sub_1451a3890(v12) == 0) {
                    v13 = (struct s_145353380_37 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 33, 0, 1, 5);
                    if (v13 != NULL) {
                        v14 = v13->f0x70_64;
                        v15 = (void *)(((uint64_t)v13 + 31) & 0xfffffffffffffff0);
                        if (v14 != 0) {
                            ((fn_t)v14)(v15);
                        }
                        if (v15 != NULL) {
                            *(ptr_u *)(((char *)(v15)) + 8) = v1;
                        }
                        v13->f0x60_64 = (uint64_t)sub_143afd3c0;
                        v13->f0x68_64 = (uint64_t)sub_1408d04c0;
                        v13->f0x70_64 = (uint64_t)sub_140004380;
                    }
                } else {
                    v16 = (struct s_140739650_0 *)sub_1450da490(v12);
                    v17 = 2;
                    v18 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    sub_1407393d0(v16, v17, v18, 1);
                }
            } else {
                v19 = (uint128_t)as_u32(v6 * v6);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v20 = (struct s_140739650_0 *)sub_1450da490(v1->f0x9c_32);
                    if (v20 != NULL) {
                        v21 = 2;
                        v22 = 0;
                        sub_1407393d0(v20, v21, v22, 1);
                    }
                }
            }
        }
    }
    sub_145353840(a1->f0x8_64, a1->f0x168_32);
    v23 = (struct s_145353380_34 *)v1->f0x20_64;
    if ((v23->f0x84_8 & 8) != 0) {
        if ((a1->f0x2b_8 & 0x10) == 0) {
            sub_140651870(a1);
        }
        v24 = (struct s_145353380_35 *)a1->f0x20_64;
        if (v24 != NULL) {
            if (v24->f0xa8_32 != 0) {
                if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
                    v25 = v1->f0xa0_32;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v25, v25 >> 16) != 0) goto L_b14;
                }
                sub_143afd400(a1);
                if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
                    return;
                }
                v26 = v1->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v26, v26 >> 16) == 0) {
                    return;
                }
            }
        }
    L_b14:
        if ((a1->f0x2b_8 & 0x20) == 0) {
            sub_140651730(a1->f0x8_64, a1->f0x164_32);
            sub_140651780(a1);
            sub_140651750(((struct s_1404184a0_51 *)(a1)));
        }
        if (!v2) {
            sub_145353860(a1);
            sub_140650ba0(a1, __noarg, __noarg);
            v27 = (struct s_145353380_36 *)sub_14504fd40(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
            if (v27 == NULL) {
                v28 = a1->f0x178_8;
                if ((v28 & 0x40) == 0) {
                    return;
                }
                v29 = v28;
                v30 = 0;
            } else {
                v31 = (struct s_144e737f0_0 *)v27->f0x70_64;
                v32 = sub_144e737c0(v31, ((struct s_14004a9e0_33 *)(v27->f0x78_64)), 9);
                v33 = a1->f0x178_8;
                if ((uint8_t)((v33 & 0x40) == 0) != (uint8_t)v32) {
                    return;
                }
                v29 = v33;
                v30 = (uint8_t)v32 << 6;
            }
            a1->f0x178_8 = (v29 & 0xbf) | v30;
            sub_141227ef0(a1); return;
        }
        sub_14523ff10(a1);
        sub_145353860(a1);
        sub_140650ba0(a1, __noarg, __noarg);
        v34 = (struct s_145353380_39 *)sub_14504fd40(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
        if (v34 == NULL) {
            v35 = a1->f0x178_8;
            if ((v35 & 0x40) == 0) {
                v36 = __clobbered_rdx;
                sub_142076f00(a1, ((void *)(v36)), __noarg);
                sub_140d0bf40(a1); return;
            }
            v37 = v35;
            v38 = 0;
        } else {
            v39 = (struct s_144e737f0_0 *)v34->f0x70_64;
            v40 = (struct s_144e737f0_1 *)v34->f0x78_64;
            v41 = sub_144e737c0(v39, v40, 9);
            v42 = a1->f0x178_8;
            v43 = (v42 & 0x40) == 0;
            if (v43 != (uint8_t)v41) {
                v36 = ((uint64_t)v40 & 0xffffffffffffff00) | (v43 ^ (uint8_t)v41);
                sub_142076f00(a1, ((void *)(v36)), __noarg);
                sub_140d0bf40(a1); return;
            }
            v37 = v42;
            v38 = (uint8_t)v41 << 6;
        }
        a1->f0x178_8 = (v37 & 0xbf) | v38;
        sub_141227ef0(a1);
        v36 = __clobbered_rdx;
        sub_142076f00(a1, ((void *)(v36)), __noarg);
        sub_140d0bf40(a1); return;
    }
    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), local_98, v23->f0x5c_32);
    sub_14044a6e0(*(uint32_u *)local_98, (__clobbered_rdx & 0xffffffffffff0000) | 8, 0);
    return;
}

void sub_145353840(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_14339ebb0(((struct s_1400016d0_33 *)(sub_145310cd0(a1)))); return;
    }
    return;
}

void sub_145353860(struct s_145353860_0 *a1)
{
    if ((uint8_t)sub_145353930(a1, 0) != 0) {
        sub_143afd7e0(a1);
    }
    if ((a1->f0x30_8 & 0x10) != 0) {
        sub_143afc340(a1, ((struct s_1400016d0_33 *)(a1->f0x110_64)), 0, 1);
        a1->f0x30_8 = a1->f0x30_8 & 0xef;
        sub_145302dc0(((char *)((void *)a1)) + 272, 0);
    }
    if ((a1->f0x2c_8 & 2) != 0) {
        sub_140d0edd0(a1, 34);
    } else {
        sub_145353900(a1, 35);
        sub_145353900(a1, 39);
        sub_145353900(a1, 34);
    }
    sub_145353900(a1, 33); return;
}

uint64_t sub_145353900(struct s_145353900_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x28_64;
    if ((v1 >> (a2 & 0x3f)) & 1) {
        v1 = ~((uint64_t)1 << ((uint8_t)a2 & 0x3f)) & v1;
        a1->f0x28_64 = v1;
    }
    return v1;
}

int32_t sub_145353930(struct s_145353930_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_145353930_32 *v2;
    struct s_145353930_33 *v3;
    struct s_145353930_34 *v4;
    uint32_t v5;
    void *v6;
    uint128_t v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x28_64;
    if ((uint8_t)sub_14523fe50(v1) != 0) {
        return 0;
    }
    v2 = (struct s_145353930_32 *)a1->f0x18_64;
    if ((uint8_t)sub_145353a50(v2, v1) != 0) {
        return 0;
    }
    v3 = (struct s_145353930_33 *)sub_145310cd0(a1->f0x8_64);
    v4 = (struct s_145353930_34 *)sub_144dd11e0(v3->f0x9c_32);
    if (v4 != NULL && (v4->f0x306_8 & 1) != 0) {
        return 0;
    }
    if (a2 == 0) {
        if (v2 != NULL) {
            if (((((uint32_t)v1 & 0xc00) == 0) | !(v2->f0x20_f32 > 0.0f)) != 1) goto L_b7;
        }
        if ((uint8_t)sub_143afd800(v2) == 0) {
            return 0;
        }
    }
L_b7:
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((v1 & 0x600000000) != 0) {
        return v5;
    }
    v6 = *(ptr_u *)&g_14ab56e38;
    if (v6 != NULL) {
        local_58 = *(uint128_t *)(((char *)(v6)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v7 = v_fsub32x4(local_38, local_48);
        v8 = v_fmul32x4(v7, v7);
        if (*(float_u *)&g_149251598 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            return v5;
        }
    }
    return 0;
}

int32_t sub_145353a50(struct s_145353a50_0 *a1, uint32_t a2)
{
    uint64_t rax;

    if (a1 != NULL) {
        if ((a1->f0x63_8 & 2) != 0) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    return (a2 >> 18) & 1;
}

uint64_t sub_145353a70(struct s_145353a70_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    struct s_145353ac0_0 *v4;

    v1 = a1->f0x9a_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_14107e2e0_76 *)(*(ptr_u *)(a1->f0x70_64 + (v2 << 3))));
            if (v4 != NULL) {
                v3 = v3 + sub_145353ac0(v4);
            }
            v2 = v2 + 1;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

uint64_t sub_145353ac0(struct s_145353ac0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v7;
    struct s_145353ac0_32 *v6;

    v1 = a1->f0x10_8;
    if (v1 == 1) {
        return 128;
    }
    if (v1 > 14) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 3:
        return 112;
    case 1: case 7: case 10: case 12:
        break;
    case 2: case 14:
        return 144;
    case 4:
        v2 = sub_140652a30(((struct s_14017e0b0_1 *)(a1))) + 304;
        return v2;
    case 5:
        v3 = *(int32_u *)(a1->f0x130_64 + 92);
        v4 = sub_140652a30(((struct s_14017e0b0_1 *)(a1)));
        v2 = v4 + sub_140652a10(v3) + 336;
        return v2;
    case 6:
        v5 = a1->f0x88_64;
        v6 = (struct s_145353ac0_32 *)a1->f0xa0_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (int32_t)v6->f0x5c_32;
        }
        v2 = sub_1406529a0(a1->f0x98_16, v7, v6 != NULL, v5 != 0, 1) + 176;
        return v2;
    case 8: case 9:
        return 128;
    case 11:
        return 176;
    case 13:
        return 256;
    default:
        __unreachable();
    }
    return 0;
}

void class_14651c380::vf69()
{
    struct s_145353b90_32 *v1;
    struct s_145353b90_33 *v2;
    uint64_t v3;

    if ((uint32_t)this->f0x155_8 - 3 < 2 || (this->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_145353b90_32 *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145353b90_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 176);
    if (v3 == (uint64_t)class_14653e240__vf22) {
        class_14653e240__vf22((struct class_14653e240 *)v2, this); return;
    }
    if (v3 != (uint64_t)sub_144e89130) {
        ((fn_t)v3)(v2, this); return;
    }
    return;
}

void class_14653e240__vf22(struct class_14653e240 *self, struct class_14651c380 *a2)
{
    struct s_145353c10_33 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_145353c10_34 *v4;

    if (self->f0x860_64 == (uint64_t)a2) {
        if ((uint8_t)sub_1452069d0(self->f0x8_64) == 0) {
            v1 = (struct s_145353c10_33 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), self->f0x938_32);
            if (v1 != NULL) {
                v2 = ((uint64_t)(sub_145353ce0(v1->f0x18_64)));
                VCALL(v1, 8)(v1, v2);
            }
            self->f0x800_64 = 0x7f7fffffff7fffff;
            v3 = self->f0x234_32;
            self->f0x234_32 = v3 & 0xfffff7ff;
            if (((uint8_t)((v3 >> 25) & 1) | (a2->f0x156_8 == 1)) == 1) {
                sub_145353d10(self);
            }
        }
    }
    v4 = (struct s_145353c10_34 *)sub_1450f21c0(*(uint32_u *)((self->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v4 != NULL) {
        v4->f0x15_8 = v4->f0x15_8 & 0xfd;
    }
    return;
}
