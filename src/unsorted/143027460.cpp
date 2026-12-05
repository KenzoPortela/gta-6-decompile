#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143027460.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140057970.h"
#include "unsorted/140058f30.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140114120.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1401526c0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401a7910.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403495d0.h"
#include "unsorted/14037cee0.h"
#include "unsorted/1403ab770.h"
#include "unsorted/1403dc100.h"
#include "unsorted/140447980.h"
#include "unsorted/1405510d0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14055d640.h"
#include "unsorted/14061ba90.h"
#include "unsorted/140668d50.h"
#include "unsorted/14067b880.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14088dc30.h"
#include "unsorted/1408e7310.h"
#include "unsorted/1409559f0.h"
#include "unsorted/140955a90.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140b1f2e0.h"
#include "unsorted/140b5f470.h"
#include "unsorted/140bd1720.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140d1c240.h"
#include "unsorted/140d6b460.h"
#include "unsorted/140daf1b0.h"
#include "unsorted/140dafa30.h"
#include "unsorted/140e28840.h"
#include "unsorted/1411113e0.h"
#include "unsorted/141147dc0.h"
#include "unsorted/1413fff60.h"
#include "unsorted/141496840.h"
#include "unsorted/14154c9b0.h"
#include "unsorted/141698d60.h"
#include "unsorted/141785540.h"
#include "unsorted/1417eb120.h"
#include "unsorted/1418b08b0.h"
#include "unsorted/141b7d5b0.h"
#include "unsorted/142212f60.h"
#include "unsorted/1426f2a80.h"
#include "unsorted/14296fcb0.h"
#include "unsorted/142dda130.h"
#include "unsorted/142de8980.h"
#include "unsorted/143a5e0c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e71090.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144ebbed0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef6380.h"
#include "unsorted/144efb270.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f54fe0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1453d8250.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145763a50.h"
#include "unsorted/14591efb0.h"
#include "unsorted/145eb9b70.h"

int32_t sub_143027460(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1 + a2;
    if (v1 >= *(uint32_u *)&g_14abbef40) {
        return sub_1401a7910(v1);
    }
    return 0;
}

struct s_143027480_0 *sub_143027480(struct s_143027480_0 *a1, struct s_1430274d0_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_1430274d0(a1, a2);
    }
    return a1;
}

int32_t sub_1430274d0(struct s_1430274d0_0 *a1, struct s_1430274d0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(4, (v2 << 2) + (v2 << 3));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        v6 = (uint32_t)v2;
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (v6 << 2) + (v6 << 3));
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_1430275a0(struct s_1430275a0_0 *a1)
{
    struct s_14154d1b0_0 *v1;

    v1 = (struct s_14154d1b0_0 *)sub_140c7ff90(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1417eb120(v1, a1->f0x0_32); return;
}

void sub_1430275e0(struct class_1465007f0 *a1, void *a2, struct s_1430275e0_2 *a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v15, v19, v20;
    struct s_1430275e0_32 *v2;
    void *v5, *v12, *v13, *v14, *v16, *v17, *v22;
    uint64_t v6, v11, v18, v21;
    uint8_t v10;

    if ((a3->f0x4_8 & 4) != 0) {
        a1->f0x216_8 = 1;
    }
    v1 = a3->f0x0_32;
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
    v6 = v3 * v2->f0x8_32;
    v7 = (uint32_t)sub_141111e30(a1, a2);
    if (v7 == -1) {
        return;
    }
    v8 = *(uint32_u *)(((char *)(v5)) + v6 + 156);
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = a3->f0x4_8;
    v11 = a1->f0x178_64 + ((uint64_t)v7 << 5);
    v12 = (void *)(v11 + 16);
    v13 = *(ptr_u *)v12;
    v14 = (void *)(v11 + 12);
    v15 = *(uint32_u *)v14;
    if (v15 != 0) {
        v16 = v13;
        do {
            if (*(uint32_u *)v16 == v8 && *(uint32_u *)(((char *)(v16)) + 4) == v9) {
                return;
            }
            v16 = ((char *)(v16)) + 12;
        } while ((uint64_t)v16 != (uint64_t)v13 + (uint64_t)v15 * 12);
    }
    v17 = (void *)(v11 + 8);
    if (v15 != *(uint32_u *)v17) {
        v18 = v15;
    } else {
        v19 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v13 = (void *)sub_144d9c140(4, ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3));
        v20 = *(uint32_u *)v14;
        if (v20 != 0) {
            memcpy(v13, ((void *)(*(uint64_u *)v12)), ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3));
        }
        v21 = *(uint64_u *)v12;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        *(ptr_u *)v12 = v13;
        *(uint32_u *)v17 = v19;
        v18 = *(uint32_u *)v14;
    }
    *(uint32_u *)v14 = (uint32_t)v18 + 1;
    v22 = ((char *)(v13)) + v18 * 12;
    *(uint32_u *)v22 = v8;
    *(uint32_u *)(((char *)(v22)) + 4) = v9;
    *(uint8_t *)(((char *)(v22)) + 8) = v10 & 1;
    return;
}

void sub_143027750(void *a1, struct s_143027750_1 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t v1, v2, v3;
    float v4;
    struct s_143027750_32 *v5;
    struct s_143027750_33 *v6;
    uint32_t v7, v8, v9;
    struct s_143027750_34 *v10;
    uint128_t local_68;
    uint128_t local_58;

    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v1 = v_fsub32x4(local_58, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v4 > *(float_u *)a4) {
        return;
    }
    if (a7 != 0) {
        if ((uint8_t)sub_144ebbed0(a2) == 0) {
            return;
        }
    }
    if (a5 != 0) {
        v5 = (struct s_143027750_32 *)sub_144ef6110(a2->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        if (v5->f0x158_32 == 0) {
            return;
        }
        v6 = (struct s_143027750_33 *)a6;
        v7 = v6->f0x0_32;
        v8 = v6->f0x4_32;
        v9 = v6->f0x8_32;
        if ((v7 | v8 | v9) != 0) {
            v10 = (struct s_143027750_34 *)sub_144ef6100(v5);
            if ((v10->f0x8_32 & v7) == 0 && (v10->f0xc_32 & v8) == 0 && (v10->f0x10_32 & v9) == 0) {
                return;
            }
        }
    }
    *(ptr_u *)a3 = a2;
    *(float_u *)a4 = v4;
    return;
}

void *sub_143027840(uint64_t a1, void *a2, float a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    struct s_143027840_32 *v1;
    uint32_t v2, v6, v8, v9, v12, v16, v18, v19, v22;
    uint64_t v3, v5, v13, v15, v24;
    void *v4, *v10, *v11, *v20, *v21;
    struct s_143027840_35 *v7;
    uint8_t v14, v25;
    struct s_143027840_33 *v17;
    struct s_143027840_34 *v23;
    uint32_t local_74;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    local_70 = 0;
    local_74 = as_u32(a3 * a3);
    v1 = (struct s_143027840_32 *)sub_141111d50(((void *)(a1)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (void *)local_70;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = (void *)v1->f0x8_64;
    if (a7 == 0) {
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v4)) + v5);
            if (v6 == 0x1ffff) goto continue_b20;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b20;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b20;
            v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
            v12 = *(uint32_u *)(((char *)(v11)) + 156);
            if ((uint8_t)sub_144db7b20(v12) != 0) goto continue_b20;
            if ((uint8_t)sub_144eb1320(v12) == 0) {
                v13 = a5;
                v14 = a6;
                local_58 = *(uint128_t *)a2;
                sub_143027750(&local_58, ((struct s_1400016d0_33 *)(v11)), &local_70, &local_74, a4, v13, v14);
            }
        continue_b20:
            v5 = v5 + 8;
            if (v3 == v5) {
                return (void *)local_70;
            }
        }
    } else {
        v15 = 0;
    }
    do {
        v16 = *(uint32_u *)(((char *)(v4)) + v15);
        if (v16 == 0x1ffff) goto continue_b11;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b11;
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) goto continue_b11;
        v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
        v22 = *(uint32_u *)(((char *)(v21)) + 156);
        v23 = (struct s_143027840_34 *)sub_144fa1860(v22);
        if (v23 != NULL && (v23->f0xe44_8 & 2) != 0) goto continue_b11;
        if ((uint8_t)sub_144db7b20(v22) != 0) goto continue_b11;
        if ((uint8_t)sub_144eb1320(v22) == 0) {
            v24 = a5;
            v25 = a6;
            local_68 = *(uint128_t *)a2;
            sub_143027750(&local_68, ((struct s_1400016d0_33 *)(v21)), &local_70, &local_74, a4, v24, v25);
        }
    continue_b11:
        v15 = v15 + 8;
    } while (v3 != v15);
    return (void *)local_70;
}

void sub_143027a40(struct class_1465007f0 *a1, void *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141111e30(a1, a2);
    if (v1 != -1) {
        *(uint8_t *)(*(uint64_u *)(((char *)(((struct class_1465007f0 *)(a1))->vf5())) + 8) + ((uint64_t)v1 << 5) + 24) = 1;
    }
    return;
}

void *sub_143027a80(int32_t a1, void *a2, void *a3, uint8_t a4)
{
    void *v1, *v6, *v10, *v11;
    uint128_t v2, v12, v13, v14;
    struct s_143027a80_32 *v3;
    uint64_t v4;
    float v5, v15;
    uint32_t v7, v8, v9;
    uint128_t local_98;
    uint128_t local_88;

    if (a1 < 1) {
        v1 = NULL;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = 0;
        v5 = 3.4028235e38f;
        v1 = NULL;
        do {
            v6 = ((char *)(a2)) + v4;
            v7 = *(uint32_u *)v6;
            if (v7 == 0x1ffff) goto continue_b10;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v3->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b10;
            v10 = (void *)v3->f0x0_64;
            if (v10 == NULL || (a4 != 0 && *(uint8_t *)(((char *)(v6)) + 24) != 1)) goto continue_b10;
            v11 = ((char *)(v10)) + v8 * v3->f0x8_32;
            local_98 = *(uint128_t *)(((char *)(v11)) + 112);
            sub_144dc3790(&local_98, &local_88);
            v12 = v_fsub32x4(v2, local_88);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            if (v5 > v15) {
                v5 = v15;
                v1 = v11;
            }
        continue_b10:
            v4 = v4 + 32;
        } while ((uint64_t)(uint32_t)a1 << 5 != v4);
    }
    return v1;
}

void sub_143027ba0(struct class_1465007f0 *a1)
{
    uint16_t v1;
    struct s_143027ba0_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;

    if (a1->f0x14_32 != 0) {
        return;
    }
    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76980));
        v3 = a1->f0x10_32;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v3 ? v6 : ~v6 + v4;
            v5 = (struct s_143027ba0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
            if (v5->f0x8_64 != 0) {
                return;
            }
        }
    }
    a1->f0x14_32 = (uint32_t)sub_142dda710(((void *)(a1->f0x18_64)), -1.0f);
    return;
}

int8_t sub_143027c40(uint64_t a1, uint64_t a2)
{
    struct s_143027c40_32 *v1;
    uint32_t v2, v5, v7, v8;
    void *v3, *v9;
    uint64_t v4, v10;
    struct s_143027c40_33 *v6;
    struct s_140447980_0 *v11;
    struct s_143027c40_34 *v12;
    struct s_143027c40_35 *v13;
    struct s_143027c40_36 *v14;

    v1 = (struct s_143027c40_32 *)sub_141111d50(((void *)(a1)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v3)) + v4);
        if (v5 == 0x1ffff) goto continue_b12;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b12;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b12;
        v10 = (uint64_t)v9 + v7 * v6->f0x8_32 + 156;
        v11 = (struct s_140447980_0 *)sub_144fe0500(*(uint32_u *)v10);
        if (v11 == NULL) goto continue_b12;
        if ((uint8_t)sub_140447980(v11) == 0) goto continue_b12;
        v12 = (struct s_143027c40_34 *)sub_144ef6380(*(uint32_u *)v10);
        if (v12 == NULL) goto continue_b12;
        v13 = (struct s_143027c40_35 *)v12->f0x40_64;
        if (v13 == NULL) goto continue_b12;
        v14 = (struct s_143027c40_36 *)sub_1418b15e0(v13->f0x7d0_32, ((void *)(v13->f0x7d8_64)), ((void *)(a2)));
        if (v14 != NULL && (v14->f0xe0_8 & 0x40) != 0) {
            return 1;
        }
    continue_b12:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return 0;
}

int32_t sub_143027d40(uint64_t a1, void *a2, struct s_143027d40_2 *a3)
{
    uint128_t v1, v6, v7, v17, v18, v19;
    uint64_t v2, v5, v8, v16;
    struct s_143027d40_33 *v3;
    uint32_t v4, v9, v11, v12;
    struct s_143027d40_34 *v10;
    void *v13, *v14;
    struct s_14055d640_0 *v15;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_98 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_98, local_d8);
    VCALL(a3, 15)(a3, &local_88);
    v1 = v_fsub32x4(*(uint128_t *)local_d8, local_88);
    v2 = ((uint64_t)(sub_140dafa30(a3->f0x28_32, a3->f0x64_32, 0)));
    if (((v2 != 0) & (v2 != (uint64_t)a2)) != 0) {
        return 0;
    }
    v3 = (struct s_143027d40_33 *)sub_141111d50(((void *)(a1)));
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v5 = v3->f0x8_64;
    v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = 0;
    do {
        v9 = *(uint32_u *)(v5 + v8);
        if (v9 == 0x1ffff) goto continue_b14;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b14;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b14;
        v14 = ((char *)(v13)) + v11 * v10->f0x8_32;
        if (v14 == a2) goto continue_b14;
        if ((uint8_t)sub_140d6c680(*(uint32_u *)(((char *)(v14)) + 156), 0, 0, 1) == 0) goto continue_b14;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_d8 = (uint32_t)1 << ((uint8_t)VCALL(a3, 1)(a3)   & 0x1f);
        v15 = (struct s_14055d640_0 *)a3->f0x10_64;
        if (v15 != NULL) {
            local_a8 = 0;
            v16 = ((uint64_t)(sub_142deb770(v14, local_d8, v15, -1.0f, ((uint64_t)(&local_a8)))));
            if (((v16 == (uint64_t)a3) | (v16 == 0)) == 0) goto continue_b14;
        }
        local_c8 = *(uint128_t *)(((char *)(v14)) + 112);
        sub_144dc3790(&local_c8, local_d8);
        VCALL(a3, 15)(a3, &local_b8);
        v17 = v_fsub32x4(*(uint128_t *)local_d8, local_b8);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
            return 0;
        }
    continue_b14:
        v8 = v8 + 8;
    } while ((uint64_t)v4 << 3 != v8);
    return (v5 & 0xffffffffffffff00) | 1;
}

void *sub_143027fa0(uint32_t a1, void *a2, struct s_143027fa0_2 *a3, struct s_14055a9a0_0 *a4)
{
    void *v1, *v11, *v12;
    uint64_t v2, v4, v13;
    float v3, v17, v18, v19;
    uint32_t v5, v7, v8, v9, v10;
    struct s_143027fa0_32 *v6;
    uint128_t v14, v15, v16;
    struct s_143027fa0_34 *v20;
    struct s_140d1c240_1 *v21;
    struct s_143027fa0_35 *v22;
    struct s_143027fa0_36 *v23;
    bool v24;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)sub_14055a9a0(a4);
    if (v1 == NULL) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v2 = 0;
    v3 = 3.4028235e38f;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(a2)) + v2);
        if (v5 == 0x1ffff) goto continue_b19;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        v9 = ~v8 & v6->f0x30_32;
        if (v9 != 0) goto continue_b19;
        v10 = v8 & 0x7fe0000;
        if (v10 != (v5 & 0xfffe0000)) goto continue_b19;
        v11 = (void *)v6->f0x0_64;
        if (v11 == NULL) goto continue_b19;
        v12 = ((char *)(v11)) + v7 * v6->f0x8_32;
        v13 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v12)) + 156))));
        if (v13 == 0) goto continue_b19;
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v13))))) + 8) & 0x40) == 0) goto continue_b19;
        local_e8 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_e8, &local_c8);
        VCALL(v1, 15)(v1, &local_d8, v10, v9);
        v14 = v_fsub32x4(local_c8, local_d8);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17));
        if (v19 > v3 || !(3.0f > v19)) goto continue_b19;
        v20 = (struct s_143027fa0_34 *)sub_1450e1520(a3->f0x9c_32);
        if (v20 == NULL) {
            v21 = NULL;
        } else {
            v22 = (struct s_143027fa0_35 *)v20->f0x88_64;
            if (v22 == NULL) {
                v21 = NULL;
            } else {
                v23 = (struct s_143027fa0_36 *)v22->f0x20_64;
                if (v23 == NULL) {
                    v21 = NULL;
                } else {
                    v21 = (struct s_140d1c240_1 *)v23->f0x28_64;
                }
            }
        }
        v24 = ((uint8_t)sub_140d1c240(a3, v21, ((struct s_1400519f0_0 *)(v12))) & (v3 > v19)) != 0;
        if (!v24) {
            v19 = v3;
        }
        v3 = v19;
        v4 = v24 ? (uint64_t)v12 : v4;
    continue_b19:
        v2 = v2 + 8;
    } while ((uint64_t)a1 << 3 != v2);
    return (void *)v4;
}

void sub_1430281f0(uint64_t a1, void *a2)
{
    struct s_1430281f0_32 *v1;
    uint32_t v2, v5, v7, v8, v15;
    void *v3, *v9;
    uint64_t v4, v10;
    struct s_1430281f0_33 *v6;
    struct s_1430281f0_34 *v11;
    struct s_1430281f0_35 *v12;
    struct class_146221f30 *v13;
    struct s_1430281f0_36 *v14;

    v1 = (struct s_1430281f0_32 *)sub_141111d50(((void *)(a1)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v3)) + v4);
        if (v5 == 0x1ffff) goto continue_b10;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b10;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b10;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b10;
        v10 = (uint64_t)v9 + v7 * v6->f0x8_32 + 156;
        v11 = (struct s_1430281f0_34 *)sub_144fe0500(*(uint32_u *)v10);
        if (v11 == NULL) goto continue_b10;
        if ((uint8_t)sub_141111d60(v11, 0) == 0) goto continue_b10;
        v12 = (struct s_1430281f0_35 *)sub_140083360(v11->f0x20_32);
        if (v12 == NULL) goto continue_b10;
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)v10) != 0) {
            v13 = (struct class_146221f30 *)sub_140871a00();
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            ((struct class_146221f30 *)(v13))->ctor(0x1ffff, (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15, v12->f0x468_32, ((uint64_t)(((char *)((void *)v12)) + 528)));
            sub_145eb9b70(v13, 1, 1, 0, 0);
            sub_140871790(*(uint32_u *)v10, v13);
        }
    continue_b10:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}

float sub_143028360(struct s_143028360_0 *a1, struct s_143028360_1 *a2)
{
    float v1;

    if (a2->f0xa_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xfd;
    }
    if (a2->f0xb_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 2;
    }
    if (a2->f0xe_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xfb;
    }
    if (a2->f0xf_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 4;
    }
    if (a2->f0xc_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xbf;
    }
    if (a2->f0xd_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 0x40;
    }
    if (a2->f0x10_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xef;
    }
    if (a2->f0x11_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 0x10;
    }
    if (a2->f0x2a_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xdf;
    }
    if (a2->f0x2b_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 0x20;
    }
    if (a2->f0x12_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0x7f;
    }
    if (a2->f0x13_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 0x80;
    }
    if (a2->f0x14_8 == 1) {
        a1->f0x1bd_8 = a1->f0x1bd_8 & 0xf7;
    }
    if (a2->f0x15_8 == 1) {
        a1->f0x1bd_8 = a1->f0x1bd_8 | 8;
    }
    if (a2->f0x16_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xf7;
    }
    if (a2->f0x17_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 8;
    }
    v1 = a2->f0x0_f32;
    if (v1 != 0.0f) {
        a1->f0x1c0_f32 = v1;
    }
    return v1;
}

void sub_143028450(void)
{
    struct s_143028450_32 *v1;
    uint32_t v2;
    void *v3;
    int32_t v4;
    uint64_t v5;
    struct s_14591efb0_0 *v6;

    if (*(uint16_u *)&g_149df7ac8 != 0) {
        v1 = (struct s_143028450_32 *)&g_149df7ab8;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v5 = *(uint64_u *)&g_149df7ac0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f032d8));
    *(uint64_u *)&g_149df7ac0 = 0;
    *(uint32_u *)&g_149df7ac8 = 0;
    *(uint8_t *)&g_149df7ab8 = 1;
    if (v6 != NULL) {
        sub_14591efb0(v6);
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint64_u *)&g_147f032d8 = 0;
    return;
}

void sub_143028510(uint32_t a1)
{
    struct class_1465007f0 *v1;
    struct s_141b7d5b0_0 *v2;

    v1 = (struct class_1465007f0 *)sub_14099e5e0(a1);
    if (v1 == NULL) {
        v2 = (struct s_141b7d5b0_0 *)sub_144f1f810(a1);
        if (v2 == NULL) {
            return;
        }
        sub_141b7d5b0(v2, 1);
        v1 = (struct class_1465007f0 *)sub_14099e5e0(a1);
    } else if (v1->f0x215_8 != 0) {
        return;
    }
    sub_141111780(((struct s_141111780_0 *)(v1)));
    sub_141111950(v1); return;
}

int32_t class_1466dff20::vf4()
{
    this->f0x20_32 = 0;
    this->f0x28_32 = 0;
    this->f0x2c_16 = 0;
    return 0;
}

void sub_143028580(struct s_143028580_0 *a1, struct s_1430286b0_1 *a2, void *a3)
{
    struct s_143028580_32 *v1;
    uint64_t v2, v6, v15;
    struct s_143028580_33 *v3;
    uint32_t v4, v7, v9, v10;
    void *v5, *v11;
    struct s_143028580_34 *v8;
    struct s_1430286b0_2 *v12;
    struct s_141111d60_0 *v13;
    uint8_t v14;

    VCALL(a1, 4)(a1);
    v1 = (struct s_143028580_32 *)sub_145763a50(a1->f0x24_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14099e5d0(v1->f0x184_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143028580_33 *)sub_141111d50(((void *)(v2)));
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        VCALL(a1, 5)(a1); return;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)(v5)) + v6);
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32));
                    v13 = (struct s_141111d60_0 *)sub_144fe0500(*(uint32_u *)(((char *)((void *)v12)) + 156));
                    if (v13 == NULL) {
                        v14 = 0;
                    } else {
                        v15 = sub_141111d60(v13, 0);
                        v14 = (uint8_t)v15 ^ 1;
                    }
                    goto continue_b11;
                }
            }
        }
        v14 = 0;
        v12 = NULL;
    continue_b11:
        sub_1430286b0(a1, a2, v12, a3, v14);
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    VCALL(a1, 5)(a1); return;
}

uint64_t sub_1430286b0(struct s_1430286b0_0 *a1, struct s_1430286b0_1 *a2, struct s_1430286b0_2 *a3, void *a4, uint8_t a5)
{
    uint8_t v1, v3, v31, v32, v37, v38, v40, v42, v44;
    struct s_1430286b0_32 *v2;
    uint32_t v4, v9, v15, v17, v18, v22, v23, v29, v36, v39, v41;
    struct s_1430286b0_33 *v5;
    uint64_t v6, v11, v12, v20, v21, v25, v27, v33;
    struct s_1430286b0_34 *v7;
    struct s_1430286b0_35 *v8;
    struct s_141111d60_0 *v10;
    uint128_t v13;
    struct s_1430286b0_37 *v14, *v19, *v24;
    struct s_1430286b0_38 *v16;
    void *v26, *v34;
    struct s_1430286b0_39 *v28;
    struct s_1430286b0_40 *v30;
    struct s_1430286b0_41 *v35;
    struct s_14037cfd0_0 *v43;

    v1 = a5;
    v2 = (struct s_1430286b0_32 *)sub_145763a50(a1->f0x24_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = a3 == NULL;
    if ((((void *)a3 == a2) | v3) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    v4 = a3->f0x9c_32;
    v5 = (struct s_1430286b0_33 *)sub_144eda820(v4);
    if (v5 != NULL) {
        v6 = sub_1453d8250(((struct s_1453d8250_0 *)(v5)), 1, 0, 1);
        if ((uint8_t)v6 != 0 || (v5->f0x14_8 & 2) != 0) {
            return v6;
        }
    }
    v7 = (struct s_1430286b0_34 *)sub_144fe0500(v4);
    if (v7 != NULL) {
        if ((uint8_t)sub_1409559f0(v7, 0, 1, 0) != 0) {
            if (v7->f0x50_8 != 1) {
                a1->f0x28_8 = a1->f0x28_8 + 1;
            } else if ((uint8_t)sub_140955a90(((struct s_140955a90_0 *)(((char *)((void *)v7)) + 56)), 0, 0, 0) == 0) {
                a1->f0x28_8 = a1->f0x28_8 + 1;
            } else {
                a1->f0x29_8 = a1->f0x29_8 + 1;
            }
        }
    }
    v8 = (struct s_1430286b0_35 *)sub_144ef6110(a3->f0x9c_32);
    if (v8 == NULL) {
        a1->f0x2a_8 = a1->f0x2a_8 + 1;
    } else {
        if ((*(uint8_t *)(((char *)(sub_144ef6100(v8))) + 8) & 0x40) != 0) {
            a1->f0x2b_8 = a1->f0x2b_8 + 1;
        }
        v9 = v8->f0x158_32;
        if (a2 != NULL) {
            v10 = (struct s_141111d60_0 *)sub_144fe0500(a2->f0x9c_32);
            if (v10 != NULL) {
                v11 = sub_141111d60(v10, 0);
                if ((v9 & 0xfffffffe) == 2) {
                    a1->f0x2c_8 = a1->f0x2c_8 + 1;
                    goto L_b21;
                }
                if ((uint8_t)v11 == 0) goto L_b21;
                a1->f0x2c_8 = a1->f0x2c_8 + 1;
                goto L_b21;
            }
        }
        if ((v9 & 0xfffffffe) == 2) {
            a1->f0x2c_8 = a1->f0x2c_8 + 1;
        }
    L_b21:
        if (sub_144f81f90(v8->f0x128_32) == 0) {
            a1->f0x2a_8 = a1->f0x2a_8 + 1;
        }
    }
    v12 = sub_14099e5d0(v2->f0x184_32);
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = sub_140bf3b80(((void *)(v12)));
    }
    a1->f0x20_32 = v13;
    v14 = (struct s_1430286b0_37 *)a1->f0x18_64;
    v15 = a1->f0x14_32;
    if (v15 != 0) {
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v17 = (uint32_t)(((uint64_t)a3 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        v19 = v14;
        v20 = ((uint64_t)v15 << 2) + ((uint64_t)v15 << 4);
        do {
            if (v19->f0x4_32 == v18) goto L_b43;
            v19 = ((struct s_1430286b0_37 *)(((char *)((void *)v19)) + 20));
            v20 = v20 - 20;
        } while (v20 != 0);
    }
    if (v15 != a1->f0x10_32) {
        v21 = v15;
    } else {
        v22 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v14 = (struct s_1430286b0_37 *)sub_144d9c140(4, ((uint64_t)v22 << 2) + ((uint64_t)v22 << 4));
        v23 = a1->f0x14_32;
        v24 = (struct s_1430286b0_37 *)a1->f0x18_64;
        if (v23 != 0) {
            v25 = 0;
            do {
                v26 = ((char *)((void *)v14)) + v25;
                if (v26 != NULL) {
                    v27 = (uint64_t)v24 + 8 + v25;
                    *(uint32_u *)v26 = *(uint32_u *)(v27 - 8);
                    *(uint32_u *)(((char *)(v26)) + 4) = *(uint32_u *)(v27 - 4);
                    *(uint64_u *)(((char *)(v26)) + 8) = *(uint64_u *)v27;
                    *(uint16_u *)(((char *)(v26)) + 16) = *(uint16_u *)(v27 + 8);
                }
                v25 = v25 + 20;
            } while (((uint64_t)v23 << 2) + ((uint64_t)v23 << 4) != v25);
            v24 = (struct s_1430286b0_37 *)a1->f0x18_64;
        }
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
        a1->f0x18_64 = (uint64_t)v14;
        a1->f0x10_32 = v22;
        v21 = a1->f0x14_32;
    }
    a1->f0x14_32 = (uint32_t)v21 + 1;
    v19 = ((struct s_1430286b0_37 *)(((char *)((void *)v14)) + v21 * 20));
    if (v14 == NULL) {
        VCALL(a1, 2)(a1, v19);
    } else {
        *(uint64_u *)v19 = 0x1ffff00000000;
        v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v29 = (uint32_t)(((uint64_t)a3 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        v19->f0x4_32 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        *(uint64_u *)(((char *)((void *)v19)) + 8) = 0;
        v19->f0x10_8 = 0;
        VCALL(a1, 2)(a1, v19);
    }
L_b43:
    v30 = (struct s_1430286b0_40 *)sub_144f20050(a2->f0x9c_32);
    if (v30 == NULL) {
        v31 = 0;
        v32 = (v31 != 0) & v19->f0x10_8;
    } else {
        v33 = sub_140e34610(((struct class_14651ebd0 *)(v30)), a3);
        v34 = (void *)(v30->f0x8_64 & 0xfffffffffffffff0);
        v35 = (struct s_1430286b0_41 *)sub_14067d720(((struct s_1400016d0_33 *)(v34)), a3, v33, v19->f0x0_32);
        if (v35 != NULL) {
            if ((uint8_t)sub_145225720(((struct s_1400016d0_33 *)(v34)), a3->f0x30_8, a3->f0x9c_32, v35) != 0) {
                if (v35->f0x104_8 != 2) {
                    v36 = 0;
                } else {
                    v36 = *(uint32_u *)&g_14abbef40;
                }
                v19->f0x0_32 = v36;
                v37 = v35->f0x104_8;
                v38 = v35->f0xfc_32 != 0;
                if (((v37 == 2) | v38) != 0) {
                } else {
                    v39 = *(uint32_u *)&g_14abbef40;
                    v35->f0xfc_32 = v39;
                }
                v32 = 1;
                if (v37 != 1) {
                    v40 = v37;
                    v32 = (v40 != 0) & v19->f0x10_8;
                    goto L_b57;
                }
                goto L_b57;
            }
        }
        v19->f0x0_32 = *(uint32_u *)&g_14abbef40;
        v41 = *(uint32_u *)&g_14a952bc8;
        *(uint32_u *)&g_14a952bc8 = v41 + 1;
        if (v41 > 255) {
            *(uint32_u *)&g_14a952bc8 = *(uint32_u *)&g_14a952bc8 - 1;
            v42 = 2;
            v32 = (v42 != 0) & v19->f0x10_8;
        } else {
            v43 = ((struct s_140152900_33 *)(((char *)((void *)g_14a952bd0)) + ((uint64_t)v41 << 5)));
            sub_14037cfd0(v43, ((struct s_1400016d0_33 *)(v34)), a3, v33);
            v44 = 2;
            v32 = (v44 != 0) & v19->f0x10_8;
        }
    }
L_b57:
    v19->f0x10_8 = v32;
    v2 = (struct s_1430286b0_32 *)VCALL(a1, 3)(a1, v19);
    if (a3 != a4) {
        VCALL(a1, 7)(a1, a2, v19);
        v2 = (struct s_1430286b0_32 *)VCALL(a1, 6)(a1, v19);
    }
    v19->f0x11_8 = v1;
    return (uint64_t)v2;
}

void sub_143028ac0(struct s_143028ac0_0 *a1)
{
    uint64_t v1, v2, v4, v10, v11;
    uint32_t v3, v6, v7;
    struct s_143028ac0_32 *v5;
    void *v8, *v9, *v12;

    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        for (;;) {
            v2 = v1 * 20;
            v3 = *(uint32_u *)(a1->f0x18_64 + v2 + 4);
            if (v3 == 0x1ffff) {
                v4 = 0;
            } else {
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v6 = v3 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v4 = 0;
                } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v4 = 0;
                } else {
                    v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
                }
            }
            if ((uint8_t)VCALL(a1, 8)(a1, v4)   != 0) break;
            v8 = (void *)a1->f0x18_64;
            v9 = ((char *)(v8)) + v2;
            if (a1->f0x8_32 == *(uint32_u *)(((char *)(v9)) + 4)) {
                a1->f0x8_32 = 0x1ffff;
            }
            v10 = a1->f0x14_32 - 1;
            if (v1 == v10) {
                v11 = v1;
            } else {
                v12 = ((char *)(v8)) + v10 * 20;
                *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)(((char *)(v12)) + 16);
                *(uint128_u *)v9 = *(uint128_u *)v12;
                v10 = a1->f0x14_32 - 1;
                v11 = v10;
            }
            a1->f0x14_32 = v10;
            if (v1 >= v11) {
                return;
            }
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0x14_32);
    return;
}

int8_t sub_143028ba0(struct s_143028ba0_0 *a1)
{
    struct s_143028ba0_32 *v1;
    struct s_143028ba0_33 *v2, *v4;
    uint32_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143028ba0_32 *)sub_144fe0500(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143028ba0_33 *)sub_1408e7d50(v1->f0x20_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v3 = a1->f0xa0_32;
        v4 = (struct s_143028ba0_33 *)sub_144d9d7a0((uint16_t)v3, v3 >> 16);
        if ((uint8_t)(uint64_t)v4 == 0 && (v2->f0x1bd_8 & 2) == 0) {
            return 0;
        }
        v2 = v4;
    }
    return 1;
}

int8_t sub_143028c10(struct s_143028c10_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_143028ba0(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else {
        v3 = sub_1403dc100(a1->f0x9c_32);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int8_t sub_143028c40(uint32_t a1, struct s_143028c40_1 *a2, uint64_t a3)
{
    struct s_143028c40_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    if (a3 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1;
    v3 = (uint32_t)((a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = (v2 << 2) + (v2 << 4);
    while (a2->f0x4_32 != v4) {
        if (v5 == 20) {
            return 0;
        }
        a2 = ((struct s_1407ab640_0 *)(((char *)((void *)a2)) + 20));
        v5 = v5 - 20;
    }
    return a2->f0x10_8;
}

int32_t sub_143028ca0(uint64_t a1, struct s_143028ca0_1 *a2)
{
    struct s_143028ca0_32 *v1;
    uint32_t v2, v3;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141112090(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143028c10(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143028ba0(a2) == 0) {
        return 0;
    }
    v1 = (struct s_143028ca0_32 *)sub_144ef6110(a2->f0x9c_32);
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x158_32;
    if (v3 <= 3 && v3 != 1) {
        return v2;
    }
    if ((*(uint8_t *)(((char *)(sub_144ef6100(v1))) + 9) & 1) == 0) {
        v2 = 0;
    }
    return v2;
}

void class_146525ee0::vf4()
{
    this->f0x30_64 = 0;
    memset(((void *)(this->f0x48_64)), 0, (uint64_t)this->f0x40_32 << 2);
    ((struct class_1466dff20 *)((struct class_1466dff20 *)this))->vf4(); return;
}

void class_146525ee0::vf6(struct s_141699640_1 *a2)
{
    uint32_t v1, v3, v4, v9, v11, v12;
    struct s_143028d40_32 *v2;
    void *v5;
    struct s_143028d40_33 *v6;
    float v7, v8;
    struct s_143028d40_34 *v10;
    struct s_143028d40_35 *v13;
    uint64_t v14;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143028d40_33 *)sub_144fe0500(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        this->sub_143028eb0(a2); return;
    }
    v7 = v6->f0x12c_f32;
    if (v7 >= 0.0f) {
        v8 = v7 * a2->f0xc_f32;
    } else {
        v8 = -20.0f;
    }
    a2->f0xc_f32 = v8;
    if ((uint8_t)sub_1409559f0(((struct class_1463035f0 *)(v6)), 0, 1, 0) == 0) {
        this->sub_143028eb0(a2); return;
    }
    v9 = this->f0x8_32;
    if (v9 == 0x1ffff) {
        this->f0x38_8 = 1;
        this->sub_143028eb0(a2); return;
    }
    v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
    if ((~v11 & v10->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000) || v10->f0x0_64 == 0) {
        this->f0x38_8 = 1;
        this->sub_143028eb0(a2); return;
    }
    v12 = this->f0x14_32;
    if (v12 == 0) {
        this->f0x38_8 = 1;
        this->sub_143028eb0(a2); return;
    }
    v13 = (struct s_143028d40_35 *)this->f0x18_64;
    v14 = ((uint64_t)v12 << 2) + ((uint64_t)v12 << 4);
    while (v13->f0x4_32 != v9) {
        if (v14 == 20) {
            this->f0x38_8 = 1;
            this->sub_143028eb0(a2); return;
        }
        v13 = ((struct s_1430286b0_37 *)(((char *)((void *)v13)) + 20));
        v14 = v14 - 20;
    }
    if (!(a2->f0xc_f32 > v13->f0xc_f32) || a2->f0x4_32 == v9 || v13->f0x11_8 != 1) {
        this->sub_143028eb0(a2); return;
    }
    this->f0x38_8 = 1;
    this->sub_143028eb0(a2); return;
}

void class_146525ee0::sub_143028eb0(struct s_141699640_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v11, v12, v13, v22, v23, v24;
    struct s_143028eb0_32 *v2;
    void *v4, *v7, *v14;
    uint64_t v15;
    uint128_t v16, v17, v18, v19, v25, v26, v27;
    float v20;
    struct s_143028eb0_1 *v21;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = this->f0x8_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = v8 & 0x1ffff;
    v10 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2));
    if ((~v10 & v5) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    v11 = v2->f0x8_32;
    v12 = v3 * v11;
    v13 = v9 * v11;
    if (v12 == v13) {
        return;
    }
    v14 = ((char *)(v7)) + v12;
    v15 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v14)) + 156))));
    if (v15 != 0) {
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v15))))) + 8) & 0x40) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_143029100(((struct s_140001440_32 *)(v14))) != 0) {
        return;
    }
    if ((uint8_t)sub_143029140(((struct s_140001440_32 *)(v14))) != 0 || this->f0x39_8 == 0) {
        return;
    }
    v16 = *(uint128_t *)(((char *)(v7)) + v13 + 112);
    local_98 = v16;
    sub_144dc3790(&local_98, &local_d8);
    local_a8 = *(uint128_t *)(((char *)(v14)) + 112);
    sub_144dc3790(&local_a8, &local_78);
    v17 = v_fsub32x4(local_d8, local_78);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    if (v20 > 16.0f) {
        return;
    }
    v21 = (struct s_143028eb0_1 *)this->f0x30_64;
    if (v21 == NULL) {
        this->f0x30_64 = (uint64_t)a2;
        return;
    }
    v22 = v21->f0x4_32;
    if (v22 != 0x1ffff) {
        v23 = v22 & 0x1ffff;
        v24 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v23 << 2));
        if ((~v24 & v5) == 0 && (v24 & 0x7fe0000) == (v22 & 0xfffe0000)) {
            local_b8 = v16;
            sub_144dc3790(&local_b8, &local_d8);
            local_c8 = *(uint128_t *)(((char *)(v7)) + v11 * v23 + 112);
            sub_144dc3790(&local_c8, &local_88);
            v25 = v_fsub32x4(local_d8, local_88);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v20)) {
                return;
            }
        }
    }
    this->f0x30_64 = (uint64_t)a2;
    return;
}

int8_t sub_143029100(struct s_143029100_0 *a1)
{
    uint8_t v1, v4;
    struct s_143029100_32 *v2, *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143029100_32 *)sub_144fe0500(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = (struct s_143029100_32 *)sub_14296fcb0(v2->f0x8_64);
            v4 = (uint8_t)(uint64_t)v3;
        }
        v1 = (v2 != NULL) & v4;
    }
    return v1;
}

int8_t sub_143029140(struct s_143029140_0 *a1)
{
    uint8_t v1, v4;
    struct s_143029140_32 *v2, *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143029140_32 *)sub_144fe0500(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = (struct s_143029140_32 *)sub_14296fcf0(v2->f0x8_64);
            v4 = (uint8_t)(uint64_t)v3;
        }
        v1 = (v2 != NULL) & v4;
    }
    return v1;
}

void sub_143029180(struct s_143029180_0 *a1, struct s_143029180_1 *a2, void *a3)
{
    uint64_t v1, v4, v5, v6, v8, v14, v24, v28, v35;
    uint32_t v2, v9, v11, v12, v17, v18, v21, v22, v26, v30, v38, v42;
    uint128_t v3, v32, v33;
    float v7, v15;
    struct s_143029180_32 *v10;
    void *v13, *v16, *v27, *v31, *v34, *v37;
    struct s_143028ba0_0 *v19;
    struct s_143029180_33 *v20;
    struct s_143029180_34 *v23;
    struct s_143029180_35 *v25;
    struct s_143029180_36 *v29;
    struct s_143029180_38 *v36;
    struct s_143029180_39 *v39;
    struct s_143029180_40 *v40;
    bool v41;
    uint8_t v43;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((uint64_t)(sub_144efb270(a2->f0x9c_32)));
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, &local_108);
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = local_108;
        v4 = a1->f0x18_64;
        local_138 = v1;
        local_130 = (uint64_t)a3;
        v5 = v4;
        v6 = 0;
        v7 = 1.1754944e-38f;
        do {
            v8 = v5 + 4;
            v9 = *(uint32_u *)v8;
            if (v9 == 0x1ffff) goto continue_b49;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) goto continue_b49;
            if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b49;
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) goto continue_b49;
            v14 = v5 + 12;
            v15 = *(float_u *)v14;
            v16 = ((char *)(v13)) + v11 * v10->f0x8_32;
            v17 = *(uint32_u *)(((char *)(v16)) + 156);
            if ((uint8_t)sub_144db7b20(v17) != 0) goto continue_b49;
            if ((uint8_t)sub_144eb1320(v17) != 0) goto continue_b49;
            if ((uint8_t)sub_144f54fe0(((struct s_1400016d0_33 *)(v16))) != 0) goto continue_b49;
            if (-15.0f > *(float_u *)v14) goto continue_b49;
            v18 = *(uint32_u *)v8;
            if (v18 == 0x1ffff) {
                v19 = NULL;
            } else {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v21 = v18 & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                if ((~v22 & v20->f0x30_32) != 0) {
                    v19 = NULL;
                } else if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_143028ba0_0 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
                }
            }
            if ((uint8_t)sub_143028ba0(v19) == 0) goto continue_b49;
            if (*(uint8_t *)(v5 + 16) == 0) {
                v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v24 = v23->f0x0_64 + (v18 & 0x1ffff) * v23->f0x8_32;
                if ((uint8_t)sub_141147dc0(*(uint32_u *)(v24 + 160), *(uint32_u *)(v24 + 164), a2->f0xa0_32, a2->f0xa4_32) == 0) goto continue_b49;
            }
            v25 = (struct s_143029180_35 *)local_138;
            if (v25 != NULL) {
                v26 = v25->f0x1a4_32;
                if (v26 != 0) {
                    v27 = (void *)v25->f0x1a8_64;
                    v28 = 0;
                    while (*(uint32_u *)(((char *)(v27)) + v28) != v18) {
                        v28 = v28 + 4;
                        if ((uint64_t)v26 << 2 == v28) goto L_b25;
                    }
                    v15 = -10.0f;
                }
            }
        L_b25:
            v29 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v30 = v29->f0x8_32;
            v31 = (void *)v29->f0x0_64;
            local_128 = *(uint128_t *)(((char *)(v31)) + (v18 & 0x1ffff) * v30 + 112);
            sub_144dc3790(&local_128, &local_118);
            v32 = v_fsub32x4(local_118, v3);
            v33 = v_fmul32x4(v32, v32);
            if (1.44f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
                if (!(v15 > 0.0f)) {
                    v15 = v15 + -15.0f;
                } else {
                    v15 = v15 * 0.2f;
                }
            }
            v34 = ((char *)(v31)) + v30 * (*(uint32_u *)v8 & 0x1ffff);
            v35 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v34)) + 156))));
            if (v35 != 0) {
                if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v35))))) + 8) & 0x40) != 0) {
                    if ((uint32_t)sub_140668f90(((struct s_1400b2cf0_1 *)(sub_140669080(((struct s_1400016d0_33 *)(v34)), 0, 0)))) != 4) {
                        if (!(v15 > 0.0f)) {
                            v15 = v15 + -15.0f;
                        } else {
                            v15 = v15 * 0.2f;
                        }
                    }
                }
            }
            v36 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v37 = (void *)((*(uint32_u *)v8 & 0x1ffff) * v36->f0x8_32 + v36->f0x0_64);
            if ((uint8_t)sub_143a65ef0(a2, v37) != 0) {
                if (!(v15 > 0.0f)) {
                    v15 = v15 + -15.0f;
                } else {
                    v15 = v15 * 0.2f;
                }
            }
            v38 = *(uint32_u *)(((char *)(v37)) + 156);
            v39 = (struct s_143029180_39 *)sub_144e23bb0(v38);
            if (v39 != NULL) {
                if ((uint8_t)sub_14088dc30(v39->f0x10_32, v39->f0x210_32, 1) != 0) goto L_143029546;
            }
            v40 = (struct s_143029180_40 *)sub_144fa1860(v38);
            if (v40 != NULL && (((uint32_t)v40->f0xe50_64 & 2) | (uint64_t)((uint32_t)v40->f0xe40_64 & 0x8000)) != 0) {
            L_143029546:
                if (!(v15 > 0.0f)) {
                    v15 = v15 + -30.0f;
                } else {
                    v15 = v15 * 0.1f;
                }
            }
            v41 = ((v15 > v7) | (v6 == 0)) != 0;
            if (!v41) {
                v15 = v7;
            }
            v6 = v41 ? v5 : v6;
            v7 = v15;
        continue_b49:
            v5 = v5 + 20;
        } while (v5 != v4 + (uint64_t)v2 * 20);
        a3 = (void *)local_130;
        if (v6 != 0) {
            v42 = *(uint32_u *)(v6 + 4);
            a1->f0x8_32 = v42;
            v43 = *(uint8_t *)(v6 + 16);
            *(uint8_t *)a3 = v43;
            return;
        }
    }
    a1->f0x8_32 = 0x1ffff;
    v43 = 0;
    *(uint8_t *)a3 = v43;
    return;
}

void class_146525ee0::vf7(void *a2, struct s_143029610_2 *a3)
{
    uint32_t v1, v5, v9, v19, v21, v23, v27, v28, v36;
    struct s_143029610_32 *v2;
    uint64_t v3, v22, v30, v34, v37;
    void *v4, *v6;
    struct s_143029610_33 *v7;
    struct s_143029610_34 *v8;
    struct s_143029610_35 *v10;
    struct s_143029610_36 *v11;
    bool v12;
    float v13, v18, v29, v31, v32, v35, v38;
    struct s_143029610_37 *v14;
    uint128_t v15, v16, v17, v33;
    struct s_143029610_39 *v20;
    struct s_143029100_0 *v24;
    struct s_143029140_0 *v25;
    struct s_143029610_40 *v26;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    a3->f0xc_32 = 0xc1700000;
    this->f0x2e_8 = 0;
    v1 = a3->f0x4_32;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = sub_144e71090(*(uint32_u *)(v2->f0x0_64 + (v1 & 0x1ffff) * v2->f0x8_32 + 156));
    if (a2 == NULL || (uint8_t)v3 != 0) {
        return;
    }
    if (a3->f0x10_8 != 1) {
        return;
    }
    v4 = ((char *)(a2)) + 112;
    v5 = this->f0x40_32;
    v6 = (void *)this->f0x48_64;
    local_78 = *(uint128_t *)v4;
    sub_1430299f0(v5, v6, &local_78, v1);
    a3->f0xc_32 = 0;
    this->f0x2d_8 = 1;
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_140b1f2e0(((struct s_1400016d0_33 *)((a3->f0x4_32 & 0x1ffff) * v7->f0x8_32 + v7->f0x0_64)), 0, 1, 0) == 0) {
        v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v9 = *(uint32_u *)(v8->f0x0_64 + (a3->f0x4_32 & 0x1ffff) * v8->f0x8_32 + 156);
        v10 = (struct s_143029610_35 *)sub_144ef6110(v9);
        v11 = (struct s_143029610_36 *)sub_144fe0500(v9);
        v12 = v10 == NULL;
        if (!v12) {
            if (sub_144f81f90(v10->f0x128_32) != 0) {
                if ((v10->f0x158_32 & 0xfffffffe) == 2) goto L_14302974d;
            }
        }
        if (v11 != NULL) {
            if ((uint8_t)sub_141111d60(v11, 0) == 0) goto L_b12;
        L_14302974d:
            v13 = a3->f0xc_f32;
            a3->f0xc_f32 = v13 + 1000.0f;
            local_88 = *(uint128_t *)v4;
            sub_144dc3790(&local_88, &local_58);
            v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_98 = *(uint128_t *)(v14->f0x0_64 + (a3->f0x4_32 & 0x1ffff) * v14->f0x8_32 + 112);
            sub_144dc3790(&local_98, &local_68);
            v15 = v_fsub32x4(local_68, local_58);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            a3->f0xc_f32 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), -0.016f, v13 + 1010.0f);
        }
    L_b12:
        if (!v12) {
            if ((*(uint8_t *)(((char *)(sub_144ef6100(v10))) + 8) & 0x40) != 0) goto L_b29;
        }
        v18 = a3->f0xc_f32;
        a3->f0xc_f32 = v18 + 10.0f;
        v19 = a3->f0x4_32;
        if (v19 != 0x1ffff) {
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v21 = v19 & 0x1ffff;
            v22 = (uint64_t)v21 << 2;
            v23 = *(uint32_u *)(v20->f0x28_64 + v22);
            if ((~v23 & v20->f0x30_32) != 0) {
                v24 = NULL;
            } else if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                v24 = NULL;
            } else {
                v24 = (struct s_143029100_0 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
            }
            if ((uint8_t)sub_143029100(v24) != 0) goto L_b29;
            if (v19 == 0x1ffff) {
                v25 = NULL;
            } else {
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v27 = *(uint32_u *)(v26->f0x28_64 + v22);
                if ((~v27 & v26->f0x30_32) != 0) {
                    v25 = NULL;
                } else if ((v27 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                    v25 = NULL;
                } else {
                    v25 = (struct s_143029140_0 *)(v21 * v26->f0x8_32 + v26->f0x0_64);
                }
            }
        } else {
            if ((uint8_t)sub_143029100(0) != 0) goto L_b29;
            v25 = NULL;
        }
        if ((uint8_t)sub_143029140(v25) == 0) {
            a3->f0xc_f32 = v18 + 25.0f;
        }
    L_b29:
        v28 = a3->f0x8_32;
        if (v28 == 0) {
            v29 = a3->f0xc_f32 + 25.0f;
        } else {
            v30 = sub_144dc06c0(v28);
            v31 = a3->f0xc_f32;
            v32 = (float)(int64_t)(uint64_t)(uint32_t)v30 * 0.001f;
            v33 = v_select32x4(insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v32 < *(float_u *)&g_1491ad80c), 0, 32), (uint128_t)as_u32(v31 + -10.0f), (uint128_t)as_u32(v31));
            v29 = as_f32((uint32_t)v33) + f32_min_x86(10.0f, v32);
        }
        a3->f0xc_f32 = v29;
        if (v11 == NULL) {
            return;
        }
        if ((v11->f0x130_8 & 1) != 0) {
            this->f0x2e_8 = 1;
        }
        if ((uint8_t)sub_1409559f0(v11, 0, 1, 0) == 0) {
            return;
        }
        v34 = sub_1408e7d50(v11->f0x20_32);
        if (v34 == 0) {
            return;
        }
        v35 = a3->f0xc_f32 + 20.0f;
        a3->f0xc_f32 = v35;
        v36 = v11->f0x4c_32 - 1;
        if (v36 > 2) {
            return;
        }
        v37 = sub_143027460(v11->f0x3c_32, v11->f0x44_32);
        v38 = v35 + *(float_u *)(g_1463b98a0 + ((uint64_t)v36 << 2)) + (float)(int64_t)(uint64_t)(uint32_t)v37 * -100.0f / (float)(int64_t)(uint64_t)*(uint32_u *)(v34 - (v36 << 4) + 428);
    } else {
        v38 = -15.0f;
    }
    a3->f0xc_f32 = v38;
    return;
}

void sub_1430299f0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1430299f0_32 *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint32_t v6;
    void *v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)(v1->f0x0_64 + (a4 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = v2;
    sub_144dc3790(&local_78, &local_58);
    v3 = v_fsub32x4(local_48, local_58);
    v4 = f32_fma(-57.295776f, as_f32((uint32_t)as_u128(atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3)))), -90.0f);
    v5 = sub_14061ba90(v4);
    v6 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) + 360.0f), 0, 32), v5)) * 0.06666667f);
    if (((v6 < a1) & ((int32_t)v6 > -1)) == 1) {
        v7 = ((char *)(a2)) + ((uint64_t)v6 << 2);
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    }
    return;
}
