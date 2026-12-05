#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141544af0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080b90.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14010fb80.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14041dea0.h"
#include "unsorted/140438b20.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14054aff0.h"
#include "unsorted/140844220.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140b68330.h"
#include "unsorted/140b68a70.h"
#include "unsorted/140cdad50.h"
#include "unsorted/141306b80.h"
#include "unsorted/141551060.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144ef6380.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f3aa30.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fdef30.h"
#include "unsorted/145071840.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/145118560.h"
#include "unsorted/14513b880.h"
#include "unsorted/14519f120.h"
#include "unsorted/1451ab600.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452a2760.h"
#include "unsorted/1452a2ca0.h"
#include "unsorted/1452e3580.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455db8cc.h"

void sub_141544af0(struct s_141544af0_0 *a1, struct s_145224ba0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_141544c30_0 *v1;

    if (a4 == 0) {
        if ((uint8_t)sub_141544e20(a1, a2, a3) == 0) {
            return;
        }
    }
    v1 = (struct s_141544c30_0 *)sub_144f013e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_141544c30(v1, a2, a3); return;
}

int8_t sub_141544b50(uint32_t a1)
{
    struct s_141544b50_32 *v1;
    struct s_141544b50_33 *v2;
    struct s_141544b50_34 *v3;
    uint64_t v4, v5, v10, v11;
    struct s_141544b50_35 *v6;
    struct s_140b68a70_0 *v7;
    struct s_141544b50_36 *v8;
    struct s_141544b50_37 *v9;

    v1 = (struct s_141544b50_32 *)sub_144fa1860(a1);
    if (v1 == NULL || (v1->f0xe59_8 & 0x10) == 0) {
        return 0;
    }
    v2 = (struct s_141544b50_33 *)sub_144ef6380(a1);
    if (v2 != NULL) {
        v3 = (struct s_141544b50_34 *)v2->f0x40_64;
        if (v3 != NULL && v3->f0x28_32 == 2) {
            v4 = ((uint64_t)(sub_144fdf400(a1)));
            if (v4 != 0) {
                v5 = sub_144f3ad10(((void *)(v4 + 816)));
                if ((uint32_t)v5 != 148) {
                    return 1;
                }
            }
        }
    }
    v6 = (struct s_141544b50_35 *)sub_144f3aef0(a1);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_140b68a70_0 *)v6->f0xa50_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_141544b50_36 *)sub_144da10f0(a1);
    if (v8 != NULL) {
        v9 = (struct s_141544b50_37 *)sub_1452e3580(((struct s_14019bd30_0 *)(v8->f0x650_64)));
        if (v9 != NULL) {
            v10 = ((uint64_t)(sub_14041e240(v9->f0x328_32)));
            if (v10 != 0) {
                v11 = ((uint64_t)(sub_140b68a70(v7, ((void *)(v10)), 3, -1.0f)));
                return v11 != 0;
            }
        }
    }
    return 0;
}

void sub_141544c30(struct s_141544c30_0 *a1, struct s_145224ba0_1 *a2, uint32_t a3)
{
    int32_t v1;
    struct s_141544c30_32 *v2, *v5;
    uint64_t v3;
    void *v4, *v6;

    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = a1->f0x614_32;
    if (v1 > 0) {
        v2 = ((struct class_14634d520 *)(((char *)((void *)a1)) + 1568));
        v3 = (uint32_t)v1;
        for (;;) {
            if (v2->f0x40_32 == a3) {
                sub_141545210(((struct s_140438b20_0 *)(v2)), a2, ((struct s_1400016d0_33 *)(a1->f0x58_64)));
                sub_141544ce0(a1);
                sub_140cdb1f0(a1); return;
            }
            if (v3 == 1) break;
            v2 = ((struct class_14634d520 *)(((char *)((void *)v2)) + 1840));
            v3 = v3 - 1;
        }
    }
    if (v1 >= a1->f0x5d0_16) {
        sub_141544ce0(a1);
        sub_140cdb1f0(a1); return;
    }
    a1->f0x614_32 = v1 + 1;
    v4 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v1 * 1840;
    v5 = ((struct class_14634d520 *)(((char *)(v4)) + 1568));
    ((struct class_14634d520 *)((struct class_14634d520 *)v5))->ctor();
    v6 = ((char *)(v4)) + 1632;
    if (*(uint32_u *)v6 != a3) {
        *(uint32_u *)v6 = a3;
    }
    sub_141545210(((struct s_140438b20_0 *)(v5)), a2, ((struct s_1400016d0_33 *)(a1->f0x58_64)));
    sub_141544ce0(a1);
    sub_140cdb1f0(a1); return;
}

void sub_141544ce0(struct s_141544ce0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x278_32 != 0) {
        v1 = ((uint64_t)(sub_144f01400(*(uint32_u *)(a1->f0x58_64 + 156))));
        if (v1 != 0) {
            sub_14054b130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 616))), ((void *)(v1))); return;
        }
    } else if (a1->f0x27c_32 == 0) {
        a1->f0x27c_32 = *(uint32_u *)&g_14abbef44;
        sub_141544d50(((struct s_1400016d0_33 *)(a1->f0x58_64))); return;
    }
    return;
}

void sub_141544d50(struct s_141544d60_0 *a1)
{
    if (a1 != NULL) {
        sub_141544d60(a1); return;
    }
    return;
}

void sub_141544d60(struct s_141544d60_0 *a1)
{
    struct s_141544d60_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v16;
    uint64_t v8, v14, v15;
    bool v13;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
    v4 = *(uint32_u *)&g_147c2e010;
    if (*(uint32_u *)&g_147c2e018 - *(uint32_u *)&g_147c2e014 >= v4) {
        sub_141306fe0(a1->f0x9c_32, v3); return;
    }
    v5 = v3 | v2;
    v6 = v4;
    do {
        v7 = v6 - 1;
        v8 = *(uint32_u *)&g_147c2e018;
        for (;;) {
            v9 = *(uint32_u *)(*(uint64_u *)&g_147c2e020 + ((uint64_t)((uint32_t)v8 & v7) << 2));
            if (v9 != (uint32_t)v8) {
                v10 = *(uint32_u *)&g_147c2e018;
                if (v9 < (uint32_t)v8) break;
                v8 = v10;
            } else {
                v11 = v8 + 1;
                v12 = *(uint32_u *)&g_147c2e018;
                v13 = (uint32_t)v8 == v12;
                *(uint32_u *)&g_147c2e018 = v13 ? v11 : v12;
                v14 = v13 ? v8 : (uint64_t)v12;
                if ((uint32_t)v8 == v12) {
                    v15 = (uint64_t)((uint32_t)v14 & v7) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_147c2e028 + v15) = v5;
                    *(uint32_u *)(*(uint64_u *)&g_147c2e020 + v15) = v11;
                    *(uint32_u *)&g_147c2e45c = *(uint32_u *)&g_147c2e45c + 1;
                    return;
                }
                v8 = v14;
            }
        }
        v16 = *(uint32_u *)&g_147c2e010;
        v6 = v16;
    } while (v10 - *(uint32_u *)&g_147c2e014 < v6);
    sub_141306fe0(a1->f0x9c_32, v5); return;
}

int32_t sub_141544e20(struct s_141544e20_0 *a1, void *a2, uint32_t a3)
{
    struct s_141544e20_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v20;
    void *v3, *v10;
    uint128_t v7, v11;
    uint64_t v16;
    struct s_141545020_0 *v17;
    uint8_t v18;
    struct class_146600350 *v19;
    uint8_t local_140[258];

    if ((uint8_t)sub_141545060(a1, a2) == 0) {
        return 0;
    }
    v1 = ((struct s_140cdb290_32 *)(*(ptr_u *)&g_14abb6910));
    v2 = v1->f0x100_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x108_64;
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v3)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 24) != a3) goto continue_141544ff4;
                v15 = (v9 << 4) | v14;
                v16 = (uint64_t)v3 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                if (v15 == -1) {
                    return 0;
                }
                v17 = (struct s_141545020_0 *)sub_144f013e0(a1->f0x9c_32);
                if (v17 == NULL) {
                    return 0;
                }
                v18 = *(uint8_t *)(v16 + 32);
                if ((uint32_t)sub_141545020(v17, a3) >= v18) {
                    return 0;
                }
                v19 = ((struct class_146600350 *)(*(ptr_u *)((v15 != -1 ? v16 + 16 : 0) + 8)));
                if (v19 != NULL) {
                    *(uint16_u *)local_140 = 0;
                    *(uint8_t *)&local_140[2] = 1;
                    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_140[72] = 0;
                    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_140[112] = 0;
                    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
                    sub_144ed0120(local_140, 0, a1);
                    sub_144ed0120(local_140, 1, a2);
                    if ((uint8_t)sub_14519fae0(v19, ((struct s_1400704c0_1 *)(local_140))) == 0) {
                        return 0;
                    }
                }
                return 1;
            continue_141544ff4:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int32_t sub_141545020(struct s_141545020_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x614_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 1568;
    v3 = (uint64_t)v1 * 1840;
    for (; *(uint32_u *)(((char *)(v2)) + 64) != a2; v2 = ((void *)((uint64_t)v2 + 1840)), v3 = v3 - 1840) {
        if (v3 == 1840) {
            return 0;
        }
    }
    return *(uint32_u *)(((char *)(v2)) + 132);
}

int32_t sub_141545060(struct s_141545060_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_141545060_32 *v2;
    uint64_t v3, v4;
    struct s_141545060_33 *v5;
    struct s_141545060_34 *v6;
    struct s_141545060_35 *v7;

    if (a1 == a2) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141545060_32 *)sub_144ef6110(v1);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_144f81f90(v2->f0x128_32)));
        v4 = a1->f0x9c_32;
        if (v3 != 0) goto L_b3;
    } else {
        v4 = v1;
    }
    v5 = (struct s_141545060_33 *)sub_144fab120((uint32_t)v4);
    if (v5 != NULL && v5->f0xec_32 == 1) {
        return 0;
    }
L_b3:
    v6 = (struct s_141545060_34 *)sub_144ef6310((uint32_t)v4);
    if (v6 != NULL) {
        if ((uint8_t)sub_14513b880(v6->f0x14_32, v6->f0x30_8) != 0) {
            if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
                return 0;
            }
            v4 = a1->f0x9c_32;
        }
    }
    v7 = (struct s_141545060_35 *)sub_144f013e0((uint32_t)v4);
    if (v7 != NULL) {
        if ((uint8_t)sub_140cdb220(((struct s_1400016d0_33 *)(v7->f0x58_64))) != 0) {
            return 0;
        }
    }
    return (v4 & 0xffffffffffffff00) | 1;
}

struct class_14634d520 *class_14634d520::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14634d520_vtbl *)((void *)&g_14634d520));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    memset(((char *)((void *)this)) + 88, 0, 1752);
    this->f0x80_32 = 8;
    *(uint128_t *)(((char *)((void *)this)) + 1808) = 0;
    this->f0x720_16 = 0;
    this->f0x50_64 = (uint64_t)&g_1463548a0;
    sub_1415451a0(this);
    return this;
}

void sub_1415451a0(struct s_1415451a0_0 *a1)
{
    if (a1->f0x40_32 != 0) {
        a1->f0x40_32 = 0;
    }
    VCALL(&a1->f0x50_64, 2)(((char *)((void *)a1)) + 80); return;
}

void sub_1415451c0(struct s_1415451c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 64;
        v3 = (uint64_t)v1 * 208;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 208) break;
            v2 = ((char *)(v2)) + 208;
            v3 = v3 - 208;
        }
    }
    a1->f0x30_64 = 8;
    return;
}

void sub_141545210(struct s_141545210_0 *a1, struct s_145224ba0_1 *a2, struct s_141545580_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4, v10, v11;
    uint32_t v3, v6, v7;
    struct s_141545210_35 *v5;
    void *v8;
    struct class_14634d518 *v9;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[72];

    if ((void *)a3 == a2) {
        return;
    }
    v1 = a1->f0x84_32;
    if (v1 > 0) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(((char *)((void *)a1)) + v2 + 312);
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            if ((uint64_t)v8 + (uint32_t)v4 * v5->f0x8_32 == (uint64_t)a2) {
                                return;
                            }
                            v2 = v2 + 208;
                            if ((uint64_t)(uint32_t)v1 * 208 == v2) break;
                            continue;
                        }
                    }
                }
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), a2);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_8c = 0;
            }
            v9 = ((struct class_14634d518 *)(((char *)((void *)a1)) + 144 + v2));
            v10 = (uint64_t)local_88;
            v11 = (uint64_t)&local_8c;
            ((struct class_14634d518 *)(v9))->sub_141545580(((struct s_1401013c0_1 *)(v10)), a3, ((void *)(v11)));
            return;
        }
    }
    if ((uint32_t)v1 == a1->f0x80_32) {
        return;
    }
    a1->f0x84_32 = v1 + 1;
    v9 = ((struct class_14634d518 *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)v1 * 208 + 144));
    ((struct class_14634d518 *)(v9))->ctor();
    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_90 = 0;
    }
    v10 = (uint64_t)local_88;
    v11 = (uint64_t)&local_90;
    ((struct class_14634d518 *)(v9))->sub_141545580(((struct s_1401013c0_1 *)(v10)), a3, ((void *)(v11)));
    return;
}

struct class_14634d518 *class_14634d518::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 128;
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14634d518_vtbl *)((void *)&g_14634d518));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    this->f0xc0_64 = 0;
    this->sub_141545460();
    return this;
}

void class_14634d518::sub_141545460()
{
    struct s_14048ab40_0 *v1;
    struct s_141545460_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;
    uint128_t local_38;

    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 128)));
    v1 = (struct s_14048ab40_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        v7 = v5 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
            v8 = v2->f0x20_64;
            v9 = v6 == v8;
            v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    this->f0xc0_64 = 0;
    if (this->f0x40_32 != -1) {
        this->f0x40_32 = 0xffffffff;
    }
    local_38 = 0;
    sub_1451b9ca0(((char *)((void *)this)) + 80, &local_38);
    return;
}

void class_14634d518::sub_141545580(struct s_1401013c0_1 *a2, struct s_1400016d0_33 *a3, void *a4)
{
    void *v1, *v7, *v8, *v17;
    uint32_t v2, v5, v6;
    uint64_t v3, v12, v13, v14, v16;
    struct s_141545580_33 *v4;
    struct s_141545580_34 *v9, *v10, *v18, *v19;
    struct s_141545580_35 *v11;
    bool v15;
    struct s_141545580_40 *v20;

    if (a2 == NULL) {
        this->sub_141545460(); return;
    }
    v1 = ((char *)((void *)this)) + 128;
    if ((uint8_t)sub_1451ab600(a2, ((struct s_1401013c0_1 *)(v1)), 1.1920929e-7f) == 0) {
        this->f0x8d_64 = a2->f0xd_64;
        *(uint128_t *)v1 = *(uint128_t *)a2;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 152)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
        this->f0xb0_64 = a2->f0x30_64;
    }
    v2 = this->f0xa8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL && a3 != NULL) {
                        v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
                        if ((((uint32_t)1 << (*(uint8_t *)(((char *)(v8)) + 48) & 0x1f)) & 0x1c) != 0) {
                            if (*(uint32_u *)a4 != 0) {
                                v9 = (struct s_141545580_34 *)this->f0xc0_64;
                                if (v9 == NULL) {
                                    v9 = (struct s_141545580_34 *)sub_141551060();
                                    if (v9 != NULL) {
                                        v9->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v9->f0x8_32 = 0;
                                        }
                                        v9->f0xc_64 = 0x1ffff0001ffff;
                                        v9->f0x14_32 = 0x1ffff;
                                        v9->f0x18_8 = v9->f0x18_8 & 0xfc;
                                    }
                                    this->f0xc0_64 = (uint64_t)v9;
                                }
                                sub_1452a2ca0(v9, a4);
                            }
                            v10 = (struct s_141545580_34 *)this->f0xc0_64;
                            if (v10 == NULL) {
                                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                                v12 = v11->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v12 == 0x1fffe) break;
                                    v13 = (uint64_t)(uint32_t)v12 << 2;
                                    v14 = v11->f0x20_64;
                                    v15 = v12 == v14;
                                    v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
                                    if (v12 == v14) {
                                        v11->f0x10_32 = v11->f0x10_32 + 1;
                                        v16 = v11->f0x28_64 + v13;
                                        *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
                                        v17 = (void *)v11->f0x0_64;
                                        if (v17 == NULL) break;
                                        v10 = ((struct s_14010fb80_33 *)(((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12));
                                        if (v11->f0x18_64 != 0) {
                                            sub_14004c030(v11, v10);
                                        }
                                        v10->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v10->f0x8_32 = 0;
                                        }
                                        v10->f0xc_64 = 0x1ffff0001ffff;
                                        v10->f0x14_32 = 0x1ffff;
                                        v10->f0x18_8 = v10->f0x18_8 & 0xfc;
                                        this->f0xc0_64 = (uint64_t)v10;
                                        goto L_b22;
                                    }
                                    v12 = v15 ? v12 : v14;
                                }
                                __trap("bp");
                            }
                        L_b22:
                            sub_14048b180(v10, ((struct s_1400016d0_33 *)(v8)), a3->f0x9c_32, 10);
                            v18 = (struct s_141545580_34 *)this->f0xc0_64;
                            if (v18 != NULL) {
                                sub_1452a29d0(((struct s_14011c6a0_32 *)(v18)), 1); return;
                            }
                            v18 = (struct s_141545580_34 *)sub_141551060();
                            if (v18 == NULL) {
                                this->f0xc0_64 = (uint64_t)v18;
                                sub_1452a29d0(((struct s_14011c6a0_32 *)(v18)), 1); return;
                            }
                            v18->f0x0_64 = 0xffffffffffffffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                v18->f0x8_32 = 0;
                            }
                            v18->f0xc_64 = 0x1ffff0001ffff;
                            v18->f0x14_32 = 0x1ffff;
                            v18->f0x18_8 = v18->f0x18_8 & 0xfc;
                            this->f0xc0_64 = (uint64_t)v18;
                            sub_1452a29d0(((struct s_14011c6a0_32 *)(v18)), 1); return;
                        }
                    }
                }
            }
        }
    }
    v19 = (struct s_141545580_34 *)this->f0xc0_64;
    if (v19 != NULL) {
        sub_14048aae0(((struct s_14011c6a0_32 *)(v19)));
        v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v20, v19);
        if (v20->f0x18_64 != 0) {
            sub_140189080(v20, v19);
        }
    }
    this->f0xc0_64 = 0;
    return;
}
