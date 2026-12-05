#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004810.h"
#include "unsorted/140005a50.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140049600.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14006a390.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140077680.h"
#include "unsorted/140077e40.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400947e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14011d940.h"
#include "unsorted/140155240.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402895d0.h"
#include "unsorted/1402895e0.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1404e1ec0.h"
#include "unsorted/14051ab40.h"
#include "unsorted/140686620.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/1407558c0.h"
#include "unsorted/1407d8c10.h"
#include "unsorted/1408830e0.h"
#include "unsorted/140a153d0.h"
#include "unsorted/140a7e890.h"
#include "unsorted/140aef580.h"
#include "unsorted/140b9a830.h"
#include "unsorted/140d6e920.h"
#include "unsorted/141046f40.h"
#include "unsorted/1410e1170.h"
#include "unsorted/14156afd0.h"
#include "unsorted/142e35410.h"
#include "unsorted/14311f0d0.h"
#include "unsorted/143127240.h"
#include "unsorted/144a0b140.h"
#include "unsorted/144a63920.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd09e0.h"
#include "unsorted/144dd0a60.h"
#include "unsorted/144e24640.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e2f3b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ed2800.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f579b0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe3840.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145069f10.h"
#include "unsorted/14509a740.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145118ec0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451c04d0.h"
#include "unsorted/1451ea970.h"
#include "unsorted/145229b60.h"
#include "unsorted/145264da0.h"
#include "unsorted/1452d4fd0.h"
#include "unsorted/1456b1080.h"
#include "unsorted/1456b1090.h"

void sub_1451b9cb0(struct s_1451b9cb0_0 *a1, struct s_1451b9cb0_1 *a2)
{
    struct s_1451b9cb0_32 *v1, *v5, *v9;
    struct s_1451b9cb0_33 *v2;
    uint128_t v3;
    uint32_t v4, v7, v8, v10, v11;
    struct s_1402f6db0_1 *v6;
    uint64_t v12, v13;
    void *v14, *v15;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[39];

    v1 = (struct s_1451b9cb0_32 *)a1->f0x100_64;
    v2 = (struct s_1451b9cb0_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    VCALL(v1, 138)(v1, &local_68, 0);
    v3 = local_68;
    local_7c = 0x42700000;
    v4 = v2->f0x10a8_32;
    *(uint128_t *)local_58 = v3;
    *(ptr_u *)&local_58[16] = local_78;
    *(ptr_u *)&local_58[24] = &local_7c;
    *(uint32_u *)&local_58[32] = v4;
    *(uint16_u *)&local_58[36] = 257;
    *(uint8_t *)&local_58[38] = 0;
    VCALL(a2, 14)(a2, a1->f0x100_64, local_58);
    if (a1->f0x49a_8 == 1) {
        sub_1402f7820(a1, ((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)));
        a1->f0x49a_8 = 0;
    }
    if (a1->f0x49b_8 == 1) {
        v5 = (struct s_1451b9cb0_32 *)a1->f0x100_64;
        v6 = (struct s_1402f6db0_1 *)sub_144eb35a0(v5->f0x30_8, v5->f0x9c_32);
        if (v6 != NULL) {
            sub_1402f6db0(a1, v6);
            a1->f0x49b_8 = 0;
        }
    }
    if ((a1->f0x1_8 & 0x20) == 0) {
        if ((uint8_t)sub_1402f1a40(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0) {
            sub_1402f9560(a1);
        }
    }
    if ((a1->f0x1_8 & 4) == 0) {
        if ((uint8_t)sub_1402f1900(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0) {
            sub_1402fc790(a1);
        }
    }
    if ((int8_t)a1->f0x0_8 >= 0) {
        if ((uint8_t)sub_1402f1690(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0) {
            sub_1402f3a00(a1);
        }
    }
    if ((a1->f0x0_8 & 0x20) == 0) {
        if ((uint8_t)sub_1402f15e0(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0) {
            sub_1402f1880(a1);
        }
    }
    v7 = a1->f0x0_32;
    if ((v7 >> 17) & 1) {
        v8 = v7;
    } else {
        v9 = (struct s_1451b9cb0_32 *)a1->f0x100_64;
        if ((uint8_t)sub_1402fa1b0(v9->f0x9c_32, v9->f0xfa_8) == 0) {
            v8 = v7;
        } else {
            sub_1406e4220(a1);
            v8 = a1->f0x0_32;
        }
    }
    if (!((v8 >> 18) & 1)) {
        if ((uint8_t)sub_1451ba5c0(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0) {
            sub_1402f1610(a1);
        }
    }
    if ((a1->f0x3_8 & 0x20) == 0) {
        if ((uint8_t)sub_1402f15d0(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0) {
            sub_144a67530(a1);
        }
    }
    v10 = a1->f0x0_32;
    if (((uint8_t)v10 & 0x10) == 0) {
        if ((uint8_t)sub_140883130(*(uint32_u *)(a1->f0x100_64 + 156)) != 0) {
            sub_1402f5320(a1);
            v11 = a1->f0x0_32;
        } else {
            v11 = v10;
        }
        if (v11 == 0) {
            return;
        }
    }
    sub_1402f1ca0(((struct s_1402f1ca0_0 *)(a1)), a2);
    v12 = 0;
    do {
        if ((a1->f0x0_32 >> ((uint32_t)v12 & 0x1f)) & 1) {
            v13 = sub_144d9db40(((void *)(a1->f0x100_64)));
            v14 = *(ptr_u *)(((char *)((void *)a1)) + (v12 << 3) + 16);
            v15 = *(ptr_u *)v14;
            ((fn_t)*(uint64_u *)(((char *)(v15)) + ((uint64_t)((uint8_t)v13 ^ 1) << 3) + 40))(v14, a2, v15);
        }
        v12 = v12 + 1;
    } while (v12 != 30);
    sub_1451bfae0(a1, a2);
    return;
}

int8_t sub_1451b9f80(struct s_1451b9f80_0 *a1, void *a2, void *a3, struct s_1451ba010_2 *a4)
{
    uint32_t v1;
    int64_t v2, v3;

    v1 = a1->f0x118_32;
    v2 = (uint32_t)(uint16_t)((int16_t)v1 > 1 ? v1 : 1) - 1;
    for (;;) {
        v3 = (int32_t)sub_144eb6c10(a1);
        if (v2 >= v3) break;
        if ((uint8_t)sub_1451ba010(*(uint32_u *)(((char *)((void *)a1)) + (v2 << 3)), a3, a4) == 0) goto continue_1451b9fe3;
        if (a2 == NULL) break;
        *(uint32_u *)a2 = v2;
        break;
    continue_1451b9fe3:
        v2 = v2 + 1;
    }
    return v2 < v3;
}

int8_t sub_1451ba010(uint32_t a1, void *a2, struct s_1451ba010_2 *a3)
{
    uint32_t v1, v3, v16;
    uint64_t v2, v5, v6, v8, v10, v12;
    struct s_1451ba010_35 *v4;
    struct s_1451ba010_33 *v7;
    uint8_t v9;
    struct s_1451ba010_32 *v11;
    float v13, v15;
    struct s_1451ba010_34 *v14;
    uint8_t local_1a8[360];

    v1 = *(uint32_u *)&g_14a17e2d4;
    if (v1 == 0) {
        return 0;
    }
    if (a3 == NULL) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = ((struct s_14024d4b0_34 *)(*(ptr_u *)(g_14a17e2d8 + (v2 << 3))));
            v5 = sub_1451ba1f0(v4->f0xb0_32, ((void *)(v4->f0xb8_64)), a1);
            if ((uint8_t)v5 == 0) goto continue_b28;
            if (a2 == NULL) {
                return 1;
            }
            *(ptr_u *)(local_1a8 + ((uint64_t)v3 << 3) + 40) = v4;
            v3 = v3 + 1;
        continue_b28:
            v2 = v2 + 1;
        } while (v1 != v2);
    } else {
        if (a2 == NULL) {
            v6 = 0;
            do {
                v7 = ((struct s_1407d8c10_0 *)(*(ptr_u *)(g_14a17e2d8 + (v6 << 3))));
                if ((uint8_t)sub_1451ba1f0(v7->f0xb0_32, ((void *)(v7->f0xb8_64)), a1) == 0) goto continue_1451ba0c9;
                v8 = sub_1452d4fd0(v7, a3);
                if ((uint8_t)v8 != 0) goto continue_1451ba0c9;
                v9 = 1;
                if (a3->f0x30_8 != 2 || (a3->f0xe8_32 & 0x380000) != 0x180000 || v7->f0xa9_8 != 1) {
                    return v9;
                }
            continue_1451ba0c9:
                v6 = v6 + 1;
            } while (v1 != v6);
            return 0;
        }
        v10 = 0;
        v3 = 0;
        do {
            v11 = ((struct s_1407d8c10_0 *)(*(ptr_u *)(g_14a17e2d8 + (v10 << 3))));
            if ((uint8_t)sub_1451ba1f0(v11->f0xb0_32, ((void *)(v11->f0xb8_64)), a1) == 0) goto continue_b5;
            if ((uint8_t)sub_1452d4fd0(v11, a3) != 0) goto continue_b5;
            if (a3->f0x30_8 != 2 || (a3->f0xe8_32 & 0x380000) != 0x180000 || v11->f0xa9_8 == 0) {
                *(ptr_u *)(local_1a8 + ((uint64_t)v3 << 3) + 40) = v11;
                v3 = v3 + 1;
            }
        continue_b5:
            v10 = v10 + 1;
        } while (v1 != v10);
    }
    if (v3 == 0) {
        return 0;
    }
    v12 = 0;
    v13 = 0.0f;
    for (;;) {
        v14 = ((struct s_1400947e0_0 *)(*(ptr_u *)(local_1a8 + (v12 << 3) + 40)));
        v15 = v14->f0x0_f32;
        if (v15 > v13) {
            v16 = v14->f0x4_32;
            *(uint32_u *)a2 = v16;
            v14 = (struct s_1451ba010_34 *)(uint64_t)v16;
            v13 = v15;
        }
        v12 = v12 + 1;
        if (v3 == v12) {
            return 1;
        }
    }
}

int8_t sub_1451ba1f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = ((char *)(a2)) + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 48) == a3) {
                    v12 = v6 << 4;
                    return (v11 | v12) != -1;
                }
                v13 = (v10 - 1) & v10;
                if (v13 == 0) break;
                v10 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int32_t sub_1451ba2a0(struct s_1451ba2a0_0 *a1)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v11, v14, v15;
    struct s_1451ba2a0_32 *v5;
    struct s_1451ba2a0_33 *v6;
    struct s_1451ba2a0_34 *v7;
    uint64_t v8, v10, v12;
    int32_t v9;
    struct s_1451ba2a0_35 *v13;
    void *v16;
    uint128_t local_48;

    sub_144fe3470(&local_48, a1, 0);
    v1 = local_48;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 25.0f) {
        return 0;
    }
    if ((uint8_t)(a1->f0xfa_8 - 9) < 3) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), v4) != 0) {
        return 0;
    }
    v5 = (struct s_1451ba2a0_32 *)sub_144e24640(v4);
    if (v5 != NULL && (v5->f0x78e_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb35f0(v4) != 0) {
        return 0;
    }
    v6 = (struct s_1451ba2a0_33 *)sub_144eb3780(v4);
    if (v6 != NULL && v6->f0x41_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dc1db0(v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd0a60(v4) != 0) {
        return 0;
    }
    v7 = (struct s_1451ba2a0_34 *)sub_144f855e0(v4);
    if (v7 != NULL && (v7->f0x10_8 & 2) != 0) {
        return 0;
    }
    v8 = sub_144e24670(v4);
    v9 = *(uint32_u *)(v8 + 2632);
    if (v9 < 1) {
        return 0;
    }
    v10 = 0;
    do {
        v11 = *(uint32_u *)(v8 + (v10 << 2) + 2536);
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_1451ba426;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) goto continue_1451ba426;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22 || (v15 = v13->f0x30_32, (v14 & v15) != v15)) goto continue_1451ba426;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_1451ba426;
        if ((uint8_t)sub_1451ba440(*(uint32_u *)(((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32 + 156)) != 0) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
    continue_1451ba426:
        v10 = v10 + 1;
    } while (v10 < (uint64_t)v9);
    return 0;
}

int32_t sub_1451ba440(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144eb3550(a1)));
    if (v1 == 0) {
        return 0;
    }
    return sub_144dd09e0(((void *)(v1 + 128)), 12);
}

void sub_1451ba470(struct s_1451ba470_0 *a1)
{
    a1->f0x14_32 = a1->f0x14_32 | 1;
    return;
}

void sub_1451ba480(struct s_1451ba480_0 *a1, uint8_t a2)
{
    struct s_1451ba480_32 *v1;
    struct s_1451ba480_34 *v2;
    uint64_t v3, v6;
    struct s_1451ba480_36 *v4;
    uint32_t v5;

    v1 = (struct s_1451ba480_32 *)a1->f0x10_64;
    if ((a1->f0xc8_8 & a2) == 0) {
        v2 = (struct s_1451ba480_34 *)sub_1451ba520(v1->f0x9c_32);
        v3 = *(uint64_u *)(v2->f0x50_64 + ((uint64_t)(uint32_t)((int32_t)(a1->f0xd0_32 << 18) >> 29) << 3) + 16) + 201;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 0x20;
        a1->f0xc8_8 = a1->f0xc8_8 | a2;
        if ((int8_t)a1->f0xc5_8 >= 0) {
            v4 = (struct s_1451ba480_36 *)a1->f0x18_64;
            while (v4 != NULL) {
                v4->f0xc5_8 = v4->f0xc5_8 | 0x80;
                v4 = (struct s_1451ba480_36 *)v4->f0x18_64;
            }
        }
    }
    v5 = (int32_t)(a1->f0xd0_32 << 18) >> 29;
    if (v5 <= 3) {
        v6 = *(uint64_u *)(((char *)(sub_1451ba520(v1->f0x9c_32))) + 80) + v5 + 240;
        *(uint8_t *)v6 = *(uint8_t *)v6 | a2;
    }
    return;
}

void *sub_1451ba520(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf424 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int8_t sub_1451ba590(uint8_t a1)
{
    return (a1 & 0x38) != 0;
}

uint64_t sub_1451ba5a0(struct s_1451ba5a0_0 *a1)
{
    int16_t v1;

    v1 = a1->f0x118_16;
    if (v1 < 1) {
        return sub_145229d80(a1);
    }
    return sub_144eb7050(a1, (uint32_t)((int32_t)v1 - 1));
}

int8_t sub_1451ba5c0(struct s_1451ba5c0_0 *a1)
{
    uint32_t v1, v6, v9, v10, v11, v16, v18, v19, v21, v23, v24;
    uint64_t v2, v4, v5, v7, v13, v15;
    int32_t v3;
    struct s_1451ba5c0_32 *v8;
    void *v12;
    struct s_14000a6e0_0 *v14;
    struct s_1451ba5c0_38 *v17;
    struct s_1451ba5c0_34 *v20;
    struct s_1451ba5c0_37 *v22;
    struct s_1451ba5c0_36 *v25;
    uint32_t local_44;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144dc1d50(v1, a1->f0xfa_8) == 0) {
        return 0;
    }
    local_44 = v1;
    v2 = sub_144e24670(v1);
    v3 = *(uint32_u *)(v2 + 2632);
    if (v3 < 1) {
        v4 = __clobbered_r9;
    } else {
        v5 = 0;
        v4 = __clobbered_r9;
        do {
            v6 = *(uint32_u *)(v2 + (v5 << 2) + 2536);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b9;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) goto continue_b9;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v10 = (v9 >> 17) & 0x3ff;
            if (v10 != v6 >> 22) {
                v4 = v10;
                goto continue_b9;
            }
            v11 = v8->f0x30_32;
            if ((v9 & v11) != v11) {
                v4 = v10;
                goto continue_b9;
            }
            v12 = (void *)v8->f0x0_64;
            if (v12 == NULL) {
                v4 = v10;
            } else {
                v13 = sub_144dc3a20(((struct class_1461f7650 *)(a1)), ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v7 * v8->f0x8_32)));
                if ((uint8_t)v13 != 0) {
                    return 1;
                }
                v4 = __clobbered_r9;
            }
        continue_b9:
            v5 = v5 + 1;
        } while (v5 < (uint64_t)v3);
    }
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v14 != NULL) {
        v15 = sub_14000a6e0(v14, __noarg, __noarg, v4);
        if ((uint8_t)v15 != 0) {
            return 1;
        }
        v1 = a1->f0x9c_32;
        local_44 = v1;
    }
    v16 = *(uint32_u *)(sub_144e24670(v1) + 244);
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) {
            v20 = NULL;
        } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v20 = NULL;
        } else {
            v20 = (struct s_1451ba5c0_34 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
        }
    } else {
        v20 = NULL;
    }
    v21 = *(uint32_u *)(sub_144e24670(v1) + 232);
    if (v21 != 0x1ffff) {
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v23 = v21 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) != 0) {
            v25 = NULL;
        } else if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
            v25 = NULL;
        } else {
            v25 = (struct s_1451ba5c0_36 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
        }
    } else {
        v25 = NULL;
    }
    if (v20 != NULL) {
        v13 = ((uint64_t)(sub_144e24640(v20->f0x9c_32)));
        if (v13 != 0 && (*(uint8_t *)(v13 + 1606) & 4) != 0 && (*(uint8_t *)(v13 + 236) & 0x20) != 0) {
            return 1;
        }
    }
    if (v25 == NULL) {
        return 0;
    }
    v13 = ((uint64_t)(sub_144e24640(v25->f0x9c_32)));
    if (v13 != 0 && (*(uint8_t *)(v13 + 1606) & 4) != 0 && (*(uint8_t *)(v13 + 236) & 0x20) != 0) {
        return 1;
    }
    return 0;
}

uint64_t sub_1451ba7f0(struct s_1451ba7f0_0 *a1)
{
    int16_t v1;

    v1 = a1->f0x118_16;
    if (v1 < 1) {
        return ((uint64_t)(sub_140520a40(a1)));
    }
    return ((uint64_t)(sub_14509acd0(a1, (uint32_t)((int32_t)v1 - 1))));
}

uint64_t sub_1451ba810(struct s_1410e18c0_0 *a1, void *a2, struct s_1451ba810_2 *a3)
{
    int32_t v1;
    uint128_t v2, v4;
    uint64_t v3;
    void *v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a3->f0x34_32;
    if ((*(uint8_t *)(((char *)((void *)a1)) + (int64_t)v1 * 160 + 174) & 0x10) != 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f800000;
        v2 = a3->f0x40_32;
        local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v3 = sub_1451bab30(a1, (uint32_t)v1, &local_28, a2);
    } else {
        if (a3->f0x30_8 != 1) {
            return sub_1410e18c0(a1, a2, (uint32_t)v1);
        }
        v4 = a3->f0x3c_32;
        v5 = ((char *)((void *)a1)) + (int64_t)(int32_t)a3->f0x38_32 * 80 + 5968;
        local_18 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v3 = sub_1451ba8a0(((struct s_1402b1050_0 *)(v5)), a2, &local_18);
    }
    return v3;
}

int8_t sub_1451ba8a0(struct s_1451ba8a0_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_1451ba8d0(a2, a1, a1->f0x48_8, &local_18);
}

int8_t sub_1451ba8d0(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    uint8_t v3;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a4;
    local_a8 = v1;
    sub_1451baa20(&local_98, a2, a3, &local_a8);
    v2 = local_98;
    v3 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0));
    if ((v3 & 7) == 0) {
        local_78 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v1, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)));
        sub_144e2cfe0(&local_58, a2, a3, &local_78);
        local_88 = v_fmax_x86_32x4(0, v_fadd32x4(v1, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)));
        sub_144e2cfe0(&local_68, a2, a3, &local_88);
        v2 = v_fsub32x4(local_58, local_68);
    }
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2), 0x3f80000000000000);
    return v3;
}

uint128_t sub_1451baa20(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a4;
    if (a3 != 4) {
        if (a3 != 3) {
            v2 = 0x3f80000000000000;
            v3 = v1;
        } else {
            v4 = *(uint128_t *)a2;
            v5 = *(uint128_t *)(((char *)(a2)) + 16);
            v6 = v_fadd32x4(v4, v4);
            v2 = v_fmuladd32x4(v1, v_fmuladd32x4(v5, u128(0xc0800000c0800000, 0xc0800000c0800000), v6), v_fneg32x4(v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v_fmuladd32x4(*(uint128_t *)(((char *)(a2)) + 32), v1, v5), v6)));
            v3 = v1;
        }
    } else {
        v7 = *(uint128_t *)(((char *)(a2)) + 16);
        v8 = *(uint128_t *)(((char *)(a2)) + 32);
        v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
        v3 = v_fmul32x4(v_fmuladd32x4(v7, v_fmul32x4(v1, u128(0xc0c00000c0c00000, 0xc0c00000c0c00000)), v_fmuladd32x4(v8, v_fmul32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v1), v_fmul32x4(v_fmul32x4(v_fsub32x4(v7, *(uint128_u *)a2), u128(0x4040000040400000, 0x4040000040400000)), v9))), v9);
        v2 = v_fmuladd32x4(v_fmul32x4(v1, v1), v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)(((char *)(a2)) + 48), v_fmul32x4(v8, u128(0xc0400000c0400000, 0xc0400000c0400000))), v3);
    }
    *(uint128_t *)a1 = v2;
    return v3;
}

uint64_t sub_1451bab30(void *a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = (int64_t)a2 * 160;
    v2 = ((char *)(a1)) + v1;
    if ((*(uint8_t *)(((char *)(v2)) + 174) & 0x10) != 0) {
        v3 = *(uint128_t *)a3;
        v4 = *(uint128_t *)(((char *)(v2)) + 48);
        v5 = *(uint128_t *)(((char *)(v2)) + 64);
        v6 = *(uint128_t *)(((char *)(v2)) + 80);
        v1 = (int64_t)(a2 + 1) * 160;
        v7 = *(uint128_t *)(((char *)(a1)) + 16 + v1 + 32);
        v8 = v_fneg32x4(v7);
        v9 = v_fmuladd32x4(v5, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v4, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v8, u128(0x4080000040800000, 0x4080000040800000), v6))));
        v10 = v_fmul32x4(v_fmuladd32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), v4, v_fsub32x4(v_fmuladd32x4(v8, u128(0x4040000040400000, 0x4040000040400000), v6), v5)), v_fmul32x4(v3, u128(0x4040000040400000, 0x4040000040400000)), v_fadd32x4(v9, v9)), v_fsub32x4(v7, v5)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), u128(0x3f8000003f800000, 0x0));
    }
    return v1;
}

int8_t class_1463cd510::vf14(struct s_1400016d0_33 *a2, struct s_1402fc890_2 *a3)
{
    struct class_1463cd510 *self = this;
    uint64_t v1, v5, v27, v28, v29, v35, v70;
    uint32_t v2, v8, v9, v16;
    int32_t v3, v7, v21, v22, v23, v24, v25, v26, v71;
    struct s_1451bac50_32 *v4;
    uint8_t v6, v11, v12, v43, v50, v51;
    uint128_t v10, v20, v30, v36, v37, v38, v39, v40, v41, v42, v45, v46, v49, v52, v53, v54, v55, v59,
        v60, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94;
    void *v13, *v14, *v15, *v33, *v66, *v67, *v68, *v69;
    struct s_1451bac50_34 *v17;
    struct s_1451bac50_35 *v18;
    struct s_1451bac50_33 *v19;
    float v31, v32, v34, v44, v47, v48, v56, v57, v58, v61, v62, v95, v96;
    v256_t v63, v64, v65;
    uint8_t local_26a;
    uint8_t local_269;
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_258[48];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[112];
    uint8_t local_178[112];
    uint8_t local_108[112];

    v1 = a3->f0x18_64;
    *(uint64_u *)&local_258[32] = a3->f0x10_64;
    *(uint64_u *)&local_258[40] = v1;
    ((struct class_1463cd210 *)(self))->sub_1451bd850(a2);
    v2 = a2->f0x9c_32;
    v3 = self->f0x1684_32;
    local_269 = self->f0x1670_8;
    v4 = (struct s_1451bac50_32 *)sub_144da0df0(v2);
    v5 = sub_144e24670(v2);
    *(ptr_u *)&local_258[24] = v4;
    v6 = v4->f0x28_8;
    v7 = self->f0x15fc_32;
    v8 = self->f0x1610_32;
    v9 = *(uint32_u *)&g_14abbef44;
    local_268 = v5;
    local_260 = (uint64_t)a2;
    sub_144fe3300(a2, ((char *)((void *)self)) + 7364, ((char *)((void *)self)) + 7368);
    v10 = *(uint128_t *)a3;
    v11 = (v6 & 4) == 0;
    self->f0x1671_8 = v11;
    local_26a = v11;
    v12 = ((v3 < v7) | (v8 != v9)) & local_269;
    v13 = ((char *)((void *)self)) + 5712;
    *(uint128_t *)v13 = v10;
    self->f0x1670_8 = 0;
    v14 = ((char *)((void *)self)) + 5728;
    *(uint128_t *)v14 = 0;
    self->f0x1672_8 = 0;
    self->f0x1678_64 = 35;
    self->f0x1680_16 = 0;
    self->f0x1684_64 = 0xffffffffffffffff;
    self->f0x168c_64 = 0;
    v15 = ((char *)((void *)self)) + 5792;
    *(v256_u *)v15 = v256(0, 0, 0, 0);
    if (v12 != 1) {
        self->f0x1674_32 = 0;
        v16 = self->f0x15f0_32;
        v17 = (struct s_1451bac50_34 *)local_260;
        v18 = (struct s_1451bac50_35 *)local_268;
    } else {
        v19 = ((struct s_1400778c0_32 *)(*(ptr_u *)&local_258[24]));
        self->f0x1674_32 = (v3 > 1 ? v3 : 1) - 1;
        if ((v19->f0x28_8 & 0x10) != 0) {
            v18 = (struct s_1451bac50_35 *)local_268;
            ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(self, v18->f0xef4_32, __noarg, __noarg,   &v20);
            v21 = self->f0x15f0_32;
            v22 = v3 + 2;
            v23 = f32_to_i32_trunc(as_f32((uint32_t)v20)) + 1;
            v24 = v23 > v22 ? v23 : v22;
            v17 = (struct s_1451bac50_34 *)local_260;
            v16 = v21 < v24 ? v21 : v24;
        } else {
            v25 = self->f0x15f0_32;
            v26 = v3 + 2;
            v16 = v25 < v26 ? v25 : v26;
            v17 = (struct s_1451bac50_34 *)local_260;
            v18 = (struct s_1451bac50_35 *)local_268;
        }
    }
    self->f0x1678_32 = v16;
    v27 = sub_144fe3840(v17, 0);
    v28 = (uint32_t)v27;
    v29 = *(uint64_u *)(v17->f0x0_64 + 1136);
    if (v29 != (uint64_t)class_1461f7650__vf142) {
        ((fn_t)v29)(v17, local_258, v28);
    } else {
        class_1461f7650__vf142((struct class_1461f7650 *)v17, local_258, (uint8_t)v27);
    }
    *(uint128_t *)v14 = *(uint128_t *)local_258;
    if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v13))) != 0) {
        self->f0x1670_8 = 1;
        sub_144ed2800(((struct class_1463cd390 *)(self)), (uint16_t)(self->f0x1684_32 + 1));
        ((__regs_t (*)(FD_ANYARGS))sub_1451bd440)(self, v17, a3->f0x20_32,   &v30);
        if (v12 == 0) {
            v31 = as_f32((uint32_t)v30);
        } else {
            v32 = self->f0x1cbc_f32;
            if (as_f32((uint32_t)v30) > v32) {
                v31 = f32_min_x86(v32 + v18->f0xd4c_f32, as_f32((uint32_t)v30));
            } else {
                v31 = as_f32((uint32_t)v30);
            }
        }
        self->f0x1cbc_f32 = v31;
        v33 = ((char *)((void *)self)) + 5952;
        if (a3->f0x25_8 != 1) {
            v34 = 0.0f;
        } else {
            v35 = *(uint64_u *)(v17->f0x0_64 + 1104);
            v36 = v_fsub32x4(*(uint128_t *)v13, v_fadd32x4(*(uint128_t *)v33, *(uint128_u *)v15));
            v37 = v_fmul32x4(v36, v36);
            v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = rsqrtps(v39);
            v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
            if (v35 != (uint64_t)class_1461f7650__vf138) {
                ((fn_t)v35)(v17, &local_228, v28);
            } else {
                class_1461f7650__vf138((struct class_1461f7650 *)v17, &local_228, (uint8_t)v27);
            }
            v42 = local_228;
            *(uint16_u *)&local_108[48] = 0;
            *(uint64_u *)&local_108[52] = 0xffffffffffffffff;
            *(uint64_u *)&local_108[60] = 0;
            *(uint8_t *)&local_108[32] = 0;
            *(uint64_u *)&local_108[36] = 0x2300000000;
            *(uint8_t *)&local_108[34] = 0;
            v43 = local_26a;
            *(uint128_t *)&local_108[16] = 0;
            *(v256_u *)&local_108[80] = v256(0, 0, 0, 0);
            *(uint128_t *)local_108 = v42;
            *(uint32_u *)&local_108[44] = 0;
            *(uint8_t *)&local_108[33] = v43;
            if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(local_108))) == 0) {
                v44 = as_f32((uint32_t)v41);
            } else {
                v45 = v_fsub32x4(*(uint128_t *)local_108, v_fadd32x4(*(uint128_t *)v33, *(uint128_u *)&local_108[80]));
                v46 = v_fmul32x4(v45, v45);
                v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                v48 = as_f32(rsqrtss(as_u32(v47)));
                v49 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v47), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47), 0, 32);
                v44 = as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < as_f32((uint32_t)v41)), 0, 32), v49, v41));
            }
            if ((uint8_t)sub_1451bb750(v17->f0x9c_32) != 0) {
                VCALL(v17, 138)(v17, &local_218, (uint8_t)v27 ^ 1);
                *(uint16_u *)&local_178[48] = 0;
                *(uint64_u *)&local_178[52] = 0xffffffffffffffff;
                *(uint64_u *)&local_178[60] = 0;
                *(uint8_t *)&local_178[32] = 0;
                *(uint64_u *)&local_178[36] = 0x2300000000;
                *(uint8_t *)&local_178[34] = 0;
                *(uint128_t *)&local_178[16] = 0;
                *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
                v50 = local_26a;
                *(uint128_t *)local_178 = local_218;
                *(uint32_u *)&local_178[44] = 0;
                *(uint8_t *)&local_178[33] = v50;
                if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(local_178))) == 0 || *(uint8_t *)&local_178[49] != 0 || (*(int32_u *)&local_178[52] <= 0 && !(*(float_u *)&local_178[64] > 0.0f))) {
                    local_208 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                    sub_144dc3790(&local_208, local_1e8);
                    *(uint16_u *)&local_1e8[48] = 0;
                    *(uint64_u *)&local_1e8[52] = 0xffffffffffffffff;
                    *(uint64_u *)&local_1e8[60] = 0;
                    *(uint8_t *)&local_1e8[32] = 0;
                    *(uint64_u *)&local_1e8[36] = 0x2300000000;
                    *(uint8_t *)&local_1e8[34] = 0;
                    v51 = local_26a;
                    *(uint128_t *)&local_1e8[16] = 0;
                    *(v256_u *)&local_1e8[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_1e8[44] = 0;
                    *(uint8_t *)&local_1e8[33] = v51;
                    if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(local_1e8))) == 0) {
                        v44 = v44 + v44;
                        goto L_b15;
                    }
                    if (*(uint8_t *)&local_1e8[49] != 0) {
                        v44 = v44 + v44;
                        goto L_b15;
                    }
                    if (*(int32_u *)&local_1e8[52] <= 0 && !(*(float_u *)&local_1e8[64] > 0.0f)) {
                        v44 = v44 + v44;
                        goto L_b15;
                    }
                    v52 = *(uint128_t *)local_1e8;
                    v53 = v_fadd32x4(*(uint128_t *)v33, *(uint128_u *)&local_1e8[80]);
                } else {
                    v52 = *(uint128_t *)local_178;
                    v53 = v_fadd32x4(*(uint128_t *)v33, *(uint128_u *)&local_178[80]);
                }
                v54 = v_fsub32x4(v52, v53);
                v55 = v_fmul32x4(v54, v54);
                v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                v57 = as_f32(rsqrtss(as_u32(v56)));
                v58 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v56) & as_u32(f32_fma(f32_fma(v57 * v57 * v56, -0.5f, 0.5f), v57, v57) * v56)), v44);
                v44 = v58 + v58;
            }
        L_b15:
            if (v17->f0xfa_8 != 8) {
                if ((uint8_t)sub_1451bb770(*(uint32_u *)(v17->f0x20_64 + 92)) == 0) {
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v17->f0x9c_32))), local_178);
                    v59 = *(uint128_t *)local_178;
                    v60 = v_fmul32x4(v59, v59);
                    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                    v62 = as_f32(rsqrtss(as_u32(v61)));
                    v44 = f32_max_x86(0.0f, v44 - f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v61) & as_u32(f32_fma(f32_fma(v62 * v62 * v61, -0.5f, 0.5f), v62, v62) * v61)) + -2.5f) + -0.25f);
                }
            }
            v34 = f32_max_x86(0.0f, v44);
        }
        v63 = *(v256_u *)v13;
        v64 = *(v256_u *)&self->f0x1670_8;
        v65 = *(v256_u *)&self->f0x1690_32;
        v66 = ((char *)((void *)self)) + 5904;
        *(v256_u *)v66 = *(v256_u *)v15;
        *(v256_u *)(((char *)((void *)self)) + 5888) = v65;
        *(v256_u *)(((char *)((void *)self)) + 5856) = v64;
        v67 = ((char *)((void *)self)) + 5824;
        *(v256_u *)v67 = v63;
        if ((v18->f0x12_8 & 4) == 0) {
            v31 = v31 - v34;
            if (0.5f > v31) {
                self->f0x16ec_32 = 0x3f000000;
                goto L_b22;
            }
        }
        self->f0x16ec_f32 = v31;
        if (v31 > 0.0f) {
        L_b22:
            if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v67))) == 0 && self->f0x16f1_8 == 0) {
                *(uint128_t *)v33 = 0;
                self->f0x16f4_32 = 0;
                self->f0x1730_8 = 0;
                return 0;
            }
        }
        sub_1451bddf0(self, ((struct s_140005a50_0 *)(local_108)), v17, a3);
        v68 = *(ptr_u *)&local_258[32];
        *(uint128_t *)v33 = *(uint128_t *)local_108;
        v69 = *(ptr_u *)&local_258[40];
        *(uint128_t *)v68 = v_fadd32x4(*(uint128_t *)v66, *(uint128_u *)v33);
        *(uint128_t *)(((char *)((void *)self)) + 5680) = *(uint128_t *)v68;
        self->f0x1730_8 = 1;
        sub_1451bb880(((struct class_1463cd390 *)(self)), v18->f0xd61_8, v69);
        v70 = ((uint64_t)(sub_144f58630((uint16_t)v18->f0x130_32, v18->f0x1b0_64)));
        if (v70 == 0 || *(uint8_t *)(v70 + 1193) != 1) {
            ((struct class_1463cd210 *)(self))->sub_1451bd320(self->f0x1684_32, self->f0x1690_32);
            return 1;
        }
        v71 = self->f0x16f4_32;
        if (v71 >= *(int8_t *)(v70 + 1194) && v71 < *(int8_t *)(v70 + 1195)) {
            VCALL(v17, 137)(v17, &local_1f8, v28);
            v72 = v_fsub32x4(*(uint128_t *)v68, local_1f8);
            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = rsqrtps(v75);
            v77 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v77, 0)) & 7) != 0) {
                v78 = *(uint128_t *)local_258;
                v79 = v_fmul32x4(v77, v77);
                v80 = v_fmul32x4(v78, v78);
                v81 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))));
                v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                v83 = rsqrtps(v82);
                v84 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7)), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_shuffle32x4(v77, v77, 2, 0, 5, 7))));
                v85 = v_fmul32x4(v78, v77);
                v86 = (uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v_shuffle32x4(v86, v86, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v88 = v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v89 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88);
                v90 = rsqrtps(v89);
                v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v89);
                v92 = v_fmul32x4(v87, v87);
                v93 = v_fmuladd32x4(v_fmul32x4(v92, v92), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v94 = v_select32x4(v87, v_fmuladd32x4(v_fneg32x4(v93), v91, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v93, v91));
                v95 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v84, v84, 1, 3), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v96 = f32_fma(f32_max_x86(as_f32(as_u32(v95) ^ 0x80000000), v95), 5.729578f, -2.5f);
                *(float_u *)v69 = as_f32((uint32_t)v_select32x4(insert128(0x40b758b4, (uint32_t)-(int32_t)(v96 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v96), -0.5f, 1.0f)), 0, 32))) * *(float_u *)v69;
            }
        }
        ((struct class_1463cd210 *)(self))->sub_1451bd320(self->f0x1684_32, self->f0x1690_32);
        return 1;
    }
    *(uint128_t *)(((char *)((void *)self)) + 5952) = 0;
    self->f0x1684_32 = 0;
    self->f0x1730_8 = 0;
    return 0;
}

int8_t sub_1451bb750(uint32_t a1)
{
    return sub_1401a2a90(((char *)(sub_144db6340(a1))) + 1664, 0x79db097a);
}

int8_t sub_1451bb770(uint32_t a1)
{
    struct s_1451bb770_32 *v1;
    struct s_1451bb770_33 *v2;
    uint64_t v3, v8, v13, v15, v17, v18;
    void *v4, *v5, *v10, *v11;
    uint32_t v6, v9, v12, v14, v19;
    struct s_1451bb770_34 *v7;
    struct s_1451bb770_35 *v16;

    v1 = (struct s_1451bb770_32 *)sub_144e929d0(a1);
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    v3 = v1->f0x60_64;
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = *(uint32_u *)v4;
        v7 = ((struct s_1451bb770_34 *)(((char *)(v5)) + v6));
        if (*(uint64_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) != v3) {
            v8 = 4;
            do {
                v9 = *(uint32_u *)(((char *)(v4)) + v8);
                v7 = ((struct s_1451bb770_34 *)(((char *)(v5)) + v9));
                v8 = v8 + 4;
            } while (*(uint64_u *)((v9 != 0 ? (uint64_t)v7 : (uint64_t)v9) + 32) != v3);
        }
    } else {
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = v2->f0x14_32 - 1;
        v13 = v12 >> 1;
        v14 = *(uint32_u *)(((char *)(v10)) + (v13 << 2));
        v7 = ((struct s_1451bb770_34 *)(((char *)(v11)) + v14));
        v15 = *(uint64_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
        if (v15 == v3) {
            v16 = ((struct s_140755c60_0 *)(*(ptr_u *)((v7->f0x19_8 != 0 ? (uint64_t)v7 : 0) + 16)));
            return sub_1402f4220(v16->f0x54_32, ((void *)(v16->f0x58_64)), 0xabe4d46);
        }
        v17 = 0;
        v18 = v12;
        do {
            if (v15 <= v3) {
                v17 = (uint32_t)v13 + 1;
            } else {
                v18 = (uint32_t)v13 - 1;
            }
            v13 = (uint32_t)(v17 + v18) >> 1;
            v19 = *(uint32_u *)(((char *)(v10)) + (v13 << 2));
            v7 = ((struct s_1451bb770_34 *)(((char *)(v11)) + v19));
            v15 = *(uint64_u *)((v19 != 0 ? (uint64_t)v7 : (uint64_t)v19) + 32);
        } while (v15 != v3);
    }
    v16 = ((struct s_140755c60_0 *)(*(ptr_u *)((v7->f0x19_8 != 0 ? (uint64_t)v7 : 0) + 16)));
    return sub_1402f4220(v16->f0x54_32, ((void *)(v16->f0x58_64)), 0xabe4d46);
}

void sub_1451bb880(struct s_1451bb880_0 *a1, uint8_t a2, void *a3)
{
    int32_t v1, v2, v3;
    void *v4, *v6;
    float v5, v7;
    uint128_t v8;

    v1 = a1->f0x15f0_32 - 1;
    v2 = a1->f0x1684_32 + 1;
    v3 = v2 >= v1 ? v1 : v2;
    if (v3 >= 1) {
        v4 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v3 * 160;
        v5 = *(float_u *)(((char *)(v4)) + 116);
        v6 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)(v3 - 1) * 160;
        v7 = *(float_u *)(((char *)(v6)) + 116);
        v8 = sub_1451bb920(a1->f0x1690_32, a2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 != 3.4028235e38f), (uint128_t)as_u32(v7), (uint128_t)*(uint32_u *)(((char *)(v6)) + 108)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 != 3.4028235e38f), (uint128_t)as_u32(v5), (uint128_t)*(uint32_u *)(((char *)(v4)) + 108)));
        *(uint32_u *)a3 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)a3, as_f32((uint32_t)v8)));
    }
    return;
}

float sub_1451bb920(uint128_t a1, uint8_t a2, float a3, uint128_t a4)
{
    if (a3 > as_f32((uint32_t)a4) || (a2 & 1) != 0) {
        a4 = insert128(a1, as_u32(f32_fma(as_f32((uint32_t)a4) - a3, as_f32((uint32_t)a1), a3)), 0, 32);
    }
    return f32_max_x86(as_f32((uint32_t)a4), 0.0f);
}

int8_t sub_1451bb950(struct s_1451bb950_0 *a1, struct s_1451bb950_1 *a2)
{
    float v1, v4, v8, v19, v22, v23, v30, v40, v44, v45, v46, v48;
    uint32_t v2, v12, v27, v41, v52;
    uint8_t v3;
    uint64_t v5, v13, v17, v20, v25, v35, v43;
    uint128_t v6, v14, v26, v29, v31, v38, v42, v47, v49, v50, v51;
    void *v7, *v9, *v11, *v16, *v21, *v24, *v28, *v34, *v36, *v39;
    int32_t v10, v15, v18, v32, v33;
    int8_t v37;
    uint32_t local_148;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint128_t local_88;

    v1 = a2->f0x2c_f32;
    if (!(v1 >= 0.0f)) {
        return 0;
    }
    if ((int32_t)a1->f0x15f0_32 < 1) {
        return 0;
    }
    if (a2->f0x20_8 != 1 || (int32_t)a2->f0x34_32 <= -1) {
        if ((uint8_t)sub_1451bc060(a1, a2, 1) == 0) {
            return 0;
        }
        v2 = a2->f0x2c_32;
    } else {
        v2 = as_u32(v1);
    }
    v3 = a2->f0x30_8;
    if (as_f32(v2) != 0.0f) {
        if (v3 != 0) {
            v4 = a2->f0x3c_f32;
            if (1.0f > v4) {
                v5 = (int32_t)a2->f0x38_32;
                v6 = v2;
                local_88 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
                local_c8 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                v7 = ((char *)((void *)a1)) + v5 * 80 + 5968;
                if ((uint8_t)sub_144e2f3b0(((struct s_1402b1050_0 *)(v7)), &local_88, &local_c8, local_138, ((uint64_t)(&local_148))) != 0) {
                    v8 = as_f32(local_148);
                    v9 = ((char *)((void *)a2)) + 80;
                    a2->f0x3c_f32 = v8;
                    *(uint128_t *)v9 = *(uint128_t *)local_138;
                    v10 = a2->f0x34_32;
                    v11 = ((char *)((void *)a1)) + (int64_t)v10 * 160;
                    v12 = !(*(float_u *)(((char *)((void *)a1)) + (v5 << 2) + 7248) > v8) + (v10 - (uint32_t)(((*(uint8_t *)(((char *)(v11)) + 174) & 0x20) >> 5) | (*(int8_t *)(((char *)(v11)) + 172) < 0)));
                    a2->f0x34_32 = v12;
                    a2->f0x40_32 = (uint32_t)sub_1451bca70(a1, v12, v8);
                    v13 = sub_1451bbeb0(v9);
                    return v13;
                }
                v14 = a2->f0x3c_32;
                local_a8 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_144e2ce30(((struct s_1402b1050_0 *)(v7)), &local_98, &local_a8, &local_d8);
                v2 = as_u32(f32_max_x86(as_f32(v2) - as_f32(local_98), 0.01f));
            }
            a2->f0x30_8 = 0;
            v15 = a2->f0x34_32;
            v16 = ((char *)((void *)a1)) + (int64_t)v15 * 160;
            v17 = v15 - (uint32_t)(((*(uint8_t *)(((char *)(v16)) + 174) & 0x20) >> 5) & (*(int8_t *)(((char *)(v16)) + 172) > -1)) + 2;
        } else {
            v18 = a2->f0x34_32;
            v19 = a2->f0x40_f32;
            v20 = (int64_t)v18 * 160;
            v21 = ((char *)((void *)a1)) + v20;
            v22 = *(float_u *)(((char *)(v21)) + 160);
            v23 = f32_fma(v22, v19 + -1.0f, as_f32(v2));
            if (0.0f >= v23) {
                v24 = ((char *)((void *)a1)) + 16;
                v25 = (int64_t)(int32_t)a1->f0x15f0_32 - 1;
                if (v18 >= (int32_t)v25) {
                    v26 = *(uint128_t *)(((char *)(v24)) + v25 * 160 + 16);
                    *(uint128_t *)(((char *)((void *)a2)) + 80) = v26;
                    v27 = a1->f0x15f0_32 - 2;
                    goto L_b40;
                }
                v28 = ((char *)((void *)a2)) + 80;
                v29 = *(uint128_t *)(((char *)(v21)) + 48);
                v30 = as_f32(v2) / v22 + v19;
                v31 = v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0);
                *(uint128_t *)v28 = v_fmuladd32x4(v31, v_fsub32x4(*(uint128_t *)(((char *)(v24)) + v20 + 192), v29), v29);
                a2->f0x40_f32 = v30;
                if (a2->f0x21_8 == 1) {
                    local_b8 = v31;
                    sub_1451bbf70(a1, (uint32_t)v18, &local_b8, v28);
                }
                return sub_1451bbeb0(v28);
            }
            v2 = as_u32(v23);
            v17 = (uint32_t)(v18 + 1);
        }
        v32 = a1->f0x15f0_32;
        if (!(as_f32(v2) > 0.0f)) {
            v33 = v32 - 1;
            *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)(((char *)((void *)a1)) + (int64_t)v33 * 160 + 32);
            v27 = a1->f0x15f0_32 - 1;
        } else {
            v34 = ((char *)((void *)a1)) + 16;
            v35 = (int64_t)v32 - 1;
            for (;;) {
                if ((int32_t)v17 >= (int32_t)v35) break;
                v36 = ((char *)(v34)) + (int64_t)(int32_t)v17 * 160;
                v37 = *(uint8_t *)(((char *)(v36)) + 156);
                if (v37 != -1) {
                    v38 = v2;
                    local_118 = 0;
                    local_108 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    v39 = ((char *)((void *)a1)) + (int64_t)v37 * 80 + 5968;
                    *(ptr_u *)&local_138[24] = v39;
                    if ((uint8_t)sub_144e2f3b0(((struct s_1402b1050_0 *)(v39)), &local_118, &local_108, local_138, ((uint64_t)(&local_148))) != 0) {
                        a2->f0x30_8 = 1;
                        *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)local_138;
                        v40 = as_f32(local_148);
                        a2->f0x3c_f32 = v40;
                        a2->f0x38_32 = v37;
                        v41 = (uint32_t)v17 + !(*(float_u *)(((char *)((void *)a1)) + ((int64_t)v37 << 2) + 7248) > v40);
                        a2->f0x34_32 = v41;
                        v42 = ((float (*)(FD_ANYARGS))sub_1451bca70)(a1, v41, v40,   &v43);
                        a2->f0x40_32 = v42;
                        return (v43 & 0xffffffffffffff00) | 1;
                    }
                    v44 = as_f32(v2) - *(float_u *)(*(uint64_u *)&local_138[24] + 64);
                    if (!(v44 > 0.01f)) {
                        v2 = 0x3c23d70a;
                    } else {
                        v2 = as_u32(v44);
                    }
                    v17 = (uint32_t)v17 + 2;
                } else {
                    v45 = *(float_u *)(((char *)(v36)) + 144);
                    v46 = as_f32(v2) - v45;
                    if (0.0f >= v46) {
                        v47 = *(uint128_t *)(((char *)(v36)) + 32);
                        v48 = as_f32(v2) / v45;
                        v9 = ((char *)((void *)a2)) + 80;
                        v49 = v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0);
                        *(uint128_t *)v9 = v_fmuladd32x4(v49, v_fsub32x4(*(uint128_t *)(((char *)(v34)) + (int64_t)(int32_t)(v17 + 1) * 160 + 32), v47), v47);
                        a2->f0x34_32 = v17;
                        a2->f0x40_f32 = v48;
                        if (a2->f0x21_8 == 1) {
                            local_e8 = v49;
                            sub_1451bbf70(a1, (uint32_t)v17, &local_e8, v9);
                        }
                        v13 = sub_1451bbeb0(v9);
                        return v13;
                    }
                    v2 = as_u32(v46);
                    v17 = (uint32_t)v17 + 1;
                }
                if (!(as_f32(v2) > 0.0f)) {
                    *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)(((char *)((void *)a1)) + (int64_t)(int32_t)v35 * 160 + 32);
                    v27 = a1->f0x15f0_32 - 1;
                    goto L_b40;
                }
            }
            v50 = *(uint128_t *)(((char *)(v34)) + v35 * 160 + 16);
            *(uint128_t *)(((char *)((void *)a2)) + 80) = v50;
            v27 = a1->f0x15f0_32 - 2;
        }
    L_b40:
        a2->f0x34_32 = v27;
        a2->f0x40_32 = 0x3f800000;
        a2->f0x31_8 = 1;
        return 0;
    }
    if (v3 == 0 && a2->f0x21_8 == 1) {
        v51 = a2->f0x40_32;
        v52 = a2->f0x34_32;
        local_f8 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        sub_1451bbf70(a1, v52, &local_f8, ((char *)((void *)a2)) + 80);
    }
    return sub_1451bbeb0(((char *)((void *)a2)) + 80);
}

int8_t sub_1451bbeb0(void *a1)
{
    uint128_t v1, v4, v5;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_28 = v1;
    v2 = sub_1451bbf10(&local_28);
    if ((uint8_t)v2 == 0) {
        v3 = 0;
    } else {
        v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v3 = (v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v3;
}

uint64_t sub_1451bbf10(void *a1)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(u128(0xc7000000c4d48000, 0xc7000000c7000000), v1)) & 7) != 0) {
        return 0;
    }
    v2 = movemask32x4(v_fcmp_ole32x4(v1, u128(0x470000004528c000, 0x4700000047000000)));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
}

void sub_1451bbf70(void *a1, int32_t a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = ((char *)(a1)) + (int64_t)a2 * 160;
    if ((*(uint8_t *)(((char *)(v1)) + 174) & 0x10) != 0) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)(((char *)(v1)) + 48);
        v4 = *(uint128_t *)(((char *)(v1)) + 64);
        v5 = *(uint128_t *)(((char *)(v1)) + 80);
        v6 = *(uint128_t *)(((char *)(a1)) + 16 + (int64_t)(a2 + 1) * 160 + 32);
        *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v2, v_fmuladd32x4(v2, v_fmuladd32x4(v2, v_fmuladd32x4(v_fneg32x4(v3), u128(0xc0400000c0400000, 0xc0400000c0400000), v_fsub32x4(v_fmuladd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), v6, v5), v4)), v_fmuladd32x4(v4, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v3, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4080000040800000, 0x4080000040800000), v5))))), v_fsub32x4(v6, v4)), v_fadd32x4(v3, v3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    return;
}

int32_t sub_1451bc060(struct s_1451bc060_0 *a1, struct s_1451bc060_1 *a2, uint64_t a3)
{
    int32_t v1, v3, v4, v5, v6, v63, v68, v77;
    uint128_t v2, v8, v14, v15, v16, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v49, v50, v51, v52, v53, v56, v57, v58,
        v59, v60, v61, v62;
    void *v7, *v9, *v10, *v11, *v12, *v54, *v64, *v69, *v78;
    uint64_t v13, v17, v20, v33, v35, v55, v66, v73, v76;
    uint8_t v19, v34, v70, v75;
    float v44, v45, v67;
    int8_t v65;
    uint32_t v71, v72;
    bool v74;
    uint8_t local_1d9;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint32_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];

    v1 = a2->f0x24_32;
    v2 = *(uint128_t *)a2;
    v3 = ~(v1 >> 31) & v1;
    v4 = a2->f0x28_32;
    v5 = a1->f0x15f0_32 - 1;
    v6 = v4 < v5 ? v4 : v5;
    v7 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v3 * 160;
    v8 = *(uint128_t *)(((char *)(v7)) + 48);
    a2->f0x34_32 = 0xffffffff;
    if (v3 < v6) {
        v9 = ((char *)((void *)a1)) + 16;
        v10 = ((char *)((void *)a2)) + 80;
        local_1c8 = 0;
        v11 = ((char *)(v7)) + 208;
        v12 = ((char *)((void *)a2)) + 96;
        v13 = (uint32_t)v3;
        v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            v15 = *(uint128_t *)v11;
            v16 = v_fsub32x4(v2, v8);
            v17 = *(uint64_u *)(a1->f0x0_64 + 32);
            v18 = v_fsub32x4(v15, v8);
            v19 = (v17 == (uint64_t)sub_1456b1090) | (v17 == (uint64_t)sub_1456b1080);
            if (v19 == 0) {
                local_1d8 = (uint64_t)a1;
                local_1d9 = a3;
                local_1d0 = (uint64_t)v12;
                v20 = ((fn_t)v17)(local_1d8, local_148, a3, v19);
                v12 = (void *)local_1d0;
                a3 = (__clobbered_r8 & 0xffffffffffffff00) | local_1d9;
                a1 = (struct s_1451bc060_0 *)local_1d8;
                if ((uint32_t)v20 == 2) {
                    v21 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    goto L_b20;
                }
            }
            v24 = v_fmul32x4(v18, v16);
            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        L_b20:
            if (v_fcmp_olt32x4(0, v23) != 0) {
                v26 = v_fmul32x4(v18, v18);
                if ((uint8_t)a3 == 0) {
                    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                } else {
                    v29 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                }
                v31 = rcpps(v28);
                v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v23);
                if (v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32) != 0) {
                    v8 = v15;
                    v32 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    v8 = v_fmuladd32x4(v18, v32, v8);
                }
            } else {
                v32 = 0;
            }
            v33 = *(uint64_u *)(a1->f0x0_64 + 32);
            v34 = (v33 == (uint64_t)sub_1456b1090) | (v33 == (uint64_t)sub_1456b1080);
            if (v34 == 0) {
                local_1d8 = (uint64_t)a1;
                local_1d9 = a3;
                local_1d0 = (uint64_t)v12;
                v35 = ((fn_t)v33)(local_1d8, local_148, a3, v34);
                v12 = (void *)local_1d0;
                a3 = (__clobbered_r8 & 0xffffffffffffff00) | local_1d9;
                a1 = (struct s_1451bc060_0 *)local_1d8;
                if ((uint32_t)v35 == 2) {
                    v36 = v_fsub32x4(v2, v8);
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = rsqrtps(v39);
                    v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
                    goto L_b24;
                }
            }
            v42 = v_fsub32x4(v2, v8);
            v43 = v_fmul32x4(v42, v42);
            v44 = as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2));
            v45 = f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44);
            v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = (uint128_t)as_u32(v45 + v45);
            v49 = rsqrtps(v47);
            v41 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v47), v_shuffle32x4(v48, v48, 0, 0, 0, 0));
        L_b24:
            if ((int32_t)a2->f0x34_32 >= 0) {
                v50 = *(uint128_t *)v10;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v50, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v50))) & 7) == 0) {
                    local_1d9 = a3;
                    local_1d0 = (uint64_t)v12;
                    local_1d8 = (uint64_t)a1;
                    v51 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_fmul32x4(v18, rsqrtps(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))));
                    sub_1451bd000(a1, local_148, ((int32_t)v13 > 1 ? (uint32_t)v13 : 1) - 1);
                    v54 = (void *)local_1d8;
                    v55 = VCALL(v54, 4)(v54);
                    v56 = v_fmul32x4(v53, *(uint128_u *)local_148);
                    if ((uint32_t)v55 == 2) {
                        v57 = v_shuffle32x4(v56, 0, 0, 1, 2, 7);
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    } else {
                        v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        v59 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                    }
                    a1 = (struct s_1451bc060_0 *)local_1d8;
                    a3 = (__clobbered_r8 & 0xffffffffffffff00) | local_1d9;
                    v12 = (void *)local_1d0;
                    if ((v_fcmp_uge32x4(v59, u128(0xbf7c1bdabf7c1bda, 0xbf7c1bdabf7c1bda)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b16;
                    v61 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v61, 0)) & 7) != 0) {
                        v62 = v_fmul32x4(v53, v61);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 0.0f) goto L_b16;
                        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v41, v14)) == 0) goto L_b16;
                        goto continue_b17;
                    }
                }
            }
            if ((v_fcmp_uge32x4(v41, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b17;
        L_b16:
            *(uint128_t *)v10 = v8;
            local_1c8 = v32;
            *(uint128_t *)v12 = *(uint128_t *)v10;
            a2->f0x34_32 = v13;
            v14 = v41;
        continue_b17:
            v13 = v13 + 1;
            v8 = v15;
            v11 = ((char *)(v11)) + 160;
        } while ((uint32_t)v6 != v13);
        v63 = a2->f0x34_32;
        a2->f0x40_32 = local_1c8;
        if (v63 < 0) {
            return 0;
        }
        v64 = ((char *)(v9)) + (int64_t)v63 * 160;
        v65 = *(uint8_t *)(((char *)(v64)) + 156);
        v66 = (uint32_t)v65;
        a2->f0x30_8 = v65 != -1;
        if (v65 > -1) {
            local_158 = *(uint128_t *)a2;
            sub_1451bc7b0(((char *)((void *)a1)) + (int64_t)v65 * 80 + 5968, local_148, &local_158, v10);
            v67 = *(float_u *)local_148;
            a2->f0x3c_f32 = v67;
            *(uint128_t *)v12 = *(uint128_t *)v10;
            a2->f0x38_32 = v65;
            v68 = a2->f0x34_32;
            v69 = ((char *)(v9)) + (int64_t)v68 * 160;
            if (*(int8_t *)(((char *)(v69)) + 156) < 0) {
                v70 = 1;
            } else {
                v70 = (*(uint8_t *)(((char *)(v69)) + 158) & 0x20) >> 5;
            }
            v71 = !(*(float_u *)(((char *)((void *)a1)) + ((int64_t)v65 << 2) + 7248) > v67) + (uint32_t)v68 - v70;
            a2->f0x34_32 = v71;
            a2->f0x40_32 = (uint32_t)sub_1451bca70(a1, v71, v67);
            return (v66 & 0xffffffffffffff00) | 1;
        }
        v72 = (v66 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(((char *)(v64)) + 158) & 0x10) == 0 || v63 >= (int32_t)(a1->f0x15f0_32 - 1)) {
            return v72;
        }
        v73 = *(uint64_u *)(a1->f0x0_64 + 40);
        v74 = v73 == (uint64_t)sub_1456b1090;
        v75 = (v73 == (uint64_t)sub_140004810) | v74;
        if (v75 == 0) {
            v76 = ((fn_t)v73)(a1, (int64_t)v63, v74, v75);
            v77 = a2->f0x34_32;
        } else {
            v77 = v63;
            v76 = 0;
        }
        v78 = ((char *)(v9)) + (int64_t)v77 * 160;
        local_168 = *(uint128_t *)(((char *)(v78)) + 64);
        local_178 = *(uint128_t *)(((char *)(v9)) + (int64_t)(v77 + 1) * 160 + 32);
        local_188 = *(uint128_t *)(((char *)(v78)) + 32);
        local_198 = *(uint128_t *)(((char *)(v78)) + 48);
        sub_1451bc7f0(((struct s_140687010_33 *)(local_148)), &local_198, &local_188, &local_178, ((uint64_t)(&local_168)), (uint8_t)v76, 0);
        local_1b8 = *(uint128_t *)a2;
        sub_1451bc9e0(((struct s_140687010_33 *)(local_148)), &local_1a8, &local_1b8, v10);
        a2->f0x40_32 = local_1a8;
        *(uint128_t *)v12 = *(uint128_t *)v10;
        return v72;
    }
    a2->f0x40_32 = 0;
    return 0;
}

void *sub_1451bc7b0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_1451bcd80(a2, a1, *(uint8_t *)(((char *)(a1)) + 72), *(uint8_t *)(((char *)(a1)) + 73), ((uint64_t)(&local_18)), ((uint64_t)(a4)));
    return a1;
}

struct s_1451bc7f0_0 *sub_1451bc7f0(struct s_1451bc7f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 12;
    a1->f0x54_8 = 0;
    local_28 = *(uint128_t *)v1;
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    sub_1451bc890(a1, &local_58, &local_48, &local_38, ((uint64_t)(&local_28)));
    sub_1451bc8c0(a1, v2, v3);
    return a1;
}

void sub_1451bc890(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)(a1)) + 32) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)(a1)) + 48) = *(uint128_t *)v1;
    return;
}

void sub_1451bc8c0(struct s_1451bc8c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6, v10;
    int32_t v7, v8;
    uint32_t v9;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)(((char *)((void *)a1)) + 32));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)));
    if (a2 != 0) {
        v7 = f32_to_i32_trunc(v6 * 4.0f);
        v8 = v7 < 80 ? v7 : 80;
        v9 = v8 > 8 ? v8 : 8;
    } else {
        v10 = f32_fma(v6, 0.06666667f, -0.6666667f);
        v9 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x4100000041000000, 0x4100000041000000), insert128(0x41000000, as_u32(f32_fma(f32_min_x86(1.0f, v10), 8.0f, 8.0f)), 0, 32))));
    }
    a1->f0x50_32 = v9;
    if (a3 != 0) {
        local_28 = 0;
        local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1451bcb40(a1, &local_18, &local_28, &local_38);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = local_18;
    }
    return;
}

void sub_1451bc9e0(struct s_1451bc9e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = a1->f0x50_32;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_58 = *(uint128_t *)a1;
    sub_1451bd050(a2, &local_58, &local_48, &local_38, ((uint64_t)(&local_28)), v1, ((uint64_t)(&local_18)), ((uint64_t)(a4)));
    return;
}

float sub_1451bca70(void *a1, int32_t a2, float a3)
{
    void *v1;
    int8_t v2;
    uint32_t v3;
    uint128_t v4, v5, v6;
    float v7, v8, v9;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;

    v1 = ((char *)(a1)) + (int64_t)a2 * 160;
    v2 = *(uint8_t *)(((char *)(v1)) + 172);
    if (v2 < 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(((char *)(a1)) + ((int64_t)v2 << 2) + 7248);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = (uint128_t)as_u32(a3);
        if (as_f32((uint32_t)v5) > a3) {
            v5 = 0;
        }
        local_28 = v5;
        local_38 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        sub_144e2ce30(((struct s_1402b1050_0 *)(((char *)(a1)) + (int64_t)v2 * 80 + 5968)), &local_18, &local_28, &local_38);
        v7 = *(float_u *)(((char *)(v1)) + 160);
        v8 = as_f32(local_18);
        if (1.1754944e-38f > v7) {
            v7 = 1.1754944e-38f;
        }
        v9 = v8 / v7;
        if (v9 > 1.0f) {
            v3 = 0x3f800000;
        } else {
            v3 = as_u32(v9);
        }
        if (0.0f > v9) {
            v3 = 0;
        }
    }
    return as_f32(v3);
}

uint128_t sub_1451bcb40(struct s_1451bcb40_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14;
    int32_t v2;
    uint32_t v8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x50_32;
    v3 = v_fsub32x4(v1, *(uint128_u *)a4);
    local_98 = v1;
    v4 = sub_1451bccc0(a1, &local_b8, &local_98);
    if (v2 >= 1) {
        v5 = (uint128_t)as_u32((float)v2);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = rcpps(v6);
        v8 = v2;
        v9 = 0;
        for (;;) {
            v1 = v_fadd32x4(v1, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7)), v3));
            local_a8 = v1;
            sub_1451bccc0(a1, &local_c8, &local_a8);
            v10 = v_fsub32x4(local_b8, local_c8);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v4 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
            v9 = v_fadd32x4(v9, v4);
            local_b8 = local_c8;
            if (v8 == 1) {
                *(uint128_t *)a2 = v9;
                return v4;
            }
            v8 = v8 - 1;
        }
    }
    v9 = 0;
    *(uint128_t *)a2 = v9;
    return v4;
}

uint128_t sub_1451bccc0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)(((char *)(a1)) + 32);
    v2 = *(uint128_t *)(((char *)(a1)) + 48);
    v3 = *(uint128_t *)(((char *)(a1)) + 16);
    v4 = *(uint128_t *)a1;
    v5 = *(uint128_t *)a3;
    v6 = v_fmul32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v_fneg32x4(v3), u128(0xc0400000c0400000, 0xc0400000c0400000), v_fsub32x4(v_fmuladd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), v1, v2), v4)), v_fmuladd32x4(v4, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v3, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4080000040800000, 0x4080000040800000), v2))))), v_fsub32x4(v1, v4)), v_fadd32x4(v3, v3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a2 = v6;
    return v6;
}

uint128_t sub_1451bcd80(void *a1, void *a2, uint32_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    void *v3, *v4;
    uint32_t v10;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_f8 = 0;
    sub_144e2cfe0(&local_118, a2, a3, &local_f8);
    if (a4 < 1) {
        v1 = 0;
        v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v1, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)a1 = v2;
        return v2;
    }
    v3 = (void *)a5;
    v4 = (void *)a6;
    v5 = (uint128_t)as_u32(1.0f / (float)a4);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = 0;
    v8 = *(uint128_t *)v3;
    v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v10 = a4;
    v1 = 0;
    do {
        v7 = v_fadd32x4(v7, v6);
        local_108 = v7;
        sub_144e2cfe0(&local_128, a2, a3, &local_108);
        v11 = local_118;
        v12 = v_fsub32x4(local_128, v11);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v8, v11), v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = rcpps(v17);
        v19 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_fmuladd32x4(v19, v12, v11);
        v21 = v_fsub32x4(v20, v8);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v24, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v1 = v_fmuladd32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19), v7);
            if (v4 == NULL) {
                v9 = v24;
            } else {
                *(uint128_t *)v4 = v20;
                v9 = v24;
                v8 = *(uint128_t *)v3;
            }
        }
        local_118 = local_128;
        v10 = v10 - 1;
    } while (v10 != 0);
    v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v1, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a1 = v2;
    return v2;
}

void sub_1451bd000(struct s_1402f4250_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    sub_1402f4250(a1, &local_28, a3);
    v1 = local_28;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), v1);
    return;
}

void sub_1451bd050(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    int32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    uint32_t v15;

    v1 = (void *)a8;
    v2 = (void *)a5;
    v3 = (void *)a7;
    v4 = a6;
    if (v4 < 1) {
        v5 = 0;
        *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v5, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        return;
    }
    v6 = (uint128_t)as_u32(1.0f / (float)v4);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)a3;
    v9 = 0;
    v10 = *(uint128_t *)a4;
    v11 = *(uint128_t *)a2;
    v12 = v8;
    v13 = *(uint128_t *)v2;
    v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v5 = 0;
    v15 = v4;
    v16 = *(uint128_t *)v3;
    do {
        v17 = v_fadd32x4(v9, v7);
        v18 = v_fmul32x4(v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v_fneg32x4(v12), u128(0xc0400000c0400000, 0xc0400000c0400000), v_fsub32x4(v_fmuladd32x4(v10, u128(0xc0400000c0400000, 0xc0400000c0400000), v13), v11)), v_fmuladd32x4(v11, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v12, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4080000040800000, 0x4080000040800000), v13))))), v_fsub32x4(v10, v11)), v_fadd32x4(v12, v12)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v_fsub32x4(v18, v8);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rcpps(v22);
        v24 = v_shuffle32x4(v_fmul32x4(v19, v_fsub32x4(v16, v8)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v22) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_fmuladd32x4(v26, v19, v8);
        v28 = v_fsub32x4(v27, v16);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v31, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v5 = v_fmuladd32x4(v7, v26, v9);
            if (v1 != NULL) {
                *(uint128_t *)v1 = v27;
                v14 = v31;
                v10 = *(uint128_t *)a4;
                v11 = *(uint128_t *)a2;
                v12 = *(uint128_t *)a3;
                v13 = *(uint128_t *)v2;
                v16 = *(uint128_t *)v3;
                goto continue_b4;
            }
        } else {
            v31 = v14;
        }
        v14 = v31;
    continue_b4:
        v9 = v17;
        v8 = v18;
        v15 = v15 - 1;
    } while (v15 != 0);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v5, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void class_1463cd210::sub_1451bd320(int32_t a2, float a3)
{
    uint64_t v1, v5, v7, v8, v10;
    int32_t v2;
    void *v3, *v9, *v16;
    uint128_t v4, v11, v12, v14, v15;
    uint32_t v6, v17;
    v256_t v13;

    v1 = a2;
    v2 = this->f0x15f0_32;
    v3 = ((char *)((void *)this)) + v1 * 160;
    v4 = insert128(0x3f800000, as_u32((1.0f - a3) * *(float_u *)(((char *)(v3)) + 160)), 0, 32);
    if (a2 + 1 >= v2) {
        this->f0x1604_32 = v4;
        return;
    }
    v5 = v1 + 1;
    v6 = v2 - a2 - 2;
    if (v6 >= 7) {
        v7 = (uint64_t)v6 + 1;
        v8 = v7 & 0xfffffffffffffff8;
        v9 = ((char *)(v3)) + 1440;
        v10 = v8;
        v11 = v_shuffle32x4(0, v4, 4, 1, 2, 3);
        v12 = 0;
        do {
            v13 = v_fadd32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v9)) - 480), (uint128_t)*(uint32_u *)(((char *)(v9)) - 320), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) - 160), 0, 1, 4, 3), (uint128_t)*(uint32_u *)v9, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v9)) - 1120), (uint128_t)*(uint32_u *)(((char *)(v9)) - 960), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) - 800), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v9)) - 640), 0, 1, 2, 4)), concat256_128(v12, v11));
            v9 = ((char *)(v9)) + 1280;
            v10 = v10 - 8;
            v11 = trunc128_256(v13);
            v12 = extract128_256(v13, 128);
        } while (v10 != 0);
        v14 = v_fadd32x4(v_shuffle32x4(extract128_256(v13, 128), trunc128_256(v13), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v13, 128), trunc128_256(v13), 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (v7 == v8) {
            this->f0x1604_32 = v4;
            return;
        }
        v5 = v5 + v8;
    }
    v16 = ((char *)((void *)this)) + v5 * 160 + 160;
    v17 = v2 - (uint32_t)v5;
    do {
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + *(float_u *)v16), 0, 32);
        v16 = ((char *)(v16)) + 160;
        v17 = v17 - 1;
    } while (v17 != 0);
    this->f0x1604_32 = v4;
    return;
}

__regs_t sub_1451bd440(struct class_1463cd510 *a1, struct s_1451bd440_1 *a2, float a3)
{
    uint64_t rax;
    float v1, v5, v8, v9, v11, v12;
    uint128_t v2, v6, v7, v10;
    uint32_t v3;
    struct s_1451bd440_32 *v4;
    uint8_t local_68[16];

    v1 = a1->f0x1cc0_f32;
    if (v1 > 0.0f) {
        a1->f0x1cc0_32 = 0;
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = a2->f0x9c_32;
        v4 = (struct s_1451bd440_32 *)sub_144e24670(v3);
        v5 = v4->f0xd18_f32;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3))), local_68);
        v6 = *(uint128_t *)local_68;
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
        *(float_u *)local_68 = f32_min_x86(f32_fma(f32_max_x86(0.0f, f32_min_x86(f32_fma(a3 - as_f32((uint32_t)v10), v4->f0xd1c_f32, as_f32((uint32_t)v10)), v4->f0xd20_f32) - v4->f0xd2c_f32), v4->f0xd28_f32, v5 * f32_fma(v4->f0xd24_f32, *(float_u *)(a2->f0x20_64 + 544), 1.0f)), v4->f0xd48_f32);
        rax = sub_1451bdb40(a1, a2, local_68, v10);
        if ((uint8_t)rax != 0) {
            v2 = *(uint32_u *)local_68;
        } else {
            rax = ((struct class_1463cd210 *)(a1))->sub_1451bd5e0(((struct s_1451bd5e0_1 *)(((char *)((void *)v4)) + 3352)), local_68, 1.0f);
            v11 = *(float_u *)local_68;
            v12 = v4->f0xd3c_f32;
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v12), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v4->f0xd48_f32, v11)));
        }
    }
    return __regs(  rax,   v2);
}

int32_t class_1463cd210::sub_1451bd5e0(struct s_1451bd5e0_1 *a2, void *a3, float a4)
{
    int32_t v1, v2, v3;
    float v4, v6, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint64_t v5, v7, v11;
    uint8_t v9;
    struct s_1451bd5e0_32 *v10;

    v1 = this->f0x15f4_32;
    v2 = this->f0x15f0_32;
    v3 = v1 > 1 ? v1 : 1;
    if (v3 > v2) {
        return v2;
    }
    v4 = *(float_u *)a3;
    if (!(v4 >= 0.0f)) {
        return v2;
    }
    v5 = (uint32_t)(v3 - 1);
    v6 = this->f0x1690_f32;
    v7 = v5 + 1;
    v8 = *(float_u *)(((char *)((void *)this)) + v5 * 160 + 160);
    v9 = this->f0x161a_8;
    v10 = ((struct s_1451bd5e0_32 *)(((char *)((void *)this)) + (uint64_t)(uint32_t)v3 * 160));
    v11 = (uint32_t)v3;
    v12 = a2->f0x20_f32;
    v13 = v4;
    v14 = 0.0f;
    do {
        v15 = *(float_u *)(((char *)((void *)v10)) - 12);
        if ((int8_t)v10->f0xc_8 > -1 && v11 < (uint32_t)v2) {
            v16 = v10->f0x94_f32;
            if (v15 > v16) {
                v15 = v16;
            }
        }
        if (v12 > v15) {
            v17 = a2->f0x1c_f32;
            v18 = a2->f0x28_f32;
            if (v15 > v17) {
                v19 = (v15 - v17) / (a2->f0x20_f32 - v17);
                v20 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19))), a2->f0x2c_f32 - v18, v18);
            } else {
                v21 = a2->f0x18_f32;
                v22 = a2->f0x24_f32;
                v23 = (v15 - v21) / (v17 - v21);
                v20 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23))), v18 - v22, v22);
            }
            v24 = v20 * a4;
            if (v13 > v24) {
                if (v7 != v11) {
                    if (v13 > v14) {
                        v13 = f32_max_x86(v14, v24);
                        *(float_u *)a3 = v13;
                    }
                } else {
                    v25 = v6 * v8 / v24;
                    if ((v25 > 1.0f || 0.0f > v25 || (v9 & 1) == 0) && (v9 & 1) == 0) {
                        v13 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))), v4 - v24, v24);
                        *(float_u *)a3 = v13;
                    } else {
                        *(float_u *)a3 = v24;
                        v13 = v24;
                        v12 = v15;
                    }
                }
            }
        }
        if (v7 == v11) {
            v26 = (1.0f - v6) * v8;
        } else {
            v26 = v10->f0x0_f32;
        }
        if (v11 >= (uint32_t)v2) {
            return v2;
        }
        v14 = v26 + v14;
        v10 = ((struct s_1451bd5e0_32 *)(((char *)((void *)v10)) + 160));
        v11 = v11 + 1;
    } while (v13 >= v14);
    return v2;
}

uint64_t class_1463cd210::sub_1451bd850(void *a2)
{
    uint64_t rax;
    uint128_t xmm5;
    uint8_t v1, v28;
    float v2;
    int32_t v3;
    uint128_t v4, v8, v10, v12, v13, v14, v18;
    uint64_t v5, v11, v15, v16, v20, v21, v22, v29;
    v256_t v6, v7, v9, v17, v19, v23, v24, v25, v26, v27;

    if (this->f0x1618_8 == 1) {
        this->sub_1402f6140(0);
        ((void (*)(FD_ANYARGS))sub_1451c04d0)(this,   &rax);
        xmm5 = __clobbered_xmm5;
    }
    v1 = this->f0x1619_8;
    if (v1 == 1) {
        v2 = this->f0x1c90_f32;
        if (v2 >= 0.0f) {
            v3 = this->f0x15f0_32;
            if (v3 >= 1) {
                v4 = v_eq32x4(xmm5, xmm5);
                v5 = (uint32_t)(v3 + 7) >> 3;
                v6 = zext256_64((uint64_t)((int64_t)v3 - 1));
                v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
                v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
                v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v10 = u128(0x1, 0x0);
                v11 = 0;
                v12 = u128(0x3, 0x2);
                v13 = u128(0x5, 0x4);
                v14 = u128(0x7, 0x6);
                do {
                    v15 = v_truncsats32to16x4(v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v8));
                    v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v4);
                    if (((uint8_t)v16 & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v11 + 108) = v2;
                    }
                    if (((uint8_t)(v16 >> 16) & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v11 + 268) = v2;
                    }
                    v17 = concat256_128(v12, v10);
                    v18 = v_truncsats32to16x8(zext256_32(as_u32(v2)));
                    v19 = concat256_128(v18, v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
                    v20 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), 128) ^ v4);
                    if (((uint8_t)v20 & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v11 + 428) = v2;
                    }
                    if (((uint8_t)(v20 >> 16) & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v11 + 588) = v2;
                    }
                    v21 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v8));
                    v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v4);
                    if (((uint8_t)(v22 >> 32) & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v11 + 748) = v2;
                    }
                    if (((uint8_t)(v22 >> 48) & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v11 + 908) = v2;
                    }
                    v23 = concat256_128(v14, v13);
                    v24 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
                    v25 = concat256_128(v_truncsats32to16x8(v24), v18);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v11 + 1068) = v2;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                        *(float_u *)(((char *)((void *)this)) + v11 + 1228) = v2;
                    }
                    v26 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
                    v27 = v_add64x4(v23, v256(0x8, 0x8, 0x8, 0x8));
                    v11 = v11 + 1280;
                    v10 = trunc128_256(v26);
                    v12 = extract128_256(v26, 128);
                    v13 = trunc128_256(v27);
                    v14 = extract128_256(v27, 128);
                } while ((v5 << 8) + (v5 << 10) != v11);
            }
            v28 = v1 | this->f0x1618_8;
            if (v28 == 0) {
                v29 = (rax & 0xffffffffffffff00) | v28;
                this->f0x1618_16 = 0;
                return v29;
            }
        }
    } else if (this->f0x1618_8 != 1) {
        v29 = (rax & 0xffffffffffffff00) | v1;
        this->f0x1618_16 = 0;
        return v29;
    }
    this->vt->vf16(this);
    v29 = this->vt->vf17(this, a2);
    this->f0x1618_16 = 0;
    return v29;
}

int32_t sub_1451bdb40(struct class_1463cd510 *a1, struct s_1451bdb40_1 *a2, void *a3, float a4)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3, v5;
    float v4, v6, v7, v8, v11, v12, v13, v14, v16;
    void *v9;
    int64_t v10;
    uint128_t v15;

    if (a1->f0x1640_32 != 4) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((int32_t)a1->f0x15f0_32 < 3) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2->f0x9c_32;
    if (a1->f0x1615_8 == 1) {
        if ((uint8_t)sub_1402f8b10(((struct s_140001440_32 *)(sub_144eb3750(v2))), v2) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    if ((*(uint8_t *)(sub_144e24670(v2) + 18) & 1) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)VCALL(a2, 144)(a2, 1)   == 0) {
        v3 = a1->f0x15f4_32;
        if (v3 < 1) {
            v4 = 0.0f;
        } else {
            v4 = (1.0f - a1->f0x1690_f32) * *(float_u *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)(v3 - 1) * 160 + 160);
        }
        v5 = a1->f0x15f0_32;
        if (v3 >= v5) {
            v6 = 0.0f;
            v1 = 0;
            v7 = v6 + *(float_u *)a3;
            *(float_u *)a3 = v7;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v8 = f32_max_x86(a4 * 1.5f, 20.0f);
        if (!(v8 >= v4)) {
            v6 = 0.0f;
            v1 = 0;
            v7 = v6 + *(float_u *)a3;
            *(float_u *)a3 = v7;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v9 = ((char *)((void *)a1)) + (int64_t)v3 * 160 + 160;
        v1 = 0;
        v6 = 0.0f;
        v10 = (int64_t)v3 + 1;
        do {
            v11 = f32_min_x86(a4 + 3.0f, *(float_u *)(((char *)(v9)) - 36));
            if (v11 > 10.0f) {
                v12 = *(float_u *)(((char *)(v9)) - 8);
                if (50.0f > v12 && v12 > 0.1f && v11 * v11 / v12 > 11.772001f) {
                    v13 = *(float_u *)(((char *)(v9)) - 4);
                    if (-0.1f > v13) {
                        v14 = f32_fma(v13, 4.9999995f, 1.4999999f);
                        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v14), -0.40000004f, 1.2f)), 0, 32));
                        v1 = (v1 & 0xffffffffffffff00) | 1;
                        v6 = f32_max_x86(as_f32((uint32_t)v15) * f32_max_x86(15.0f, v11 * 0.85f), v6);
                    }
                }
            }
            if (v10 >= v5) break;
            v16 = v4 + *(float_u *)v9;
            v9 = ((char *)(v9)) + 160;
            v10 = v10 + 1;
            v4 = v16;
        } while (v8 >= v4);
        v7 = v6 + *(float_u *)a3;
    } else {
        v7 = f32_max_x86(*(float_u *)a3, 25.0f);
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    *(float_u *)a3 = v7;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1451bddf0(struct class_1463cd510 *a1, struct s_1451bddf0_1 *a2, struct s_1451bddf0_2 *a3, void *a4)
{
    uint128_t xmm7;
    uint8_t v1, v9, v28;
    uint32_t v2, v15, v20, v30, v35;
    struct s_1451bddf0_33 *v3;
    struct s_1451bddf0_34 *v4;
    uint64_t v5, v8, v18, v19, v22, v23;
    struct s_1451bddf0_35 *v6;
    struct s_144f02e30_0 *v7;
    int32_t v10, v11;
    void *v12;
    uint128_t v13, v16, v17, v21, v25, v29, v32, v36, v37, v38, v41;
    float v14, v24, v26, v27, v31, v33, v34, v39, v40;
    uint8_t local_78[16];
    uint8_t local_5c[4];

    *(uint128_t *)a2 = 0;
    if ((uint8_t)sub_144ee7100(a3) != 0) {
        a1->f0x1ca8_32 = 0;
        a1->f0x1ca0_64 = 0;
    }
    if (a3->f0xfa_8 == 8) {
        v1 = 1;
    } else {
        v1 = (uint8_t)sub_1451bb770(*(uint32_u *)(a3->f0x20_64 + 92));
    }
    v2 = a1->f0x1cb0_32;
    if (v2 != 0) {
        if (((v2 != *(uint32_u *)&g_14abbef40) | v1) == 0) goto L_b28;
    }
    v3 = (struct s_1451bddf0_33 *)sub_144eb3750(a3->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = (struct s_144f02e30_0 *)sub_144f02de0(v3->f0x9c_32);
        if (v7 != NULL) {
            v4 = (struct s_1451bddf0_34 *)sub_144f02e30(v7, 0);
            if (v4 == NULL) {
                v5 = 0;
                v6 = NULL;
            } else {
                v6 = (struct s_1451bddf0_35 *)v4->f0x1250_64;
                if (v6 == NULL) {
                    v5 = 0;
                    v6 = NULL;
                } else {
                    v5 = VCALL(v6, 28)(v6);
                }
            }
        } else {
            v4 = NULL;
            v5 = 0;
            v6 = NULL;
        }
    }
    if (a1->f0x1cb9_8 == 1) {
        sub_14311fe00(a1);
    } else if (((v1 ^ 1) | (uint8_t)v5) == 0) {
        sub_1402f86a0(a1, a3);
    } else {
        if ((uint8_t)v5 != 0) {
            v8 = sub_145264da0(((char *)((void *)v4)) + 32, v3);
            if ((int32_t)v8 < 0) {
                v9 = 0;
            } else {
                v10 = a1->f0x16f4_32;
                sub_144fe3300(a3, local_78, local_5c);
                if (a1->f0x1640_32 == 0) {
                    v11 = v10 < 33 ? v10 : 33;
                    v12 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)((v11 > -1 ? v11 : -1) + 1) * 160;
                    v13 = (uint128_t)as_u32(f32_max_x86(f32_fma(*(float_u *)(((char *)(v12)) + 140), 0.5f, -(*(float_u *)(g_14616bb80 + ((uint64_t)(*(int8_t *)(((char *)(v12)) + 172) > -1) << 2)) + *(float_u *)local_78)), 0.0f));
                } else {
                    v13 = 0x7f7fffff;
                }
                v14 = *(float_u *)(((char *)(sub_142e3aa30(((void *)(v6->f0x3d0_64)), ((void *)(v6->f0x1100_64)), (uint32_t)v8))) + 16);
                v15 = a1->f0x1cb0_32;
                v16 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < as_f32((uint32_t)v16)), v16, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), v14)), 0, 32));
                if (v15 == 0) {
                    v18 = *(uint64_u *)&g_146df5b88;
                    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                    *(uint64_u *)&g_146df5b88 = v19;
                    a1->f0x1ca8_f32 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), 2.5635547e-5f, as_f32((uint32_t)v17) + -0.42f);
                }
                v20 = *(uint32_u *)&g_14abbef40;
                if (v20 - v15 < 151) {
                    v21 = a1->f0x1ca8_32;
                } else {
                    a1->f0x1cb0_32 = v20;
                    v22 = *(uint64_u *)&g_146df5b88;
                    v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                    *(uint64_u *)&g_146df5b88 = v23;
                    v24 = a1->f0x1ca8_f32;
                    v25 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < v24), 0, 32), u128(0xbe3d70a4be3d70a4, 0xbe3d70a4be3d70a4), u128(0xbe28f5c2be28f5c2, 0xbe28f5c2be28f5c2));
                    v26 = f32_fma((float)(int32_t)((uint32_t)v23 & 0x7fff), 1.0681478e-5f, as_f32((uint32_t)v25));
                    a1->f0x1ca0_f32 = v26;
                    v21 = insert128(v25, as_u32(v26 + v24), 0, 32);
                }
                v27 = as_f32((uint32_t)v17) + -0.42f;
                a1->f0x1ca8_32 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < v27), 0, 32), insert128(v17, as_u32(v27), 0, 32), insert128(v17, as_u32(f32_min_x86(as_f32((uint32_t)v17) + 0.42f, as_f32((uint32_t)v21))), 0, 32));
                v9 = 1;
            }
        } else {
            v9 = 0;
        }
        if (*(uint8_t *)(((char *)(a4)) + 36) != 1) {
            v28 = 0;
        } else {
            v28 = *(uint8_t *)(sub_144e24670(a3->f0x9c_32) + 3312);
        }
        if (a1->f0x1640_32 > 1) {
            v29 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1451be330)(a1, a3, *(uint8_t *)(((char *)(a4)) + 38),   &v29);
        }
        v30 = *(uint32_u *)&g_14abbef40;
        v31 = (float)(int64_t)(uint64_t)(v30 - a1->f0x1cb4_32) * 0.004f;
        v32 = insert128(xmm7, as_u32(v31), 0, 32);
        v33 = a1->f0x1cac_f32;
        v34 = as_f32((uint32_t)v29) - v33;
        v35 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v34 > v31 || v9 == 1 || as_f32(v35) > v34) {
            if (!(v34 > v31)) {
                v32 = insert128(v29, as_u32(v34), 0, 32);
            }
            if (as_f32(v35) > v34) {
                v32 = v35;
            }
            a1->f0x1cb4_32 = v30;
            a1->f0x1cac_f32 = as_f32((uint32_t)v32) + v33;
            if (v9 != 0) goto L_b28;
            if (((v28 ^ 1) | (a1->f0x1640_32 != 0)) != 0) goto L_b27;
        } else {
            a1->f0x1cb4_32 = v30;
            a1->f0x1cac_32 = v29;
            if ((v28 & (a1->f0x1640_32 == 0)) == 0) goto L_b27;
        }
        if (a1->f0x1cb0_32 != 0) {
            sub_144fe3470(local_78, a3, 0);
            v36 = *(uint128_t *)local_78;
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.25f)) goto L_b28;
        }
        if ((uint8_t)(a3->f0xfa_8 - 7) < 2) {
            sub_1402f9180(a1, a3);
        } else {
            sub_1402f42a0(a1, a3);
        }
        v39 = a1->f0x1cac_f32;
        if (v39 == 0.0f) goto L_b28;
    L_b27:
        a1->f0x1ca8_32 = 0;
        a1->f0x1ca0_64 = 0;
    }
L_b28:
    v40 = a1->f0x1cac_f32 + a1->f0x1ca8_f32;
    if (v40 != 0.0f) {
        sub_14000bae0(((struct s_1400016d0_33 *)(a1)), a2, ((struct s_14000bae0_2 *)(((char *)((void *)a1)) + 5824)));
        v41 = a2->f0x4_32;
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v41, (uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)a2->f0x8_32, 0, 1, 4, 3), v41, 0, 1, 2, 4), v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0));
    }
    return;
}

__regs_t sub_1451be330(struct class_1463cd510 *a1, struct s_1451be330_1 *a2, uint64_t a3)
{
    uint128_t xmm1;
    uint64_t rax;
    float v1, v2, v15, v45, v46, v47, v50, v55, v56, v57, v59, v60, v62, v69, v70, v90, v91;
    void *v3, *v13, *v17, *v21, *v24, *v40, *v77, *v85;
    uint8_t v4, v7, v39, v41, v43, v49;
    uint32_t v5, v11, v34, v38, v58, v72, v76, v80, v84;
    uint64_t v6, v35, v44, v73, v81;
    struct s_144eb5520_2 *v8;
    struct s_1451be330_32 *v9;
    uint16_t v10, v37, v75, v83;
    bool v12;
    int32_t v14, v18, v19, v20, v23;
    uint128_t v16, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v48, v51, v52, v53, v54, v61, v63,
        v67, v68, v71, v78, v79, v86, v87, v88, v89;
    struct s_1451be330_33 *v36;
    struct s_1451be330_34 *v42;
    v256_t v64, v65, v66;
    struct s_1451be330_36 *v74;
    struct s_1451be330_35 *v82;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[80];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[96];
    uint8_t local_108[112];

    v1 = a1->f0x1cc8_f32;
    v2 = v1 + v1;
    if (4.0f > v2) {
        return __regs(  rax,   0);
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = a3;
    v5 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x15f4_32 * 160 + 104);
    v6 = (uint64_t)v5 & 0xffff;
    if (v6 == 0xffff) {
        v7 = 0;
        v8 = NULL;
    } else if ((uint32_t)v6 > 4799) {
        v7 = 0;
        v8 = NULL;
    } else {
        v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v6 << 3) + 3120)));
        if (v9 == NULL) {
            v7 = 0;
            v8 = NULL;
        } else {
            v10 = v9->f0x8_16;
            v11 = v5 >> 16;
            v12 = v9->f0x48_16 != 0;
            if (v11 >= v10) {
                v7 = 0;
                v8 = NULL;
            } else if (((v10 != 0) | v12) == 0) {
                v7 = 0;
                v8 = NULL;
            } else {
                v13 = (void *)v9->f0x0_64;
                if (v13 == NULL) {
                    v7 = 0;
                    v8 = NULL;
                } else {
                    rax = (uint64_t)v11 * 52;
                    v8 = ((struct s_14006a390_1 *)(((char *)(v13)) + rax));
                    if ((*(uint8_t *)(((char *)((void *)v8)) + 17) & 0x20) != 0) {
                        return __regs(  rax,   0);
                    }
                    v7 = 1;
                }
            }
        }
    }
    v14 = a1->f0x1684_32;
    v15 = (float)v14 + a1->f0x1690_f32;
    v16 = ((float (*)(FD_ANYARGS))class_1463cd210__vf21)((struct class_1463cd210 *)a1, v15,   &rax);
    if (as_f32((uint32_t)v16) > 60.0f) {
        return __regs(  rax,   0);
    }
    v17 = ((char *)((void *)a1)) + 16;
    v18 = v14 < 35 ? v14 : 35;
    v19 = v14 < 34 ? v14 : 34;
    v20 = v14 < 33 ? v14 : 33;
    v21 = ((char *)(v17)) + (uint32_t)((~(v19 >> 31) & v19) * 160);
    v22 = *(uint128_t *)(((char *)(v21)) + 32);
    v23 = v14 < 32 ? v14 : 32;
    v24 = ((char *)(v17)) + (uint64_t)(uint32_t)((v20 > -1 ? v20 : -1) + 1) * 160;
    v25 = *(uint128_t *)(((char *)(v24)) + 32);
    v26 = v_fsub32x4(v22, *(uint128_u *)(((char *)(v17)) + (uint64_t)(uint32_t)((v18 > 1 ? v18 : 1) - 1) * 160 + 32));
    v27 = v_fsub32x4(v25, v22);
    v28 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v_shuffle32x4(v26, v26, 1, 1, 3, 3), v26 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), 4, 5, 2, 3), v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v_shuffle32x4(v27, v27, 1, 1, 3, 3), v27 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), 4, 5, 2, 3), v_fsub32x4(*(uint128_t *)(((char *)(v17)) + (uint64_t)(uint32_t)((v23 > -2 ? v23 : -2) + 2) * 160 + 32), v25)), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    if (8.0f > v2) {
        if ((*(uint8_t *)(((char *)(v21)) + 158) & 1) != 0) {
            v4 = 1;
        } else {
            v34 = *(uint32_u *)(((char *)(v21)) + 88);
            v35 = (uint64_t)v34 & 0xffff;
            if (v35 != 0xffff && (uint32_t)v35 <= 4799) {
                v36 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v35 << 3) + 3120)));
                if (v36 != NULL) {
                    v37 = v36->f0x8_16;
                    v38 = v34 >> 16;
                    v39 = v36->f0x48_16 != 0;
                    if (v38 < v37 && ((v37 != 0) | v39) != 0) {
                        v40 = (void *)v36->f0x0_64;
                        v41 = (v7 ^ 1) | (v40 == NULL);
                        v7 = v41;
                        if (v41 == 0) {
                            v42 = (struct s_1451be330_34 *)sub_144eb5520(v3, ((struct s_14006a390_1 *)(((char *)(v40)) + (uint64_t)v38 * 52)), v8);
                            if (v42 == NULL) {
                                v43 = 1;
                            } else if (!(as_f32((uint32_t)v33) > 0.0f)) {
                                v44 = sub_1402f4710(((struct s_1400016d0_33 *)(a1)), insert128(xmm1, as_u32(v15), 0, 32));
                                v43 = (int8_t)v44 > 0;
                            } else {
                                v43 = v42->f0x1a_8 != 0;
                            }
                            v4 = (uint8_t)a3 | (v43 ^ 1);
                        }
                    }
                }
            }
        }
    }
    v45 = f32_fma(as_f32((uint32_t)v16), 0.017857144f, -0.071428575f);
    v46 = f32_fma(v1, 0.18181819f, -0.36363637f);
    v47 = f32_fma(-v45, 1.7f, 1.7f);
    if (!(0.0f > v45) && !(0.0f > v46)) {
        if (!(v45 > 1.0f)) {
            v48 = 0;
            v49 = as_f32((uint32_t)v30) > 0.0f;
            v50 = f32_min_x86(1.0f, v46) * v47;
            goto L_b27;
        }
    }
    v48 = 0x3f800000;
    v49 = as_f32((uint32_t)v30) > 0.0f;
    v50 = as_f32((uint32_t)(~insert128(0x3e3a2e8c, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v46)), 0, 32))) * as_f32((uint32_t)v_select32x4(insert128(0x3c924925, (uint32_t)-(int32_t)!(v45 < 0.0f), 0, 32), insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v45), 0, 32) & insert128(0x3fd9999a, as_u32(v47), 0, 32), u128(0x3fd9999a3fd9999a, 0x3fd9999a3fd9999a)));
L_b27:
    VCALL(a2, 138)(a2, &local_1f8, 0, v48);
    sub_1451af7c0(&local_208, a2);
    v51 = v_fadd32x4(local_1f8, local_208);
    *(uint16_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[36] = 0xffffffffffffffff;
    *(uint64_u *)&local_168[44] = 0;
    *(uint8_t *)&local_168[16] = 0;
    *(uint64_u *)&local_168[20] = 0x2300000000;
    *(uint128_t *)local_168 = 0;
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    local_178 = v_fmul32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint32_u *)&local_168[28] = 0;
    *(uint16_u *)&local_168[17] = 1;
    VCALL(a2, 142)(a2, local_168, 0);
    sub_1451bb950(((struct s_1400016d0_33 *)(a1)), ((struct s_14000bae0_2 *)(&local_178)));
    if ((uint8_t)sub_144dc76f0(((struct s_1400016d0_33 *)(a1)), ((struct s_144dc76f0_1 *)(&local_178)), 1) != v49) {
        v52 = 0;
    } else {
        v53 = v_fsub32x4(local_178, *(uint128_u *)&local_168[64]);
        v54 = v_fmul32x4(v53, v53);
        v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
        v56 = as_f32(rsqrtss(as_u32(v55)));
        v57 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v55) & as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55)), 0.41666666f, -0.041666668f);
        v52 = ~insert128(0x3ed55555, (uint32_t)-(int32_t)(v57 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v57) * 4.0f), 0, 32);
    }
    v58 = (uint32_t)v_fcmp_olt32x4(0, v30) ^ (uint32_t)v_fcmp_olt32x4(0, v33);
    if ((a1->f0x1680_8 & 1) != 0) {
        v59 = 6.0f;
    } else {
        v59 = 4.5f;
    }
    if (v4 != 0) {
        v59 = 0.0f;
    }
    v60 = f32_max_x86(0.0f, f32_fma(*(float_u *)(((char *)(v24)) + 124), 0.5f, -a1->f0x1cc4_f32));
    if (((uint8_t)v58 & 1) != 0) {
        v61 = insert128(v52, as_u32(as_f32((uint32_t)v52) * -0.4f), 0, 32);
    } else {
        v61 = insert128(v52, as_u32(as_f32((uint32_t)v52) + v50), 0, 32);
    }
    v62 = f32_min_x86(as_f32((uint32_t)v61), v60 + v59);
    v63 = insert128(v61, as_u32(v62), 0, 32);
    if (!(v62 > v60 + -0.5f)) {
        rax = v58;
        return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
    }
    v64 = *(v256_u *)(((char *)((void *)a1)) + 5712);
    v65 = *(v256_u *)(((char *)((void *)a1)) + 5744);
    v66 = *(v256_u *)&a1->f0x1690_32;
    *(v256_u *)&local_108[80] = *(v256_u *)(((char *)((void *)a1)) + 5792);
    *(v256_u *)&local_108[64] = v66;
    *(v256_u *)&local_108[32] = v65;
    *(v256_u *)local_108 = v64;
    sub_144fe3470(local_1e8, a2, 0);
    v67 = *(uint128_t *)local_1e8;
    v68 = v_fmul32x4(v67, v67);
    v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
    v70 = as_f32(rsqrtss(as_u32(v69)));
    *(float_u *)&local_108[44] = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v69) & as_u32(f32_fma(f32_fma(-0.5f, v70 * v70 * v69, 0.5f), v70, v70) * v69)) * 0.75f;
    sub_1451bb950(((struct s_1400016d0_33 *)(a1)), ((struct s_14000bae0_2 *)(local_108)));
    sub_1402f46c0(((struct s_1400016d0_33 *)(a1)), &local_218, ((struct s_14000bae0_2 *)(local_108)));
    sub_1403781b0(((struct s_1403781b0_0 *)(local_1e8)));
    v71 = local_218;
    *(uint128_t *)local_1e8 = *(uint128_t *)&local_108[80];
    *(uint128_t *)&local_1e8[16] = v71;
    *(float_u *)&local_1e8[32] = v62 + 10.0f;
    *(uint8_t *)&local_1e8[44] = 1;
    *(uint32_u *)&local_1e8[68] = 0x40400000;
    *(uint32_u *)&local_1e8[36] = 5;
    rax = sub_140378120(((struct s_140378150_1 *)(local_1e8)));
    if (!(as_f32((uint32_t)v33) > 0.0f)) {
        if (*(uint16_u *)&local_1e8[72] == 0xffff) {
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        v72 = *(uint32_u *)&local_1e8[72];
        v73 = (uint64_t)v72 & 0xffff;
        if (v73 == 0xffff || (uint32_t)v73 > 4799) {
            rax = v72;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        v74 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v73 << 3) + 3120)));
        if (v74 == NULL) {
            rax = v72;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        v75 = v74->f0x48_16;
        if (((v75 != 0) | (v74->f0x8_16 != 0)) != 1) {
            rax = v72;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        v76 = v72 >> 16;
        if (v76 >= v75) {
            rax = v76;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        v77 = (void *)v74->f0x40_64;
        if (v77 == NULL) {
            rax = v76;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        rax = (uint64_t)v76 * 44;
        v78 = v_shuffle32x4(v_fmul32x4(local_218, *(uint128_u *)(((char *)(v77)) + rax + 24)), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))))) {
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        rax = (uint64_t)local_198;
    } else {
        if (*(uint16_u *)&local_1e8[76] == 0xffff) {
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        v80 = *(uint32_u *)&local_1e8[76];
        v81 = (uint64_t)v80 & 0xffff;
        if (v81 == 0xffff || (uint32_t)v81 > 4799) {
            rax = v80;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        v82 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v81 << 3) + 3120)));
        if (v82 == NULL) {
            rax = v80;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        v83 = v82->f0x48_16;
        if (((v83 != 0) | (v82->f0x8_16 != 0)) != 1) {
            rax = v80;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        v84 = v80 >> 16;
        if (v84 >= v83) {
            rax = v84;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        v85 = (void *)v82->f0x40_64;
        if (v85 == NULL) {
            rax = v84;
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        rax = (uint64_t)v84 * 44;
        v86 = v_shuffle32x4(v_fmul32x4(local_218, *(uint128_u *)(((char *)(v85)) + rax + 24)), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) > 0.0f)) {
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
        }
        rax = (uint64_t)local_188;
    }
    v88 = v_fsub32x4(*(uint128_t *)&local_108[80], *(uint128_u *)rax);
    v89 = v_fmul32x4(v88, v88);
    v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
    v91 = as_f32(rsqrtss(as_u32(v90)));
    v63 = insert128(v61, as_u32(f32_min_x86(v62, f32_max_x86(0.0f, -0.5f + (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v90) & as_u32(f32_fma(f32_fma(-0.5f, v91 * v91 * v90, 0.5f), v91, v91) * v90)) - a1->f0x1cc4_f32)))), 0, 32);
    return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v33)), v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63));
}

float class_1463cd210__vf21(struct class_1463cd210 *self, float a2)
{
    int32_t v1, v2, v3;
    float v4, v5, v6;

    v1 = f32_to_i32_trunc(a2);
    v2 = v1 < 34 ? v1 : 34;
    v3 = v1 < 33 ? v1 : 33;
    v4 = a2 - (float)v1;
    v5 = *(float_u *)(((char *)((void *)self)) + (uint32_t)((~(v2 >> 31) & v2) * 160) + 148);
    v6 = *(float_u *)(((char *)((void *)self)) + (uint64_t)(uint32_t)((v3 > -1 ? v3 : -1) + 1) * 160 + 148);
    if (v4 > 1.0f || 0.0f > v4) {
        v4 = as_f32((uint32_t)-(int32_t)!(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    }
    return f32_fma(v4, v6 - v5, v5);
}

int32_t sub_1451bece0(struct s_1451bece0_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    void *v1, *v10, *v11, *v12, *v16, *v20, *v21, *v27, *v28, *v37, *v38, *v42, *v43, *v47, *v48, *v52,
        *v55;
    float v2, v23, v24, v26, v30, v31, v40, v45, v50, v54;
    struct s_1451bece0_32 *v3;
    uint32_t v4, v15, v18, v25, v33, v34, v35, v41, v46, v51, v56;
    uint64_t v5, v6, v7, v17, v19, v22, v29, v39, v44, v49, v57, v58;
    uint8_t v8, v9, v14, v53;
    struct s_1451bf2c0_0 *v13;
    bool v32;
    struct s_1451bece0_33 *v36;
    uint8_t local_d1;
    uint8_t local_d0[4];
    uint8_t local_c9;
    uint64_t local_c8;
    uint8_t local_c0[17];

    v1 = (void *)a7;
    local_c9 = a4;
    local_d1 = a3;
    local_c8 = (uint64_t)a2;
    *(uint32_u *)v1 = 0xffffffff;
    v2 = *(float_u *)a2;
    v3 = (struct s_1451bece0_32 *)sub_144e24670(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451bf360(((struct s_1451bf360_0 *)(v3))) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = ((uint64_t)(sub_144f4a2a0(a1->f0x30_8, v4)));
    if (v5 == 0) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144e24640(v4)));
    if (v6 != 0 && (*(uint8_t *)(v6 + 1606) & 4) != 0 && *(int8_t *)(v6 + 236) < 0) {
        return 0;
    }
    *(uint32_u *)local_d0 = 0;
    v7 = 1;
    v8 = 1;
    v9 = 0;
    for (;;) {
        v10 = (void *)(v5 + v7 * 208);
        v11 = ((char *)(v10)) + 28;
        if (*(uint16_u *)v11 == 0xffff) goto continue_b29;
        v12 = ((char *)(v10)) + 172;
        if (!(3.4028235e38f > *(float_u *)v12)) goto continue_b29;
        v13 = (struct s_1451bf2c0_0 *)sub_144f4a7f0(*(uint32_u *)v11);
        if (v13 == NULL) goto continue_b29;
        v14 = a1->f0xfa_8;
        if (v14 <= 6 && ((uint32_t)98 >> ((uint32_t)v14 & 0x1f)) & 1) {
            local_d1 = local_d1 | (*(uint8_t *)(((char *)(v10)) + 200) == 3);
        }
        v15 = *(uint32_u *)v12;
        if ((v8 & (local_d1 & a6) & 1) != 0) {
            v16 = (void *)local_c8;
            *(uint8_t *)a5 = 1;
            v17 = sub_1402f47f0(v16, a1, v15);
            v18 = *(uint32_u *)local_d0;
            *(uint32_u *)local_d0 = ((uint64_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 | (uint8_t)v17);
        }
        v19 = a7;
        if ((uint8_t)sub_1451bf2c0(v13, 1, 1) != 0) {
            v20 = (void *)local_c8;
            v21 = (void *)a5;
            *(uint32_u *)local_c0 = *(uint32_u *)v20;
            *(uint8_t *)v21 = v7;
            v22 = sub_1402f56a0(a1, local_c0, v15);
            v23 = *(float_u *)local_c0;
            v24 = f32_min_x86(*(float_u *)v20, v23);
            *(float_u *)v20 = v24;
            v19 = a7;
            v25 = *(uint32_u *)local_d0;
            *(uint32_u *)v19 = 3;
            *(uint32_u *)local_d0 = ((uint64_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 | ((0.5f >= v23) & (uint8_t)v22));
            v26 = v24;
        } else {
            if ((local_d1 & 1) == 0) {
                if (*(uint32_u *)v19 == 2) {
                    v26 = *(float_u *)local_c8;
                    goto L_b26;
                }
            } else {
                if (*(uint8_t *)(((char *)(v10)) + 69) == 0) {
                    if ((uint8_t)sub_1451eb7b0(((struct s_1402f5410_3 *)(v10))) == 0) goto L_b18;
                }
                v27 = (void *)local_c8;
                v28 = (void *)a5;
                *(uint32_u *)local_c0 = *(uint32_u *)v27;
                *(uint8_t *)v28 = v7;
                v29 = sub_1402f5410(a1, local_c0, v15, ((struct s_1402f5410_3 *)(v10)));
                v30 = *(float_u *)local_c0;
                v31 = f32_min_x86(v30, *(float_u *)v27);
                v32 = 0.5f >= v30;
                *(float_u *)v27 = v31;
                if (f32_lessgreater(v31, 0.0f)) {
                    v33 = *(uint32_u *)local_d0;
                    *(uint32_u *)local_d0 = ((uint64_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 | ((uint8_t)v29 & v32));
                } else if (!f32_unordered(v31, 0.0f)) {
                    *(uint32_u *)v19 = 2;
                    v34 = *(uint32_u *)local_d0;
                    *(uint32_u *)local_d0 = ((uint64_t)v34 & 0xffffffffffffff00) | ((uint8_t)v34 | ((uint8_t)v29 & v32));
                } else {
                    v35 = *(uint32_u *)local_d0;
                    *(uint32_u *)local_d0 = ((uint64_t)v35 & 0xffffffffffffff00) | ((uint8_t)v35 | ((uint8_t)v29 & v32));
                }
            L_b18:
                if (*(uint32_u *)v19 == 2) {
                    v26 = *(float_u *)local_c8;
                    goto L_b26;
                }
                v36 = (struct s_1451bece0_33 *)sub_144f581d0((uint8_t)v3->f0x130_32, v3->f0x178_64);
                if (v36 != NULL && v36->f0x34_32 == 6) {
                    v37 = (void *)local_c8;
                    v38 = (void *)a5;
                    *(uint32_u *)local_c0 = *(uint32_u *)v37;
                    *(uint8_t *)v38 = v7;
                    v39 = sub_1402f56a0(a1, local_c0, v15);
                    v40 = *(float_u *)local_c0;
                    *(float_u *)v37 = f32_min_x86(*(float_u *)v37, v40);
                    v19 = a7;
                    v41 = *(uint32_u *)local_d0;
                    *(uint32_u *)v19 = 4;
                    *(uint32_u *)local_d0 = ((uint64_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 | ((0.5f >= v40) & (uint8_t)v39));
                }
            }
            if (local_c9 != 0 && *(uint8_t *)(((char *)(v10)) + 200) == 3) {
                v42 = (void *)local_c8;
                v43 = (void *)a5;
                *(uint32_u *)local_c0 = *(uint32_u *)v42;
                *(uint8_t *)v43 = v7;
                v44 = sub_1402f5170(a1, local_c0, v15, ((struct s_1402f8540_1 *)(v10)));
                v45 = *(float_u *)local_c0;
                *(float_u *)v42 = f32_min_x86(*(float_u *)v42, v45);
                *(uint32_u *)v19 = 1;
                v46 = *(uint32_u *)local_d0;
                *(uint32_u *)local_d0 = ((uint64_t)v46 & 0xffffffffffffff00) | ((uint8_t)v46 | ((0.5f >= v45) & (uint8_t)v44));
            }
            if ((local_d1 & 1) != 0 && *(uint8_t *)(((char *)(v10)) + 200) == 2) {
                v47 = (void *)local_c8;
                v48 = (void *)a5;
                *(uint32_u *)local_c0 = *(uint32_u *)v47;
                *(uint8_t *)v48 = v7;
                v49 = sub_1402f56a0(a1, local_c0, v15);
                v50 = *(float_u *)local_c0;
                *(float_u *)v47 = f32_min_x86(*(float_u *)v47, v50);
                *(uint32_u *)v19 = 0;
                v51 = *(uint32_u *)local_d0;
                *(uint32_u *)local_d0 = ((uint64_t)v51 & 0xffffffffffffff00) | ((uint8_t)v51 | ((0.5f >= v50) & (uint8_t)v49));
            }
            v52 = ((char *)(v10)) + 203;
            v53 = *(uint8_t *)v52;
            if ((v53 & 0x10) != 0) {
                *(uint8_t *)v52 = v53 & 0xef;
                if (*(uint32_u *)v19 != 1) {
                    v26 = *(float_u *)local_c8;
                } else {
                    if (!(1.0f > v2)) {
                        v54 = *(float_u *)local_c8;
                        if (!(v2 * 0.5f > v54)) {
                            v26 = v54;
                            v19 = a7;
                            goto L_b26;
                        }
                    }
                    if (*(uint16_u *)(((char *)(v10)) + 104) == 0xffff) {
                        v19 = a7;
                    } else if (*(uint32_u *)(((char *)(v10)) + 120) == 0) {
                        v19 = a7;
                    } else {
                        v55 = ((char *)(v10)) + 148;
                        if (*(uint32_u *)v55 == 0) {
                            v19 = a7;
                        } else {
                            sub_14051f9f0(((struct s_14051f9f0_0 *)(local_c0)));
                            *(ptr_u *)local_c0 = a1;
                            *(uint8_t *)&local_c0[16] = 1;
                            *(uint32_u *)&local_c0[12] = (uint32_t)(*(uint32_u *)v55 == 3) | 2;
                            v56 = *(uint32_u *)&local_c0[8];
                            *(uint32_u *)&local_c0[8] = v56 | 0x1000;
                            v57 = *(uint64_u *)&g_146df5b88;
                            v58 = (uint64_t)(uint32_t)v57 * 0x5cdcfaa7 + (v57 >> 32);
                            *(uint64_u *)&g_146df5b88 = v58;
                            if (50.0f > (float)(int32_t)((uint32_t)v58 & 0x7fff) * 0.003051851f) {
                                *(uint32_u *)&local_c0[8] = v56 | 0x3000;
                            }
                            sub_14051fcb0(((struct s_14051fcb0_0 *)(((char *)((void *)v3)) + 7856)), ((struct s_14051fcb0_1 *)(local_c0)), 0);
                            v19 = a7;
                        }
                    }
                    v26 = *(float_u *)local_c8;
                }
            } else {
                v26 = *(float_u *)local_c8;
            }
        }
    L_b26:
        if (0.0f >= v26 && (*(uint8_t *)local_d0 & 1) != 0) {
            *(uint32_u *)local_c8 = 0;
            return (v19 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)v19 = 0xffffffff;
    continue_b29:
        if ((v9 & 1) == 0) {
            v7 = 2;
            v8 = 0;
            v9 = 1;
        } else {
            break;
        }
    }
    return 0;
}

int8_t sub_1451bf2c0(struct s_1451bf2c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5;

    if (a1->f0xb11_8 != 1) {
        return 0;
    }
    v1 = 1;
    if (a1->f0xb12_8 == 0 && a1->f0xb13_8 == 1) {
        v2 = a1->f0xb15_8;
        v1 = v2;
        if (a2 != 0 && v2 == 0) {
            v1 = a1->f0xb14_8;
        }
    }
    if ((a3 & v1) != 1) {
        return v1;
    }
    v3 = a1->f0x980_32;
    v4 = sub_143127270(v3, a1->f0x988_64);
    if ((uint8_t)v4 != 0) {
        if (a1->f0x9a4_8 != 1) {
            return 1;
        }
    }
    v5 = sub_143127270(a1->f0x9a8_32, a1->f0x9b0_64);
    if ((uint8_t)v5 != 0) {
        if (a1->f0x9cc_8 != 1) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1451bf360(struct s_1451bf360_0 *a1)
{
    struct s_1451bf2c0_0 *v1;
    uint64_t v2;
    struct s_1451bf2c0_0 *v3;

    if ((a1->f0x12_8 & 0x40) == 0) {
        return 0;
    }
    if (a1->f0x7fc_16 != 0xffff) {
        if (3.4028235e38f > a1->f0x88c_f32) {
            v1 = (struct s_1451bf2c0_0 *)sub_144f4a7f0(a1->f0x7fc_32);
            if (v1 != NULL) {
                v2 = sub_1451bf2c0(v1, 0, 0);
                if ((uint8_t)v2 != 0) {
                    return 1;
                }
            }
        }
    }
    if (a1->f0x72c_16 != 0xffff) {
        if (3.4028235e38f > a1->f0x7bc_f32) {
            v3 = (struct s_1451bf2c0_0 *)sub_144f4a7f0(a1->f0x72c_32);
            if (v3 != NULL) {
                v2 = sub_1451bf2c0(v3, 0, 0);
                if ((uint8_t)v2 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_1451bf410(struct s_1451bf410_0 *a1, struct s_1451bf410_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v15, v18, v19, v27, v30, v31, v34, v41, v64;
    struct s_1451bf410_33 *v3;
    uint64_t v4, v6, v14, v16, v26, v28, v35, v40, v43, v51;
    void *v5, *v7, *v11, *v20, *v32, *v33, *v36;
    uint128_t v8, v9, v10, v13, v21, v22, v23, v25, v37, v38, v39, v46, v47, v49, v50, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v62;
    int32_t v12, v24;
    struct s_1451bf410_39 *v17;
    struct s_1451bf410_34 *v29;
    struct s_1451bf410_35 *v42;
    struct s_1451bf410_36 *v44;
    struct s_1451bf410_37 *v45;
    struct s_1451bf410_40 *v48;
    uint8_t v61;
    struct s_1451bf410_38 *v63;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[8];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x334_32;
    if ((v1 >> 13) & 1) {
        rbp = (v1 >> 14) & 1;
    } else {
        v2 = a2->f0x9c_32;
        v3 = (struct s_1451bf410_33 *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144fe39f0(v2) + 120))), 515);
        if (v3 != NULL) {
            if (1.0f > v3->f0xd8_f32) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
        v4 = ((uint64_t)(sub_144eb3550(v2)));
        if (v4 != 0) {
            v5 = (void *)(v4 + 128);
            v6 = sub_144dd09e0(v5, 6);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 != 0) {
                return rbp;
            }
            if ((uint8_t)sub_144dd09e0(v5, 7) != 0) {
                return rbp;
            }
        }
        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_e8, &local_158);
        v7 = *(ptr_u *)&g_14ab56e38;
        if (v7 != NULL) {
            local_f8 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_f8, local_168);
            v8 = v_fsub32x4(*(uint128_t *)local_168, local_158);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
        v11 = (void *)a1->f0x258_64;
        local_178 = (uint64_t)a1;
        local_16c = v2;
        local_180 = (uint64_t)a2;
        v12 = *(uint32_u *)(((char *)(v11)) + 2792);
        if (v12 > 0) {
            v13 = local_158;
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)(((char *)(v11)) + (v14 << 2) + 2696);
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 != 0x1ffff) {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v17 != NULL) {
                        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                        if (((v18 >> 17) & 0x3ff) == v15 >> 22 && (v19 = v17->f0x30_32, (v18 & v19) == v19)) {
                            v20 = (void *)v17->f0x0_64;
                            if (v20 != NULL) {
                                local_128 = *(uint128_t *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32 + 112);
                                sub_144dc3790(&local_128, &local_108);
                                v21 = v_fsub32x4(v13, local_108);
                                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                if (2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                                    rbp = 0x14abbe701;
                                    return rbp;
                                }
                                rbp = 0x14abbe701;
                            }
                        }
                    }
                }
                v14 = v14 + 1;
                if (v14 >= (uint64_t)v12) break;
            }
        }
        v24 = *(uint32_u *)(((char *)(v11)) + 2632);
        if (v24 >= 1) {
            v25 = local_158;
            v26 = 0;
            do {
                v27 = *(uint32_u *)(((char *)(v11)) + (v26 << 2) + 2536);
                v28 = (uint64_t)v27 & 0x1ffff;
                if (v28 == 0x1ffff) goto continue_b19;
                v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                if (v29 == NULL) goto continue_b19;
                v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                if (((v30 >> 17) & 0x3ff) != v27 >> 22 || (v31 = v29->f0x30_32, (v30 & v31) != v31)) goto continue_b19;
                v32 = (void *)v29->f0x0_64;
                if (v32 == NULL) goto continue_b19;
                v33 = ((char *)(v32)) + (uint32_t)v28 * v29->f0x8_32;
                v34 = *(uint32_u *)(((char *)(v33)) + 156);
                v35 = ((uint64_t)(sub_144eb3550(v34)));
                if (v35 == 0) {
                    rbp = v34;
                    goto continue_b19;
                }
                v36 = (void *)(v35 + 128);
                if ((uint8_t)sub_144dd09e0(v36, 6) == 0) {
                    if ((uint8_t)sub_144dd09e0(v36, 7) == 0) {
                        rbp = v34;
                        goto continue_b19;
                    }
                }
                local_138 = *(uint128_t *)(((char *)(v33)) + 112);
                sub_144dc3790(&local_138, &local_118);
                v37 = v_fsub32x4(v25, local_118);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (!(2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))))) {
                    rbp = v34;
                    goto continue_b19;
                }
                v40 = sub_144eb35f0(v34);
                rbp = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v40 == 0) {
                    return rbp;
                }
            continue_b19:
                v26 = v26 + 1;
            } while ((uint64_t)v24 != v26);
        }
        v41 = local_16c;
        v42 = (struct s_1451bf410_35 *)sub_144e24640(v41);
        if (v42 == NULL || (v42->f0x78e_8 & 2) == 0) {
            v43 = sub_144eb35f0(v41);
            v44 = (struct s_1451bf410_36 *)local_178;
            v45 = (struct s_1451bf410_37 *)local_180;
            if ((uint8_t)v43 == 0) {
                if (v44->f0x2b0_8 != 1) {
                    rbp = 0;
                    return rbp;
                }
                VCALL(v45, 138)(v45, local_168, (v44->f0x140_32 >> 10) & 1);
                VCALL(v45, 142)(v45, local_148, (v44->f0x140_32 >> 10) & 1);
                v46 = *(uint128_t *)(((char *)((void *)v44)) + 672);
                v47 = v_fcmp_oeq32x4(v46, 0);
                if ((~(uint8_t)movemask32x4(v47) & 7) == 0) {
                    v48 = (struct s_1451bf410_40 *)v44->f0x268_64;
                    if ((int32_t)v48->f0x15f0_32 < 1) {
                        v44 = (struct s_1451bf410_36 *)local_178;
                        v45 = (struct s_1451bf410_37 *)local_180;
                    } else {
                        v44 = (struct s_1451bf410_36 *)local_178;
                        v45 = (struct s_1451bf410_37 *)local_180;
                        if (v48->f0x1730_8 == 1) {
                            v46 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v48)) + 5904), *(uint128_u *)(((char *)((void *)v48)) + 5952));
                        }
                    }
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) == 0) {
                    rbp = 0;
                    return rbp;
                }
                if (v44->f0x280_8 != 0) {
                    rbp = 0;
                } else {
                    v49 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
                    v50 = insert128(v49, as_u32(as_f32((uint32_t)v49) - *(float_u *)&local_168[4]), 0, 32);
                    v51 = *(uint64_u *)atan2f;
                    v52 = ((fn_t)v51)(v50, insert128(v46, as_u32(as_f32((uint32_t)v46) - *(float_u *)local_168), 0, 32), v47);
                    v53 = *(uint32_u *)&local_148[4];
                    v54 = v_fadd32x4(v_shuffle32x4(((fn_t)v51)(v53, *(uint32_u *)local_148), v52, 0, 4, 2, 3), v_fcmp_ugt32x4(0, v_shuffle32x4(v53, v50, 0, 4, 2, 3)) & u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                    v55 = v_shuffle32x4(v54, v54, 1, 1, 3, 3);
                    v56 = v_select32x4(v_fcmp_ole32x4(0, v54), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                    v57 = v_fadd32x4(v56, v54);
                    v58 = fmodf(v57, 6.2831855f);
                    v59 = v_fsub32x4(v_shuffle32x4(v58, as_u128(fmodf(v_shuffle32x4(v57, v57, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v56);
                    v60 = v_fcmp_ole32x4(v59, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                    v61 = movemask64x2(v_shuffle32x4(v60, v60, 0, 0, 5, 5));
                    if ((v61 & 2) != 0) {
                        v62 = 0x40490fdb;
                    } else {
                        v62 = v_shuffle32x4(v59, v59, 1, 1, 3, 3);
                    }
                    if ((v61 & 1) != 0) {
                        v59 = 0x40490fdb;
                    }
                    sub_1402f49e0(v45->f0x30_8, v45->f0x9c_32, 6.0f);
                    rbp = (uint32_t)sub_1402f6f70(v45, v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v55) + 3.1415927f), v55, v62), v62), v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v54) + 3.1415927f), v54, v59), v59), 0);
                }
                v63 = (struct s_1451bf410_38 *)v44->f0x20_64;
                if (((v63 == NULL) | (v44->f0x68_32 == 0)) == 0 && (v63->f0xd0_32 & 0x7ff) == 515) {
                    v64 = v63->f0x294_16;
                    v63->f0x294_16 = (uint8_t)rbp == 0 ? (v64 & 0xffffffcf) | 0x10 : v64 | 0x30;
                }
                return rbp;
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | 1;
        }
    }
    return rbp;
}

int32_t sub_1451bfae0(struct s_1451bfae0_0 *a1, struct s_1451bfae0_1 *a2)
{
    struct s_1451bfae0_33 *v1;
    uint32_t v2, v14, v29, v36, v37, v46, v53, v72, v74, v80, v83, v84, v87, v94;
    int32_t v3, v34, v88;
    uint8_t v4, v19, v20, v24, v31, v56, v61, v62;
    void *v5, *v8, *v9, *v11, *v12, *v13, *v15, *v16, *v18, *v21, *v22, *v23, *v26, *v38, *v41, *v47,
        *v48, *v49, *v50, *v54, *v55, *v58, *v59, *v60, *v63, *v65, *v68, *v69, *v71, *v73, *v77, *v79,
        *v85, *v89, *v92, *v93;
    int64_t v6, v90;
    uint64_t v7, v10, v17, v25, v27, v28, v30, v32, v35, v39, v40, v42, v43, v51, v52, v57, v75, v76,
        v78, v81, v82, v86, v91;
    int16_t v33, v70;
    struct s_1451bfae0_32 *v44;
    struct s_1451bfae0_34 *v45;
    float v64, v66, v67;

    v1 = (struct s_1451bfae0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x100_64 + 156));
    sub_1402f4bb0(a1);
    sub_1451c02f0(a1);
    v2 = a1->f0x47c_32;
    v3 = v2 - 1;
    if (v3 < 0) {
        v4 = __clobbered_r11;
    } else {
        v5 = (void *)a1->f0x110_64;
        v6 = (uint32_t)v3;
        v7 = 0;
        for (;;) {
            v8 = ((char *)(v5)) + (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v6 + 1152) * 216;
            if (*(uint8_t *)(((char *)(v8)) + 210) != 0) goto L_1451bfc22;
            v9 = ((char *)(v8)) + 213;
            if (*(uint8_t *)v9 != 0) goto L_1451bfc22;
            v10 = 0;
            for (;;) {
                if ((uint32_t)v7 == (uint32_t)v10) goto continue_1451bfb9b;
                v11 = ((char *)(v5)) + (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + (uint32_t)v3 + 1152 + v10) * 216;
                v12 = ((char *)(v11)) + 210;
                if (*(uint8_t *)v12 != 1) goto continue_1451bfb9b;
                v13 = ((char *)(v11)) + 213;
                if (*(uint8_t *)v13 != 1 || *(uint64_u *)(((char *)(v11)) + 192) != *(uint64_u *)(((char *)(v8)) + 192)) goto continue_1451bfb9b;
                v14 = *(uint32_u *)(((char *)(v11)) + 12);
                if (v14 != *(uint32_u *)(((char *)(v8)) + 12)) goto continue_1451bfb9b;
                *(uint8_t *)v12 = 1;
                *(uint8_t *)v13 = 0;
                *(uint32_u *)(((char *)(v8)) + 204) = *(uint32_u *)(((char *)(v11)) + 204);
                *(uint8_t *)v9 = 1;
                if (v14 == 0) break;
                v15 = *(ptr_u *)(((char *)(v11)) + 16);
                v16 = *(ptr_u *)(((char *)(v8)) + 16);
                v17 = 0;
                for (;;) {
                    *(uint8_t *)(((char *)(v16)) + v17 + 13) = *(uint8_t *)(((char *)(v15)) + v17 + 13);
                    v17 = v17 + 16;
                    if ((uint64_t)v14 << 4 == v17) goto L_1451bfc22;
                }
            continue_1451bfb9b:
                if ((int64_t)((uint64_t)(uint32_t)v3 + 1 + v10 - 1) > 0) {
                    v10 = v10 - 1;
                } else {
                    break;
                }
            }
        L_1451bfc22:
            if (v6 > 0) {
                v6 = v6 - 1;
                v7 = v7 - 1;
            } else {
                v4 = 1;
                break;
            }
        }
    }
    v18 = ((char *)((void *)a1)) + 1152;
    if (v2 == 0) {
        v19 = 0;
        v20 = 0;
    } else {
        v21 = ((char *)((void *)v1)) + 1488;
        v22 = ((char *)((void *)a2)) + 16;
        v23 = v18;
        v24 = 0;
        v19 = 0;
        for (;;) {
            v25 = a1->f0x110_64 + (uint64_t)*(uint8_t *)v23 * 216;
            if (*(uint8_t *)(v25 + 213) == 1) {
                if (*(uint8_t *)(v25 + 210) == 1) {
                    v24 = 1;
                    if (*(uint8_t *)(v25 + 214) == 0 && (*(uint8_t *)(v25 + 211) & 1) != 0) {
                        v26 = (void *)(v25 + 12);
                        if (*(uint32_u *)v26 != 0) {
                            v27 = 0;
                            v28 = 13;
                            do {
                                v29 = (uint32_t)*(int16_u *)(v25 + 4) + v27;
                                if (v29 > 34) goto continue_b29;
                                v30 = (uint64_t)v22 + (uint64_t)v29 * 160 + 157;
                                *(uint8_t *)v30 = *(uint8_t *)v30 | 0xf;
                                v31 = *(uint8_t *)(*(uint64_u *)(v25 + 16) + v28);
                                if (v31 != 255) {
                                    *(uint8_t *)(((char *)((void *)v1)) + ((uint64_t)v29 << 3) + 1494) = v31;
                                    v1->f0x6f0_32 = 0;
                                    v19 = 1;
                                }
                            continue_b29:
                                v27 = v27 + 1;
                                v28 = v28 + 16;
                            } while (v27 < *(uint32_u *)v26);
                            if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v21))) >= 2) {
                                v32 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v21)));
                                v33 = *(uint16_u *)(v25 + 6);
                                v34 = v32 - 1;
                                sub_1402f4cc0(((struct s_14000e2a0_36 *)(v21)), (uint32_t)(v33 < 1 ? 1 : (v33 < v34 ? (int32_t)v33 : v34)), 0);
                                v24 = 1;
                                v4 = __clobbered_r11;
                                v19 = 1;
                            }
                        }
                    }
                } else {
                    v24 = v24 | (*(uint32_u *)(v25 + 204) != a2->f0x160c_32);
                }
            }
            v23 = ((char *)(v23)) + 1;
            if ((uint64_t)v23 == (uint64_t)a1 + v2 + 1152) break;
        }
        if ((v24 & 1) != 0) {
            v35 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v21)));
            v20 = 1;
            if ((int32_t)v35 >= 1) {
                VCALL(a2, 7)(a2, a1->f0x100_64, v21, v22);
                v4 = __clobbered_r11;
            }
        } else {
            v20 = 0;
        }
    }
    v36 = a1->f0x47c_32;
    if (v36 == 0) {
        if (a1->f0x490_64 == 0) {
            v37 = v36;
            goto L_b104;
        }
        sub_1451c02a0(a2);
        VCALL(a2, 13)(a2, a1->f0x100_64);
        a1->f0x490_64 = 0;
        v37 = a1->f0x47c_32;
    } else {
        v38 = (void *)a1->f0x110_64;
        v39 = 0;
        v40 = 0;
        do {
            v41 = ((char *)(v38)) + (uint64_t)*(uint8_t *)(((char *)(v18)) + v39) * 216;
            if (*(uint8_t *)(((char *)(v41)) + 210) != 0) {
                v42 = 0;
            } else {
                v42 = *(uint64_u *)(((char *)(v41)) + 192);
            }
            v40 = v40 + v42;
            v39 = v39 + 1;
        } while (v36 != v39);
        if ((~v20 & (v40 == a1->f0x490_64)) != 0) {
            v43 = v36;
            goto L_b75;
        }
        sub_1451c02a0(a2);
        v44 = (struct s_1451bfae0_32 *)a1->f0x100_64;
        v45 = (struct s_1451bfae0_34 *)sub_144e24670(v44->f0x9c_32);
        v46 = a1->f0x47c_32;
        if (v46 != 0) {
            v47 = ((char *)((void *)v45)) + 1488;
            v48 = v18;
            do {
                v49 = (void *)(a1->f0x110_64 + (uint64_t)*(uint8_t *)v48 * 216);
                if (*(uint8_t *)(((char *)(v49)) + 210) != 1 || *(uint8_t *)(((char *)(v49)) + 214) == 1) {
                    if (*(uint32_u *)v49 == 5) goto continue_b65;
                    v50 = ((char *)(v49)) + 12;
                    if (*(uint32_u *)v50 != 0) {
                        v51 = 0;
                        v52 = 13;
                        do {
                            v53 = (uint32_t)*(int16_u *)(((char *)(v49)) + 4) + v51;
                            if (v53 > 34) goto continue_b53;
                            v54 = *(ptr_u *)(((char *)(v49)) + 16);
                            v55 = ((char *)(v49)) + 211;
                            v56 = *(uint8_t *)v55;
                            v57 = (uint64_t)v53 * 160 + ((uint64_t)a2 + 16);
                            if ((v56 & 1) != 0) {
                                v58 = ((char *)(v54)) + v52;
                                v59 = ((char *)(v58)) - 1;
                                v60 = (void *)(v57 + 157);
                                v61 = *(uint8_t *)v59 & 0xf;
                                *(uint8_t *)v60 = (*(uint8_t *)v60 & 0xf0) | v61;
                                if (*(uint8_t *)(((char *)(v49)) + 213) != 0) {
                                    v62 = v61;
                                } else {
                                    v63 = ((char *)(v47)) + ((uint64_t)v53 << 3);
                                    if (*(uint16_u *)v63 == 0xffff) {
                                        v62 = 0;
                                    } else {
                                        v62 = *(uint8_t *)(((char *)(v63)) + 6);
                                    }
                                    *(uint8_t *)v58 = v62;
                                }
                                *(uint8_t *)(((char *)((void *)v45)) + ((uint64_t)v53 << 3) + 1494) = *(uint8_t *)v59;
                                v45->f0x6f0_32 = 0;
                                v4 = *(uint8_t *)v55;
                            } else {
                                v4 = v56;
                            }
                            if ((v4 & 2) != 0) {
                                v64 = *(float_u *)(((char *)(v54)) + v52 - 9);
                                v65 = (void *)(v57 + 148);
                                v66 = *(float_u *)v65;
                                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v64) ^ u128(0x8000000080000000, 0x8000000080000000))), v64) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v66) ^ u128(0x8000000080000000, 0x8000000080000000))), v66)) {
                                    *(float_u *)v65 = v64;
                                }
                            }
                            if ((v4 & 4) == 0) goto continue_b53;
                            v67 = *(float_u *)(((char *)(v54)) + v52 - 13);
                            v68 = (void *)(v57 + 96);
                            if (*(float_u *)v68 > v67) {
                                *(float_u *)v68 = v67;
                            }
                        continue_b53:
                            v51 = v51 + 1;
                            v52 = v52 + 16;
                        } while (v51 < *(uint32_u *)v50);
                    }
                    if ((*(uint8_t *)(((char *)(v49)) + 211) & 1) != 0) {
                        if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v47))) >= 1) {
                            v69 = ((char *)(v49)) + 6;
                            v70 = *(uint16_u *)v69;
                            if (v70 >= 1) {
                                if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v47))) > v70) {
                                    sub_1402f4cc0(((struct s_14000e2a0_36 *)(v47)), (uint32_t)*(int16_u *)v69, 0);
                                    VCALL(a2, 7)(a2, a1->f0x100_64, v47);
                                    v4 = __clobbered_r11;
                                    v19 = 1;
                                }
                            }
                        }
                    }
                    *(uint8_t *)(((char *)(v49)) + 213) = 1;
                    v71 = *(ptr_u *)(((char *)(v49)) + 184);
                    if (v71 != NULL) {
                        VCALL(v71, 14)(v71, v49, a2);
                        v4 = __clobbered_r11;
                    }
                }
            continue_b65:
                v48 = ((char *)(v48)) + 1;
            } while ((uint64_t)v48 != (uint64_t)a1 + v46 + 1152);
            v44 = (struct s_1451bfae0_32 *)a1->f0x100_64;
        }
        VCALL(a2, 13)(a2, v44);
        v72 = a1->f0x47c_32;
        if (v72 != 0) {
            v73 = (void *)a1->f0x110_64;
            v74 = a2->f0x160c_32;
            v75 = 0;
            do {
                v76 = v75 + 1;
                *(uint32_u *)(((char *)(v73)) + (uint64_t)*(uint8_t *)(((char *)(v18)) + v75) * 216 + 204) = v74;
                v75 = v76;
            } while (v72 != v75);
        }
        a1->f0x490_64 = v40;
        v37 = v72;
    }
    if (v37 != 0) {
        v43 = v37;
    L_b75:
        v77 = v18;
        do {
            v78 = a1->f0x110_64 + (uint64_t)*(uint8_t *)v77 * 216;
            if (*(uint8_t *)(v78 + 213) != 1 || *(uint8_t *)(v78 + 214) != 1 || (*(uint8_t *)(v78 + 211) & 1) == 0) goto continue_1451c0062;
            v79 = (void *)(v78 + 12);
            v80 = *(uint32_u *)v79;
            if (v80 == 0) goto continue_1451c0062;
            v81 = 0;
            v82 = 12;
            v83 = v80;
            do {
                v84 = (uint32_t)*(int16_u *)(v78 + 4) + v81;
                if (v84 <= 34) {
                    v85 = *(ptr_u *)(v78 + 16);
                    v86 = (uint64_t)a2 + 16 + (uint64_t)v84 * 160 + 157;
                    *(uint8_t *)v86 = *(uint8_t *)v86 | 0xf;
                    *(uint8_t *)v86 = (*(uint8_t *)(((char *)(v85)) + v82) << 4) | 0xf;
                    v83 = *(uint32_u *)v79;
                }
                v81 = v81 + 1;
                v82 = v82 + 16;
            } while (v81 < v83);
        continue_1451c0062:
            v77 = ((char *)(v77)) + 1;
        } while ((uint64_t)v77 != (uint64_t)a1 + v43 + 1152);
        v87 = a1->f0x47c_32;
        v88 = v87 - 1;
        if (v88 < 0) {
            v37 = v87;
        } else {
            v89 = (void *)a1->f0x110_64;
            v90 = (uint32_t)v88;
            v91 = v87;
            v37 = v87;
            for (;;) {
                v92 = ((char *)(v18)) + v90;
                v93 = ((char *)(v89)) + (uint64_t)*(uint8_t *)v92 * 216;
                if (*(uint8_t *)(((char *)(v93)) + 210) == 1) {
                    *(uint8_t *)(((char *)(v93)) + 213) = 0;
                    v94 = v91 - 1;
                    if (v37 != (uint32_t)v91) {
                        *(uint8_t *)v92 = *(uint8_t *)(((char *)(v18)) + v94);
                    }
                    a1->f0x47c_32 = v94;
                    v91 = v94;
                }
                v37 = v37 - 1;
                if (v90 < 1) break;
                v90 = v90 - 1;
            }
        }
    }
L_b104:
    if ((v19 & 1) != 0) {
        a1->f0x49a_8 = 1;
    }
    return v37;
}

void sub_1451c02a0(struct s_1451c02a0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x15f0_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = ((char *)((void *)a1)) + v2;
            *(uint32_u *)(((char *)(v3)) + 164) = 0;
            *(uint64_u *)(((char *)(v3)) + 112) = 0x7f7fffff7f7fffff;
            v4 = ((char *)(v3)) + 173;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 0xf;
            v2 = v2 + 160;
        } while ((uint64_t)(((int64_t)v1 << 5) + ((int64_t)v1 << 7)) != v2);
    }
    return;
}

void sub_1451c02f0(struct s_1451c02f0_0 *a1)
{
    uint32_t v1, v6, v12;
    void *v2, *v4, *v5;
    uint64_t v3, v7, v8, v9, v11;
    uint128_t v10;
    struct s_1451c02f0_32 *v13, *v14, *v15;

    v1 = a1->f0x47c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 1152;
    for (;;) {
        v3 = a1->f0x110_64 + (uint64_t)*(uint8_t *)v2 * 216;
        v4 = (void *)(v3 + 192);
        *(uint64_u *)v4 = 0;
        v5 = *(ptr_u *)(v3 + 184);
        if (v5 == NULL) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = *(uint64_u *)(*(uint64_u *)v5 + 128);
            if (v8 != (uint64_t)sub_14000b510) {
                if (v8 == (uint64_t)sub_140a7ef90) {
                    v9 = 8;
                } else {
                    if (v8 != (uint64_t)sub_140181ee0) {
                        v9 = ((fn_t)v8)(v5);
                        v7 = *(uint64_u *)v4;
                        goto L_b6;
                    }
                    v9 = 7;
                }
            } else {
                v9 = 18;
            }
            v7 = 0;
        L_b6:
            v6 = (uint32_t)v9 * 0x8c060170;
        }
        v10 = v_mul32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(v3 + 4)), 0xec38fe93e9860611);
        v11 = (uint64_t)*(uint8_t *)(v3 + 212) * 0xa6c541b + (uint32_t)*(uint8_t *)(v3 + 211) * 0x1f11073a + (*(uint32_u *)v3 * 0x1470edc0 + (uint64_t)(uint32_t)(v10 >> 32) + ((uint32_t)v10 + (v6 + v7)));
        *(uint64_u *)v4 = v11;
        v12 = *(uint32_u *)(v3 + 12);
        if (v12 != 0) {
            v13 = ((struct s_1451c02f0_32 *)(*(ptr_u *)(v3 + 16)));
            v14 = v13;
            do {
                v15 = ((struct s_1451c02f0_32 *)(((char *)((void *)v14)) + 16));
                v11 = (uint32_t)((int32_t)(int8_t)v14->f0xc_8 * -1929337969) + (uint64_t)(f32_to_i32_trunc(1000.0f * v14->f0x4_f32) * 0xdf7ca021) + (f32_to_i32_trunc(1000.0f * v14->f0x0_f32) * 0xf997622b + v11);
                v14 = v15;
            } while ((uint64_t)v14 != ((uint64_t)v12 << 4) + (uint64_t)v13);
            *(uint64_u *)v4 = v11;
        }
        v2 = ((char *)(v2)) + 1;
        if ((uint64_t)v2 == (uint64_t)a1 + v1 + 1152) break;
    }
    return;
}
