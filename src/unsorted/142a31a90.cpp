#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a31a90.h"
#include "unsorted/140003730.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400c41f0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140590d30.h"
#include "unsorted/1405910f0.h"
#include "unsorted/140591110.h"
#include "unsorted/140591190.h"
#include "unsorted/140591240.h"
#include "unsorted/140591250.h"
#include "unsorted/140591360.h"
#include "unsorted/140591410.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1405c63d0.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140787a40.h"
#include "unsorted/140787a70.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408e84e0.h"
#include "unsorted/140a78d40.h"
#include "unsorted/140ba7d50.h"
#include "unsorted/140c80b90.h"
#include "unsorted/140f2c1b0.h"
#include "unsorted/140f2c1c0.h"
#include "unsorted/141033690.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/1416ec600.h"
#include "unsorted/1418601e0.h"
#include "unsorted/141b17990.h"
#include "unsorted/141baef90.h"
#include "unsorted/141fbd330.h"
#include "unsorted/14214a090.h"
#include "unsorted/1422f3600.h"
#include "unsorted/1423018f0.h"
#include "unsorted/14230b020.h"
#include "unsorted/142a21960.h"
#include "unsorted/142a270a0.h"
#include "unsorted/142a2bcb0.h"
#include "unsorted/142a2c580.h"
#include "unsorted/142a2e820.h"
#include "unsorted/142a31800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14530d380.h"
#include "unsorted/1457988c0.h"
#include "unsorted/14585e610.h"
#include "unsorted/14587b740.h"
#include "unsorted/1458e4380.h"

void class_146313a40::vf16(struct s_140591190_1 *a2)
{
    struct s_142a31b00_0 *v1;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_140f2c1b0(&local_28);
    if (local_24 == local_28) {
        v1 = (struct s_142a31b00_0 *)this->f0x1d0_64;
        if (v1 != NULL) {
            sub_142a31b00(v1, this->f0x1c8_32);
        }
    }
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf16(a2);
    return;
}

void sub_142a31b00(struct s_142a31b00_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v19, v25, v27, v35;
    void *v2, *v6, *v14, *v23;
    uint128_t v3, v7;
    int32_t v12, v17, v18, v20, v21, v22, v26, v29, v31, v32, v33;
    struct s_142a31b00_32 *v13;
    struct s_142a31d90_0 *v15;
    struct s_142a31b00_33 *v16;
    struct s_142a31d70_0 *v24;
    struct s_142a31d70_0 *v28;
    uint8_t v30;
    uint64_t v34;

    if ((uint8_t)sub_142a31d50(a1, a2) == 0) {
        return;
    }
    v1 = a1->f0x1c8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1d0_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 208;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 12) != a2) goto continue_142a31b83;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = *(uint32_u *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 208 + (uint64_t)(v10 & 0xf) * 12 + 24);
                v13 = (struct s_142a31b00_32 *)a1->f0x210_64;
                if (v13 == NULL) {
                    v14 = NULL;
                } else {
                    v14 = (void *)sub_140591360(((void *)(v13->f0x8_64)));
                }
                v15 = (struct s_142a31d90_0 *)VCALL(v14, 23)(v14);
                v16 = (struct s_142a31b00_33 *)sub_1408e84e0(v14);
                if (((v16 == NULL) | (v15 == NULL)) != 0) {
                    sub_142a31eb0(a1, (uint32_t)v12); return;
                }
                v17 = v16->f0x1e0_32;
                v18 = v16->f0x1e4_32;
                v19 = v16->f0x16c_32;
                v20 = ~(v17 >> 31) & v17;
                if (v19 == 0) {
                    v21 = 0;
                    v22 = v18 >= v20 ? v20 : v18;
                } else {
                    v23 = (void *)v16->f0x170_64;
                    v24 = ((struct s_14050c330_0 *)(*(ptr_u *)v23));
                    if (v24 == NULL) {
                        v25 = v19;
                        v21 = 0;
                    } else {
                        v26 = (uint32_t)sub_142a31d70(v24);
                        v21 = ~(v26 >> 31) & v26;
                        v27 = v16->f0x16c_32;
                        if (v27 == 0) {
                            v22 = v18 >= v20 ? v20 : v18;
                            goto L_b24;
                        }
                        v25 = v27;
                        v23 = (void *)v16->f0x170_64;
                    }
                    v28 = ((struct s_14050c330_0 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)(v25 - 1) << 3))));
                    if (v28 == NULL) {
                        v22 = v18 >= v20 ? v20 : v18;
                    } else {
                        v29 = (uint32_t)sub_142a31d70(v28) + 1;
                        v22 = ~(v29 >> 31) & v29;
                    }
                }
            L_b24:
                if (v22 <= v21) {
                    if (v22 >= v21) goto L_142a31ccc;
                    if (v12 < v20 && v12 >= v21) {
                        v30 = 0;
                        a1->f0x22d_8 = v30;
                        sub_142a31eb0(a1, (uint32_t)v12); return;
                    }
                    if (v12 <= -1) goto L_142a31ccc;
                } else if (v12 < v21) goto L_142a31ccc;
                if (v12 < v22) {
                    v30 = 0;
                    a1->f0x22d_8 = v30;
                    sub_142a31eb0(a1, (uint32_t)v12); return;
                }
            L_142a31ccc:
                v30 = 1;
                v31 = v12 - (v16->f0x16c_32 >> 1);
                v32 = ~(v31 >> 31) & v31;
                v33 = v32 <= v12 ? v32 : 0;
                v34 = (uint32_t)(v33 - v21);
                if (v33 != v21) {
                    if ((uint8_t)sub_14585ea20(v15) == 0) {
                        sub_142a31de0(v15, (uint32_t)v33);
                    } else {
                        sub_142a31d90(v15, (uint32_t)v33);
                    }
                    sub_142a31e30(v16, v34);
                }
                a1->f0x22d_8 = v30;
                sub_142a31eb0(a1, (uint32_t)v12); return;
            continue_142a31b83:
                v35 = (v9 - 1) & v9;
                v9 = v35;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

int8_t sub_142a31d50(struct s_142a31d50_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x228_32;
    if (v1 != a2) {
        a1->f0x228_32 = a2;
    }
    return v1 != a2;
}

int32_t sub_142a31d70(struct s_142a31d70_0 *a1)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return sub_142a2d4f0(((void *)(a1->f0xf8_64)));
}

void sub_142a31d90(struct s_142a31d90_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 64)(v1);
    }
    v3 = v2 - 1;
    v4 = a2 < v3 ? a2 : v3;
    a1->f0x18_64 = v4;
    a1->f0x14_32 = (uint32_t)sub_142a324a0(a1, 1, v4, v2);
    return;
}

void sub_142a31de0(struct s_142a31de0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 65)(v1);
    }
    v3 = v2 - 1;
    v4 = a2 < v3 ? a2 : v3;
    a1->f0x20_64 = v4;
    a1->f0x10_32 = (uint32_t)sub_142a324a0(a1, 0, v4, v2);
    return;
}

void sub_142a31e30(struct s_142a31e30_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_141b19f00_0 *v2;
    uint8_t local_28[21];

    v1 = (void *)sub_142a32210(a1);
    if (v1 != NULL) {
        VCALL(v1, 118)(v1, a2);
    }
    if (a1->f0x1e0_32 <= a1->f0x1e4_32) {
        sub_142a32230(a1, a2); return;
    }
    v2 = (struct s_141b19f00_0 *)sub_140787a40();
    *(uint64_u *)&local_28[8] = a1->f0x1d0_64;
    *(ptr_u *)local_28 = (void *)&g_1463171c0;
    *(uint32_u *)&local_28[16] = a2;
    *(uint8_t *)&local_28[20] = 1;
    sub_141b19f00(v2, ((struct s_141b19f00_1 *)(local_28)));
    return;
}

void sub_142a31eb0(struct s_142a31eb0_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[16];
    uint8_t local_20[32];

    local_34 = a2;
    *(ptr_u *)local_30 = &local_34;
    *(ptr_u *)&local_30[8] = a1;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142a31f10;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142a31fc0(((struct s_140003ab0_36 *)(a1->f0x210_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_142a31f10(struct s_142a31f10_0 *a1, struct s_142a31f10_1 *a2, uint32_t a3)
{
    struct s_142a31f10_32 *v1;
    struct s_142a31f10_33 *v2;
    uint32_t v3;
    struct s_142a31f10_35 *v4;
    uint8_t local_30[16];

    v1 = (struct s_142a31f10_32 *)a1->f0x8_64;
    v2 = (struct s_142a31f10_33 *)sub_142a2bcb0(((void *)(a2->f0xf8_64)));
    v3 = *(uint32_u *)a1->f0x0_64;
    if (v2 == NULL) {
        if (v3 != a3) {
            sub_142a320b0(((struct s_140c80c60_32 *)(a2)), 0); return;
        }
    } else if (((v3 == a3) | (v2->f0x18_32 == v3)) == 0) {
        sub_142a320b0(((struct s_140c80c60_32 *)(a2)), 0); return;
    }
    if ((uint8_t)sub_142a320b0(((struct s_140c80c60_32 *)(a2)), 1) != 0 || v1->f0x22d_8 == 1) {
        v4 = (struct s_142a31f10_35 *)sub_142a32120(((struct s_142a32120_0 *)(sub_140591360(((void *)(*(uint64_u *)(v1->f0x210_64 + 8)))))));
        if (v4 != NULL) {
            *(ptr_u *)local_30 = (void *)&g_14631bec0;
            *(ptr_u *)&local_30[8] = a2;
            sub_14530e210(((struct s_140669d40_32 *)(v4->f0x78_64)), local_30);
        }
    }
    return;
}

void sub_142a31fc0(struct s_142a31fc0_0 *a1, struct s_142a31fc0_1 *a2)
{
    struct s_142a31fc0_32 *v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_142a31fc0_32 *)sub_140591360(((void *)(a1->f0x8_64)));
    }
    if (v1->f0x16c_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x170_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b10;
        v4 = sub_142a32040(v3);
        if (v4 == 0) goto continue_b10;
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(v4, (uint32_t)v2);
        } else {
            ((fn_t)v6)(v5, v4, (uint32_t)v2);
        }
    continue_b10:
        v2 = v2 + 1;
    } while (v2 < v1->f0x16c_32);
    return;
}

uint64_t sub_142a32040(void *a1)
{
    uint8_t local_14[4];

    sub_142a32080(local_14);
    return (uint8_t)VCALL(a1, 3)(a1, local_14)   != 0 ? (uint64_t)a1 : 0;
}

void sub_142a32080(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975680;
    return;
}

uint64_t sub_142a32090(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782a4 : 0;
}

int8_t sub_142a320b0(struct s_142a320b0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint8_t local_38[17];

    v1 = a1->f0x1c1_8;
    if (v1 == a2) {
        return v1 != a2;
    }
    a1->f0x1c1_8 = a2;
    if (a2 == 0) {
        ((struct class_146315380 *)((struct class_146315380 *)local_38))->ctor(a1);
        *(ptr_u *)local_38 = (void *)&g_146317340;
        *(uint8_t *)&local_38[16] = 0;
    } else {
        ((struct class_146315380 *)((struct class_146315380 *)local_38))->ctor(a1);
        *(ptr_u *)local_38 = (void *)&g_146317300;
    }
    sub_140591110(((struct s_14050c330_0 *)(a1)), ((uint64_t)(local_38)));
    return v1 != a2;
}

void *sub_142a32120(struct s_142a32120_0 *a1)
{
    for (;;) {
        if ((uint8_t)sub_14230b110(((struct s_140590fa0_0 *)(a1)), 1) != 0) break;
        a1 = (struct s_142a32120_0 *)a1->f0x70_64;
        if (a1 == NULL) break;
    }
    return (void *)a1;
}

int8_t class_14631bec0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141860aa0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a321e0(v1);
    }
    return 1;
}

void *class_14631bec0__vf1(uint64_t a1, void *a2)
{
    sub_141860aa0(a2);
    return a2;
}

void *class_14631bec0__vf2(uint64_t a1, void *a2)
{
    sub_142a321c0(a2);
    return a2;
}

void sub_142a321c0(void *a1)
{
    sub_142a321d0(a1); return;
}

void sub_142a321d0(void *a1)
{
    *(uint32_u *)a1 = 0x5846528e;
    return;
}

int8_t sub_142a321e0(uint32_t a1)
{
    uint32_t local_14;

    sub_142a321d0(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}

void *sub_142a32210(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = VCALL(a1, 23)(a1);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

void sub_142a32230(struct s_142a32230_0 *a1, int32_t a2)
{
    uint32_t v1, v2, v6, v9, v11, v13, v16;
    int32_t v3, v4, v10;
    uint64_t v5, v7, v12, v14;
    struct s_14105bca0_1 *v8;
    struct s_14105bca0_1 *v15;

    v1 = a1->f0x1ec_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = a1->f0x16c_32;
    v3 = -a2;
    v4 = v3 > -1 ? v3 : a2;
    if (a2 < 0) {
        v5 = (uint32_t)(v4 - 1);
        v6 = (a2 > v3 ? a2 : v3) + 1;
        for (;;) {
            v7 = sub_142301ee0((uint32_t)(v2 - v1 + v5), v2);
            v8 = (struct s_14105bca0_1 *)sub_14059a980(((struct s_14050c330_0 *)(*(uint64_u *)(a1->f0x170_64 + ((uint64_t)(uint32_t)v7 << 3)))), 0, 1);
            sub_14105b8c0(((struct s_14050c330_0 *)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v5))), 0, v8);
            v9 = v6 - 1;
            if (v9 <= 1) {
                return;
            }
            v5 = v5 - 1;
            v6 = v9;
        }
    }
    v10 = a2 > v3 ? a2 : v3;
    v11 = v1 - v10;
    v12 = (int32_t)(v2 - v4);
    v13 = v10 + 1;
    do {
        v14 = sub_142301ee0(v11, v2);
        v15 = (struct s_14105bca0_1 *)sub_14059a980(((struct s_14050c330_0 *)(*(uint64_u *)(a1->f0x170_64 + ((uint64_t)(uint32_t)v14 << 3)))), 0, 1);
        sub_14105b8c0(((struct s_14050c330_0 *)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v12))), 0, v15);
        v16 = v13 - 1;
        v11 = v11 + 1;
        v12 = v12 + 1;
        v13 = v16;
    } while (v13 > 1);
    return;
}

void class_1463171c0::vf8(struct s_14214a090_0 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146317210;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x0_64 = (uint64_t)&g_1463171c0;
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_8 = this->f0x14_8;
    }
    return;
}

int8_t class_1463168c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140ba7e30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a32420(v1);
    }
    return 1;
}

void *class_1463168c0__vf1(uint64_t a1, void *a2)
{
    sub_140ba7e30(a2);
    return a2;
}

void *sub_142a323e0(uint64_t a1, void *a2)
{
    sub_142a32400(a2);
    return a2;
}

void sub_142a32400(void *a1)
{
    sub_142a32410(a1); return;
}

void sub_142a32410(void *a1)
{
    *(uint32_u *)a1 = 0xfabe9717;
    return;
}

int8_t sub_142a32420(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a32410(&local_14);
    if (local_14 == a1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v1 = class_146315380__vf0(((uint64_t)((struct class_146315380 *)&local_14)), &local_18);
    }
    return v1;
}

int8_t class_146316740__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140ba7e40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a32420(v1);
    }
    return 1;
}

void *class_146316740__vf1(uint64_t a1, void *a2)
{
    sub_140ba7e40(a2);
    return a2;
}

float sub_142a324a0(struct s_142a324a0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v7;
    float v4, v8;
    uint128_t v5, v9;
    uint32_t v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a3 < a4 ? a3 : a4;
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return 0.0f;
    }
    if (a2 == 0) {
        v3 = 1;
        v4 = 0.0f;
        for (;;) {
            v5 = VCALL(v1, 70)(v1, v3 - 1, a1->f0x18_64);
            v1 = (void *)a1->f0x8_64;
            v4 = as_f32((uint32_t)v5) + v4;
            v6 = as_u32(v4);
            if (v1 == NULL) {
                return as_f32(v6);
            }
            if (v3 >= v2) {
                return as_f32(v6);
            }
            v3 = v3 + 1;
        }
    } else {
        v7 = 1;
        v8 = 0.0f;
    }
    for (;;) {
        v9 = VCALL(v1, 69)(v1, a1->f0x20_64, v7 - 1);
        v1 = (void *)a1->f0x8_64;
        v8 = as_f32((uint32_t)v9) + v8;
        v6 = as_u32(v8);
        if (v1 == NULL) {
            return as_f32(v6);
        }
        if (v7 < v2) {
            v7 = v7 + 1;
        } else {
            break;
        }
    }
    return as_f32(v6);
}

void sub_142a32550(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975710;
    return;
}

uint64_t sub_142a32560(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782ac : 0;
}

uint64_t sub_142a32580(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782a8 : 0;
}

struct class_14659e650 *class_146313650__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975670));
}

void sub_142a325b0(void)
{
    struct class_146313650 *v1;

    v1 = (struct class_146313650 *)sub_144d9c160(480);
    if (v1 != NULL) {
        ((struct class_146313650 *)(v1))->ctor();
    }
    return;
}

void sub_142a325e0(uint64_t a1, struct class_146313650 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146313650 *)(a2))->ctor(); return;
}

struct class_146313650 *class_146313650::ctor()
{
    memset(this, 0, 456);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->ctor();
    this->vt = ((struct class_146313650_vtbl *)((void *)&g_146313650));
    this->f0x8_64 = (uint64_t)&g_1463139b0;
    this->f0x10_64 = (uint64_t)&g_1463139c0;
    this->f0x18_64 = (uint64_t)&g_1463139d0;
    this->f0x20_64 = (uint64_t)&g_1463139e0;
    this->f0x28_64 = (uint64_t)&g_1463139f0;
    this->f0x1c8_32 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_8 = 0;
    return this;
}

void sub_142a32680(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 40;
    ((struct class_146310470 *)((struct class_146310470 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142a326c0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    ((struct class_146310470 *)((struct class_146310470 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142a32700(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    ((struct class_146310470 *)((struct class_146310470 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142a32740(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    ((struct class_146310470 *)((struct class_146310470 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142a32780(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 8;
    ((struct class_146310470 *)((struct class_146310470 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_146313650 *class_146313650::deleting_dtor(uint32_t a2)
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_146313650__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a32080(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fd20(v1);
    }
    return 1;
}

void *class_146313650__vf4(uint64_t a1, void *a2)
{
    sub_142a32080(a2);
    return a2;
}

void class_146313650::vf16(struct s_140591190_1 *a2)
{
    struct s_142a329b0_0 *v1, *v2, *v4;
    uint32_t v3, v5;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_38);
    sub_140f2c1b0(&local_24);
    if (local_38 != local_24) {
        VCALL(a2, 1)(a2, &local_38);
        sub_140f2c1c0(&local_28);
        if (local_38 != local_28) {
            VCALL(a2, 1)(a2, &local_38);
            sub_140591240(&local_2c);
            if (local_38 != local_2c) {
                VCALL(a2, 1)(a2, &local_38);
                sub_140591250(&local_30);
                if (local_38 != local_30) {
                    if (this->f0x1d8_8 == 1) {
                        VCALL(a2, 1)(a2, &local_38);
                        sub_141860ad0(&local_34);
                        if (local_38 == local_34) {
                            v1 = (struct s_142a329b0_0 *)this->f0x1d0_64;
                            if (v1 != NULL) {
                                sub_142a32a00(v1, this->f0x1c8_32);
                            }
                        }
                    }
                } else {
                    this->f0x1d8_8 = 0;
                }
            } else {
                this->f0x1d8_8 = 1;
            }
        } else {
            v2 = (struct s_142a329b0_0 *)this->f0x1d0_64;
            if (v2 != NULL) {
                v3 = this->f0x1c8_32;
                if (v3 != 0) {
                    sub_142a329b0(v2, v3);
                }
            }
        }
    } else {
        v4 = (struct s_142a329b0_0 *)this->f0x1d0_64;
        if (v4 != NULL) {
            v5 = this->f0x1c8_32;
            if (v5 != 0) {
                sub_142a329a0(v4, v5);
            }
        }
    }
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf16(a2);
    return;
}

void sub_142a329a0(struct s_142a32ae0_0 *a1, uint32_t a2)
{
    sub_142a32ae0(a1, a2); return;
}

void sub_142a329b0(struct s_142a329b0_0 *a1, uint32_t a2)
{
    struct s_142a329b0_32 *v1;

    if (a1->f0x228_32 == a2) {
        a1->f0x22c_16 = 1;
        v1 = (struct s_142a329b0_32 *)sub_14076bf80(((struct s_14050c330_0 *)(a1)));
        if (v1 != NULL) {
            sub_14076bfc0(v1->f0x12e4_32, ((void *)(v1->f0x12f8_64)), a1->f0x130_32, 1); return;
        }
    }
    return;
}

void sub_142a32a00(struct s_142a32a00_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    if (a1->f0x228_32 != a2 || a1->f0x210_64 == 0 || a1->f0x22d_8 != 1) {
        return;
    }
    v1 = a1->f0x1c8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1d0_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 208;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 12) != a2) goto continue_142a32a90;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                sub_142a31eb0(a1, *(uint32_u *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 208 + (uint64_t)(v10 & 0xf) * 12 + 24)); return;
            continue_142a32a90:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_142a32ae0(struct s_142a32ae0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    if ((uint8_t)sub_142a31d50(a1, a2) == 0) {
        return;
    }
    a1->f0x22d_8 = 0;
    v1 = a1->f0x1c8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1d0_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 208;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 12) != a2) goto continue_142a32b62;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                sub_142a32bc0(((struct s_142a32bc0_0 *)(a1)), *(uint32_u *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 208 + (uint64_t)(v10 & 0xf) * 12 + 20)); return;
            continue_142a32b62:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_142a32bc0(struct s_142a32bc0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[32];
    uint8_t local_30[32];

    local_54 = a2;
    v1 = (void *)sub_140591360(((void *)(*(uint64_u *)(a1->f0x220_64 + 8))));
    *(ptr_u *)local_30 = &local_58;
    *(ptr_u *)&local_30[8] = &local_54;
    *(ptr_u *)&local_30[16] = a1;
    *(ptr_u *)&local_30[24] = v1;
    *(ptr_u *)local_50 = local_30;
    local_58 = 0;
    *(ptr_u *)&local_50[8] = (void *)sub_142a32c40;
    *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_14059c060(v1, ((uint64_t)(local_50)));
    return;
}

void sub_142a32c40(struct s_142a32c40_0 *a1, void *a2)
{
    struct s_142a320b0_0 *v1;
    struct s_140591110_0 *v2;
    void *v3;
    uint8_t local_20[16];

    v1 = (struct s_142a320b0_0 *)sub_142a32cc0(a2);
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)a1->f0x0_64 != *(uint32_u *)a1->f0x8_64) {
        sub_142a320b0(v1, 0);
    } else if ((uint8_t)sub_142a320b0(v1, 1) != 0) {
        v2 = (struct s_140591110_0 *)sub_142a32120(((struct s_142a32120_0 *)(a1->f0x18_64)));
        if (v2 != NULL) {
            *(ptr_u *)local_20 = (void *)&g_14631bec0;
            *(ptr_u *)&local_20[8] = v1;
            sub_140591110(v2, ((uint64_t)(local_20)));
        }
    }
    v3 = (void *)a1->f0x0_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    return;
}

void *sub_142a32cc0(void *a1)
{
    uint8_t local_14[4];

    sub_142a32550(local_14);
    return (uint8_t)VCALL(a1, 3)(a1, local_14)   != 0 ? a1 : NULL;
}

struct class_14659e650 *class_146313280__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975610));
}

void sub_142a32d10(void)
{
    struct class_146313280 *v1;

    v1 = (struct class_146313280 *)sub_144d9c160(560);
    if (v1 != NULL) {
        ((struct class_146313280 *)(v1))->ctor();
    }
    return;
}

void sub_142a32d40(uint64_t a1, struct class_146313280 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146313280 *)(a2))->ctor(); return;
}

void sub_142a32d50(uint64_t a1, struct s_142a32d60_0 *a2)
{
    sub_142a32d60(a2); return;
}

void sub_142a32d60(struct s_142a32d60_0 *a1)
{
    void *v1, *v2, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21;
    uint32_t v4;
    uint64_t v5;
    uint64_t local_20;

    v1 = (void *)a1->f0x220_64;
    if (v1 != NULL) {
        sub_14587b740(v1, a1->f0x218_16);
    }
    a1->f0x220_64 = 0;
    v2 = (void *)a1->f0x210_64;
    if (v2 != NULL) {
        sub_14587b740(v2, a1->f0x208_16);
    }
    a1->f0x210_64 = 0;
    a1->f0x1f0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x200_64)));
    a1->f0x1d8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x1e8_64)));
    v3 = (void *)a1->f0x1d0_64;
    v4 = a1->f0x1c8_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 208;
        } while ((uint64_t)v4 * 208 != v5);
        v3 = (void *)a1->f0x1d0_64;
    }
    a1->f0x1cc_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    sub_144fd9d80(local_20);
    a1->f0x1d0_64 = 0;
    a1->f0x1c8_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x1d0_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)a1))->dtor();
    return;
}

struct class_146313280 *class_146313280::ctor()
{
    memset(this, 0, 456);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->ctor();
    this->vt = ((struct class_146313280_vtbl *)((void *)&g_146313280));
    this->f0x8_64 = (uint64_t)&g_1463135e0;
    this->f0x10_64 = (uint64_t)&g_1463135f0;
    this->f0x18_64 = (uint64_t)&g_146313600;
    this->f0x20_64 = (uint64_t)&g_146313610;
    this->f0x28_64 = (uint64_t)&g_146313620;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1d8_64 = (uint64_t)&g_146317120;
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    this->f0x1f0_64 = (uint64_t)&g_146317120;
    this->f0x210_64 = 0;
    this->f0x220_64 = 0;
    this->f0x226_64 = 0;
    return this;
}

void sub_142a32ff0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 40;
    sub_142a32d60(((struct s_142a32d60_0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142a33030(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    sub_142a32d60(((struct s_142a32d60_0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142a33070(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    sub_142a32d60(((struct s_142a32d60_0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142a330b0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    sub_142a32d60(((struct s_142a32d60_0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142a330f0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 8;
    sub_142a32d60(((struct s_142a32d60_0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_146313280 *class_146313280::deleting_dtor(uint32_t a2)
{
    sub_142a32d60(((struct s_142a32d60_0 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_146313280__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a33d00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fd20(v1);
    }
    return 1;
}

void *class_146313280__vf4(uint64_t a1, void *a2)
{
    sub_142a33d00(a2);
    return a2;
}

int32_t class_146313280__vf6(void)
{
    return 560;
}

void class_146313280::vf16(struct s_140591190_1 *a2)
{
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_140591240(&local_28);
    if (local_24 == local_28) {
        sub_142a33570(this);
    }
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf16(a2);
    return;
}

void class_146313280::vf25()
{
    void *v1, *v3;
    int32_t v2;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[32];

    if (this->f0x22c_8 != 1) {
        return;
    }
    v1 = (void *)sub_140591360(((void *)(*(uint64_u *)(this->f0x210_64 + 8))));
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_142a33540;
    local_40 = (uint64_t)&local_44;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    local_44 = 0xffffffff;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_14059c060(v1, ((uint64_t)(local_38)));
    v2 = local_44;
    if (v2 == -1) {
        return;
    }
    v3 = (void *)this->f0x1d0_64;
    v4 = this->f0x1c8_32 << 4;
    v5 = v4;
    for (;;) {
    continue_b3:
        if (v4 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v4 == v7) {
                    v6 = v4;
                    break;
                }
                v6 = v7;
            }
        }
        if ((v5 & 0xf) * 12 + (uint64_t)(v5 >> 4) * 208 == (v6 & 0xf) * 12 + (uint64_t)(v6 >> 4) * 208) break;
        v8 = v5;
        v9 = v8;
        for (;;) {
            v10 = v9 - 1;
            if (v9 == 0) {
                v11 = 0;
                break;
            }
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v10 >> 4) * 208 + (v10 & 0xf)))) {
                v11 = v10;
                break;
            }
            v9 = v10;
        }
        for (;;) {
            v12 = v8 - 1;
            if (v8 == 0) {
                v13 = 0;
                break;
            }
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 208 + (v12 & 0xf)))) {
                v13 = v12;
                break;
            }
            v8 = v12;
        }
        if (*(int32_u *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v13 & 0xf) * 12 + 24) <= v2) {
            sub_142a32ae0(this, *(uint32_u *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 208 + (uint64_t)(v11 & 0xf) * 12 + 16));
            break;
        }
        for (;;) {
            v14 = v5 - 1;
            if (v5 == 0) break;
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 208 + (v14 & 0xf)))) {
                v5 = v14;
                goto continue_b3;
            }
            v5 = v14;
        }
        v5 = 0;
    }
    this->f0x22c_8 = 0;
    return;
}

void class_146313280::vf51()
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    v1 = this->f0x1c8_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x1d0_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 208;
        } while ((uint64_t)v1 * 208 != v3);
    }
    this->f0x1cc_32 = 0;
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 536)), 0);
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 520)), 0); return;
}

void sub_142a33540(void *a1, struct s_142a33540_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140c80c60(a2) != 0) {
        v1 = sub_142a2d4f0(((void *)(a2->f0xf8_64)));
        *(uint32_u *)*(uint64_u *)a1 = v1;
    }
    return;
}

void sub_142a33570(struct class_146313280 *a1)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_140591360(sub_1411cf280(((struct s_14050c330_0 *)(a1)), ((char *)((void *)a1)) + 472))));
    if (v1 != 0) {
        sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 520)), ((void *)(v1 + 216)));
        sub_142a33600(a1);
    }
    v2 = ((uint64_t)(sub_140591360(sub_1411cf280(((struct s_14050c330_0 *)(a1)), ((char *)((void *)a1)) + 496))));
    if (v2 == 0) {
        return;
    }
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 536)), ((void *)(v2 + 216)));
    sub_142a33650(a1); return;
}

void sub_142a33600(struct class_146313280 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142a33bb0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142a31fc0(((struct s_140003ab0_36 *)(a1->f0x210_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_142a33650(struct class_146313280 *a1)
{
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_142a336b0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_30 = (uint64_t)a1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14059c060(sub_140591360(((void *)(*(uint64_u *)(a1->f0x220_64 + 8)))), ((uint64_t)(local_28)));
    return;
}

uint64_t sub_142a336b0(void *a1, struct s_142a33830_0 *a2)
{
    struct s_142a336b0_32 *v1;
    struct s_142a336b0_33 *v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v14, v19, v21, v22;
    void *v5, *v9, *v17, *v18;
    uint128_t v6, v10;
    uint64_t v15, v16, v20, v23, v24;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = ((struct s_1416ec790_32 *)(*(ptr_u *)a1));
    v2 = (struct s_142a336b0_33 *)sub_142a32cc0(a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v2->f0x1d0_64 != 0) {
        return (uint64_t)v2;
    }
    sub_142a33820(v2, v1);
    v3 = v2->f0x1c8_32;
    local_44 = v3;
    v4 = v1->f0x1c8_32;
    if (v4 != 0) {
        v5 = (void *)v1->f0x1d0_64;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = v3 >> 7;
        for (;;) {
            v8 = v7 & (v4 - 1);
            v9 = ((char *)(v5)) + (uint64_t)v8 * 208;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 12) != v3) goto continue_142a33757;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b13;
                    v15 = sub_142a33830(a2);
                    v16 = (uint64_t)v5 + (uint64_t)(v14 >> 4) * 208 + (uint64_t)(v13 & 0xf) * 12;
                    v17 = (void *)(v16 + 20);
                    *(uint32_u *)v17 = v15;
                    v18 = (void *)(v16 + 24);
                    if (*(uint32_u *)v18 != -1) {
                        return v15;
                    }
                    *(uint32_u *)v18 = v2->f0x1cc_32;
                    return (uint64_t)v17;
                continue_142a33757:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b13:
    v20 = sub_142a33830(a2);
    v21 = v2->f0x1cc_32;
    v2 = (struct s_142a336b0_33 *)sub_142a33880(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 456)), ((uint64_t)(local_40)), ((uint64_t)(&local_44)));
    if (*(uint8_t *)&local_40[16] == 1) {
        v22 = *(uint32_u *)&local_40[12];
        v23 = v22 & 0xf;
        v24 = (uint64_t)(v22 >> 4) * 208 + *(uint64_u *)local_40 + v23 * 12;
        *(uint32_u *)(v24 + 16) = v3;
        *(uint32_u *)(v24 + 20) = v20;
        *(uint32_u *)(((char *)((void *)(v24 + 20))) + 4) = v21;
        v2 = (struct s_142a336b0_33 *)(v23 * 3);
    }
    return (uint64_t)v2;
}

void sub_142a33820(struct s_142a33820_0 *a1, void *a2)
{
    a1->f0x1d0_64 = (uint64_t)a2;
    return;
}

int32_t sub_142a33830(struct s_142a33830_0 *a1)
{
    struct s_142a33830_32 *v1;
    struct s_142a33830_33 *v2;
    uint32_t v3;

    v1 = (struct s_142a33830_32 *)sub_142a2bcb0(((void *)(a1->f0xf8_64)));
    if (v1 == NULL) {
        v2 = (struct s_142a33830_33 *)a1->f0x70_64;
        if (v2 != NULL) {
            return sub_1405918f0(v2->f0x16c_32, ((void *)(v2->f0x170_64)), a1);
        }
        v3 = 0xffffffff;
    } else {
        v3 = v1->f0x18_32;
    }
    return v3;
}

int32_t sub_142a33880(struct s_142a33880_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v26, v27, v29, v44, v45, v49;
    void *v2, *v9, *v25, *v39, *v41, *v42, *v47, *v51;
    uint8_t v7;
    uint128_t v10, v48;
    struct s_142a33880_32 *v19;
    struct s_142a33880_33 *v28;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v43, v46, v50;
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 12) != v6) goto continue_142a3392d;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 208 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b31;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b31:
                        v19 = (struct s_142a33880_32 *)local_70;
                        v19->f0x8_32 = v14;
                        v19->f0xc_32 = v16;
                        v19->f0x10_8 = 0;
                        v19->f0x0_64 = (uint64_t)v2;
                        return v16;
                    continue_142a3392d:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v16 = v24;
                } else {
                    v16 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v16 >> 4) * 208 + (v16 & 0xf)))) break;
                        v27 = v16 + 1;
                        if (v26 == v27) {
                            v16 = v26;
                            break;
                        }
                        v16 = v27;
                    }
                }
                v28 = (struct s_142a33880_33 *)local_70;
                v28->f0x0_64 = (uint64_t)v25;
                v28->f0x8_32 = v26;
                v28->f0xc_32 = v16;
                v28->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 208;
        sub_144fc9930(local_68, 0);
        v37 = sub_144d9c140(16, v36);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 208;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = ((char *)(v39)) + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (void *)a1->f0x8_64;
                    v43 = (uint64_t)v39 + 16 + v40 * 12;
                    v44 = *(uint32_u *)v43;
                    v45 = a1->f0x0_32 - 1;
                    v46 = (v44 >> 7) & v45;
                    for (;;) {
                        v47 = ((char *)(v42)) + v46 * 208;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v44 & 0x7f;
                    v51 = ((char *)(v47)) + v50 * 12;
                    *(uint32_u *)(((char *)(v51)) + 24) = *(uint32_u *)(v43 + 8);
                    *(uint64_u *)(((char *)(v51)) + 16) = *(uint64_u *)v43;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = ((char *)(v39)) + 208;
            } while ((uint64_t)v39 != (uint64_t)v4 * 208 + (uint64_t)v2);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return v16;
}

void sub_142a33bb0(void *a1, struct s_142a33bb0_1 *a2)
{
    struct s_142a33bb0_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v14, v16;
    void *v4, *v8;
    uint128_t v5, v9;
    uint64_t v15, v17;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a2->f0x1d0_64 != 0) {
        return;
    }
    v1 = ((struct s_1416ec790_32 *)(*(ptr_u *)a1));
    sub_142a33820(a2, v1);
    v2 = a2->f0x1c8_32;
    local_4c = v2;
    v3 = v1->f0x1c8_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x1d0_64;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = v2 >> 7;
        for (;;) {
            v7 = v6 & (v3 - 1);
            v8 = ((char *)(v4)) + (uint64_t)v7 * 208;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 12) != v2) goto continue_142a33c45;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b11;
                    *(uint32_u *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12 + 24) = (uint32_t)sub_142a33830(((struct s_14050c330_0 *)(a2)));
                    return;
                continue_142a33c45:
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b11:
    v15 = (uint32_t)sub_142a33830(((struct s_14050c330_0 *)(a2)));
    sub_142a33880(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 456)), ((uint64_t)(local_48)), ((uint64_t)(&local_4c)));
    if (*(uint8_t *)&local_48[16] == 1) {
        v16 = *(uint32_u *)&local_48[12];
        v17 = (uint64_t)(v16 >> 4) * 208 + *(uint64_u *)local_48 + (uint64_t)(v16 & 0xf) * 12;
        *(uint32_u *)(v17 + 16) = v2;
        *(uint64_u *)(v17 + 20) = (v15 << 32) | 0xffffffff;
    }
    return;
}

void sub_142a33d00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975620;
    return;
}
