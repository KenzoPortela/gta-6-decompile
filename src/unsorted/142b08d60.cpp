#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b08d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140005570.h"
#include "unsorted/140005a50.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140049600.h"
#include "unsorted/14005a470.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140090d20.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140101200.h"
#include "unsorted/140115ab0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140118050.h"
#include "unsorted/14011f640.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140229100.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140324490.h"
#include "unsorted/140324570.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1403415b0.h"
#include "unsorted/1403415d0.h"
#include "unsorted/14034c4c0.h"
#include "unsorted/14034c4e0.h"
#include "unsorted/14036e810.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14040df00.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14042a1f0.h"
#include "unsorted/1405d6540.h"
#include "unsorted/1406816d0.h"
#include "unsorted/1406ecac0.h"
#include "unsorted/1407e16c0.h"
#include "unsorted/1408ad090.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/1409381e0.h"
#include "unsorted/1409662a0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140a7e610.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/140b1a020.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/140d31c90.h"
#include "unsorted/140ddc690.h"
#include "unsorted/140f139d0.h"
#include "unsorted/1410432e0.h"
#include "unsorted/141089da0.h"
#include "unsorted/14108dd20.h"
#include "unsorted/1410c2720.h"
#include "unsorted/14111fb20.h"
#include "unsorted/141153a10.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/1415804e0.h"
#include "unsorted/14162b900.h"
#include "unsorted/141795170.h"
#include "unsorted/1417c6540.h"
#include "unsorted/14182b240.h"
#include "unsorted/141b56690.h"
#include "unsorted/141b7bdd0.h"
#include "unsorted/141bf2cb0.h"
#include "unsorted/141c86590.h"
#include "unsorted/141d61db0.h"
#include "unsorted/141f6f140.h"
#include "unsorted/141f6f170.h"
#include "unsorted/141fc53a0.h"
#include "unsorted/141fc53d0.h"
#include "unsorted/1423d3fb0.h"
#include "unsorted/14277c1f0.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ad03d0.h"
#include "unsorted/142ad3ca0.h"
#include "unsorted/142ad4460.h"
#include "unsorted/142ad4840.h"
#include "unsorted/142ad8430.h"
#include "unsorted/142ad9060.h"
#include "unsorted/142ade1c0.h"
#include "unsorted/142ae2010.h"
#include "unsorted/142ae2790.h"
#include "unsorted/1435c4af0.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14528fa70.h"
#include "unsorted/14529f910.h"
#include "unsorted/145351a80.h"
#include "unsorted/145385c20.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1454433e0.h"
#include "unsorted/145525350.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14576b4c0.h"
#include "unsorted/1457d5ea0.h"
#include "unsorted/14591efb0.h"
#include "unsorted/145953540.h"
#include "unsorted/145a4d830.h"
#include "unsorted/145ec1640.h"
#include "unsorted/145ec2d00.h"

int8_t sub_142b08d60(uint32_t a1)
{
    uint32_t v1, v2, v3, v5, v7;
    void *v4;
    uint64_t v6;

    v1 = *(uint32_u *)&g_14ab5d1d4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14ab5d1d8;
    v3 = *(uint32_u *)&g_14ab5d1d0;
    v4 = *(ptr_u *)&g_14ab5d1e0;
    v5 = v2 >= v3 ? v3 : 0;
    if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v2 - v5) << 4) + 12) == a1) {
        return 1;
    }
    v6 = 0;
    for (;;) {
        if (v1 - 1 == (uint32_t)v6) {
            v6 = v1;
            break;
        }
        v7 = v2 + 1 + v6;
        v6 = (uint32_t)v6 + 1;
        if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v7 - (v7 < v3 ? 0 : v3)) << 4) + 12) == a1) break;
    }
    return (uint32_t)v6 < v1;
}

int8_t sub_142b08de0(struct s_142b08de0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v15, v16, v23, v26, v27, v29, v30;
    uint64_t v3, v4, v18, v20, v24, v31;
    struct s_142b08de0_32 *v5;
    uint8_t v7;
    void *v9, *v11, *v12, *v13, *v14, *v21, *v22, *v25, *v28;
    uint16_t v10;
    int32_t v17;
    int64_t v19;
    uint64_t local_c0;
    uint8_t local_98[88];

    v1 = *(uint32_u *)&g_14ab5d1f8;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14ab5d200;
    v4 = v2 & a2;
    v5 = (struct s_142b08de0_32 *)(v3 + v4 * 24);
    v6 = *(uint32_u *)v5;
    if (((v6 == a2) | (v6 == 0)) != 0) {
        v7 = v6 != 0;
    } else {
        for (;;) {
            v4 = ((uint32_t)((v3 + 24 + v4 * 24 - v3) >> 3) * 0xaaaaaaab) & v2;
            v5 = (struct s_142b08de0_32 *)(v3 + v4 * 24);
            v8 = *(uint32_u *)v5;
            v7 = v8 != 0;
            if (v8 == 0) break;
            if (v8 == a2) break;
        }
    }
    if (v7 == 0) {
        return 0;
    }
    v9 = (void *)a1->f0xc8_64;
    sub_140324570(((struct s_140324570_0 *)(local_98)), v9, v9 != NULL);
    v10 = v5->f0x10_16;
    if (v10 != 0) {
        v11 = (void *)v5->f0x8_64;
        v12 = v11;
        do {
            v13 = *(ptr_u *)v12;
            v14 = (void *)sub_141153a10(v13, ((struct class_14659e650 *)(VCALL(v13, 5)(v13))));
            if (v14 == NULL) goto continue_b28;
            ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_c0))->ctor();
            local_c0 = (uint64_t)&g_146719230;
            sub_141fc53a0(((struct class_146307100 *)(&local_c0)), v14);
            v15 = (uint32_t)VCALL(v14, 4)(v14);
            v16 = a1->f0x24_32;
            if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v15 >> 5) << 2) + 84) >> (v15 & 0x1f)) & 1) {
                v17 = v16 - 1;
                if (v17 < 0) {
                    v18 = v16;
                } else {
                    v19 = (uint64_t)(uint32_t)v17 + 1;
                    for (;;) {
                        v20 = v19 << 3;
                        v21 = *(ptr_u *)(a1->f0x28_64 + v20 - 8);
                        if (v21 == NULL) goto continue_b20;
                        if ((uint32_t)VCALL(v21, 4)(v21)   != v15) goto continue_b20;
                        v22 = (void *)a1->f0x28_64;
                        v23 = a1->f0x24_32;
                        v24 = (uint64_t)v22 + v20 - 8;
                        v25 = *(ptr_u *)v24;
                        if ((uint32_t)v19 == v23) {
                            v26 = v19;
                        } else {
                            *(uint64_u *)v24 = *(uint64_u *)(((char *)(v22)) + ((uint64_t)(v23 - 1) << 3));
                            v26 = a1->f0x24_32;
                        }
                        v27 = v26 - 1;
                        a1->f0x24_32 = v27;
                        if (v25 != NULL) {
                            VCALL(v25, 0)(v25, 1, v27);
                        }
                    continue_b20:
                        if (v19 > 1) {
                            v19 = v19 - 1;
                        } else {
                            break;
                        }
                    }
                    v18 = a1->f0x24_32;
                }
            } else {
                v18 = v16;
            }
            if ((uint32_t)v18 != a1->f0x20_32) {
                v28 = (void *)a1->f0x28_64;
            } else {
                v29 = ((uint32_t)v18 < 2 ? 1 : (uint32_t)v18 >> 1) + (uint32_t)v18;
                v28 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                v30 = a1->f0x24_32;
                if (v30 != 0) {
                    memcpy(v28, ((void *)(a1->f0x28_64)), (uint64_t)v30 << 3);
                }
                v31 = a1->f0x28_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                a1->f0x28_64 = (uint64_t)v28;
                a1->f0x20_32 = v29;
                v18 = a1->f0x24_32;
            }
            a1->f0x24_32 = v18 + 1;
            *(ptr_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v18 << 3)) = v14;
        continue_b28:
            v12 = ((char *)(v12)) + 8;
        } while ((uint64_t)v12 != (uint64_t)v11 + ((uint64_t)v10 << 3));
    }
    sub_140f139d0(a1);
    sub_140324490(((struct s_140324490_0 *)(local_98)));
    return 1;
}

void sub_142b09040(void)
{
    *(uint32_u *)&g_14ab5d5b0 = 0;
    return;
}

int8_t sub_142b09050(void)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2;
    uint64_t v6, v7, v9;
    uint8_t v8, v11;
    struct s_142b09050_32 *v10;

    v1 = *(uint32_u *)&g_14ab5d198;
    v2 = *(ptr_u *)&g_14ab5d1a0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        v8 = 0;
    } else {
        v9 = v7 + 16;
        do {
            v10 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(((char *)(v2)) + v9 + 8)));
            v11 = v10->f0x14_8;
            v8 = v11;
            if (v11 != 0) {
                return v8;
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b13;
            }
            v12 = v4 + 1;
            for (;;) {
                if (v12 >= v3) {
                    if (v12 == v3) {
                        v12 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b13:
            v9 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
            v4 = v12;
        } while (v9 != v6 + 16);
    }
    return v8;
}

void sub_142b09150(struct s_142b09150_0 *a1)
{
    uint64_t v1;
    bool v2;
    struct s_142b09150_32 *v3;
    struct s_142b09150_33 *v4;
    struct s_142b09150_34 *v5;
    struct s_142b09150_38 *v6;
    struct s_142b09150_35 *v7;
    struct s_142b09150_39 *v8;
    struct s_142b09150_36 *v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab65368)));
    if (a1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab65368))); return;
    }
    v1 = a1->f0x20_64;
    v2 = v1 == (uint64_t)&g_14ab65388;
    a1->f0x20_64 = v2 ? 0 : v1;
    if ((v2 ? (uint64_t)&g_14ab65388 : v1) != (uint64_t)&g_14ab65388) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab65368))); return;
    }
    v3 = ((struct s_142b09150_32 *)(*(ptr_u *)&g_14ab653a0));
    for (; v3 != NULL; v3 = ((struct s_142b09150_32 *)(v3->f0x0_64))) {
        v4 = (struct s_142b09150_33 *)v3->f0x8_64;
        if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
            v3->f0x8_64 = v4->f0x10_64;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
    }
    v5 = ((struct s_140001830_35 *)(*(ptr_u *)&g_14ab65388));
    if ((void *)v5 == a1) {
        *(uint64_u *)&g_14ab65388 = v5->f0x10_64;
        a1->f0x10_64 = 0;
        v6 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab65388));
        if (v6 == NULL) {
            *(uint64_u *)&g_14ab65390 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab65390));
        if ((void *)v7 == a1) {
            *(uint64_u *)&g_14ab65390 = v7->f0x18_64;
            a1->f0x18_64 = 0;
            v8 = ((struct s_140001830_35 *)(*(ptr_u *)&g_14ab65390));
            if (v8 != NULL) {
                v8->f0x10_64 = 0;
            }
        } else {
            v9 = (struct s_142b09150_36 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
        }
    }
    *(uint64_u *)&g_14ab65398 = *(uint64_u *)&g_14ab65398 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab65368))); return;
}

void sub_142b09260(struct s_142b09260_0 *a1)
{
    struct s_140c10d50_0 *v1;
    uint64_t v2;

    v1 = (struct s_140c10d50_0 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    sub_1457d5ea0(v1, 0);
    sub_140c10d50(((struct s_140c10d50_0 *)(a1->f0x38_64)));
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_64 = 0;
    sub_140f139d0(((struct class_1463245e0 *)(a1))); return;
}

void sub_142b092c0(void *a1, uint16_t a2, struct s_142b092c0_2 *a3)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    if (a2 != 0) {
        v1 = a3->f0x0_32;
        v2 = a3->f0x4_32;
        v3 = 0;
        do {
            if (v1 == v2) break;
            v4 = *(uint64_u *)(((char *)(a1)) + v3);
            v5 = v2 + 1;
            v3 = v3 + 8;
            a3->f0x4_32 = v5;
            *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)v2 << 3) + 8) = v4;
            v2 = v5;
        } while ((uint32_t)a2 << 3 != v3);
    }
    return;
}

uint128_t class_1465368d0::vf6(uint64_t a2, void *a3, void *a4)
{
    void *v1, *v4, *v5, *v44;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v45;

    v1 = ((char *)((void *)this)) + 16;
    v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a3);
    *(uint128_t *)v1 = v2;
    v3 = (uint32_t)v2;
    v4 = ((char *)(a4)) + 16;
    v5 = ((char *)(a4)) + 32;
    v6 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)v4, v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a4)));
    *(uint128_t *)v1 = v6;
    *(uint128_t *)v1 = v_fadd32x4(v6, *(uint128_u *)a3);
    v7 = *(uint128_t *)v5;
    v8 = *(uint128_t *)v4;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
    v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v16 = (uint32_t)v13;
    v17 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    v23 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v15));
    v24 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    v25 = rcpps(v24);
    v26 = (uint32_t)v23;
    v27 = v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25));
    v28 = v_fmuladd32x4(v_fneg32x4(v22), v22, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = rsqrtps(v28);
    v30 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_fcmp_ugt32x4(v_fadd32x4(v30, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v30, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v32 = v_select32x4(v31, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28), v13, 1, 3), v_shuffle64x2(v13, v22, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v27));
    v33 = v_select32x4(v31, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v23, v22, 1, 3), v22, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v27));
    v34 = rcpps(v32);
    v35 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v33);
    v37 = rcpps(v36);
    v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v38, v39)));
    v43 = v_select32x4(v_fcmp_oeq32x4(v32, v35), v_select32x4(v_fcmp_olt32x4(0, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v32, v35), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v33, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42));
    v44 = ((char *)((void *)this)) + 32;
    v45 = v_fadd32x4(v_shuffle32x4(v_select32x4(v31, v43, (uint128_t)(uint64_t)v_fmul32x4(v24, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v43, 4, 1, 2, 3), *(uint128_u *)v44);
    *(uint128_t *)v44 = v45;
    return v45;
}

uint128_t class_1465368d0::vf7(uint64_t a2, void *a3, void *a4)
{
    uint128_t v1, v4, v5, v6, v7;
    void *v2, *v3;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)this)) + 16;
    v3 = ((char *)((void *)this)) + 48;
    v4 = *(uint128_t *)v3;
    *(uint128_t *)v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v2, v1), *(uint128_u *)a4, v1);
    v5 = v_fmul32x4(v4, *(uint128_u *)a4);
    v6 = v_shuffle32x4(v_shuffle32x4(v5, insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), 0.01f)), 0, 32), 4, 5, 2, 3), v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 1, 2, 6, 7), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), 0, 3, 4, 5);
    v7 = v_shuffle32x4(v6, v6, 0, 2, 7, 5);
    *(uint128_t *)v3 = v7;
    return v7;
}

struct s_140005a50_0 *class_1465368d0::vf14(struct s_140005a50_0 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42;
    uint64_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 32), 4, 5, 6, 3);
    v2 = a5;
    v3 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v15 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_shuffle32x4(v16, v15, 2, 6, 3, 7);
    v19 = (uint32_t)v15;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (uint32_t)v16;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fmul32x4(v18, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    v24 = v_fmul32x4(v18, v_shuffle32x4(v16, v17, 1, 1, 5, 4));
    v25 = v_shuffle32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v26 = v_fmuladd32x4(v25, v22, v_fmul32x4(v23, v20));
    v27 = v_fmuladd32x4(v_fneg32x4(v20), v25, v_fmul32x4(v23, v22));
    v28 = v_fsub32x4(*(uint128_t *)a3, v14);
    v29 = v_shuffle32x4(v_fmul32x4(v24, v28), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v26, v28), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v27, v28), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
    local_68 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
    v34 = v_fsub32x4(*(uint128_t *)a4, v14);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v24), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v34, v26), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v27, v34), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
    local_78 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
    local_88 = *(uint128_t *)(((char *)((void *)this)) + 48);
    local_98 = 0;
    sub_142ae3300(a2, &local_68, &local_78, ((struct s_14005d3e0_1 *)(&local_88)), ((uint64_t)(&local_98)), v2);
    v40 = a2->f0x0_32;
    v41 = a2->f0x4_32;
    v42 = a2->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v27, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v14)));
    return a2;
}

void *class_1465368d0::vf23(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 32), 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v14, v13, 2, 6, 3, 7);
    v17 = v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v18 = (uint32_t)v13;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint32_t)v14;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v16, v_shuffle32x4(v13, v14, 1, 1, 5, 4));
    *(uint128_t *)a2 = v_fmul32x4(v16, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v17, v21, v_fmul32x4(v22, v19));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v22, v21));
    *(uint128_t *)(((char *)(a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 16);
    return a2;
}

void class_1465368d0::sub_142b09b40(uint16_t a2, void *a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct s_142b09b40_32 *v1;
    uint32_t v2, v3, v6, v9, v11, v13, v15, v18, v27, v32, v40;
    void *v4, *v7, *v10, *v12, *v14, *v16, *v19, *v20, *v23, *v24, *v25, *v28, *v33, *v37;
    uint16_t v5, v8;
    uint64_t v17;
    uint128_t v21, v22, v26, v29, v30, v31, v34, v35, v36, v38, v39, v41;

    v1 = (struct s_142b09b40_32 *)a5;
    v2 = a4->f0x4_32;
    v3 = v1->f0x4_32;
    v4 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v3 + 1;
    v5 = v2 + 1;
    *(uint16_u *)(((char *)(v4)) + ((uint64_t)v3 << 1)) = v5;
    v6 = v1->f0x4_32;
    v7 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v6 + 1;
    v8 = v2 + 2;
    *(uint16_u *)(((char *)(v7)) + ((uint64_t)v6 << 1)) = v8;
    v9 = v1->f0x4_32;
    v10 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v9 + 1;
    *(uint16_u *)(((char *)(v10)) + ((uint64_t)v9 << 1)) = v2 + 3;
    v11 = v1->f0x4_32;
    v12 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v11 + 1;
    *(uint16_u *)(((char *)(v12)) + ((uint64_t)v11 << 1)) = v5;
    v13 = v1->f0x4_32;
    v14 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v13 + 1;
    *(uint16_u *)(((char *)(v14)) + ((uint64_t)v13 << 1)) = v2;
    v15 = v1->f0x4_32;
    v16 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v15 + 1;
    *(uint16_u *)(((char *)(v16)) + ((uint64_t)v15 << 1)) = v8;
    v17 = (uint64_t)a2 << 3;
    v18 = a4->f0x4_32;
    v19 = (void *)a4->f0x8_64;
    v20 = ((char *)((void *)this)) + 48;
    v21 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324790 + v17) << 4)), *(uint128_u *)v20);
    v22 = (uint32_t)v21;
    v23 = ((char *)((void *)this)) + 16;
    v24 = ((char *)(a3)) + 16;
    v25 = ((char *)(a3)) + 32;
    v26 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)v25, v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)v24, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)v23)));
    a4->f0x4_32 = v18 + 1;
    *(uint64_u *)(((char *)(v19)) + ((uint64_t)v18 << 3)) = v26;
    v27 = a4->f0x4_32;
    v28 = (void *)a4->f0x8_64;
    v29 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324792 + v17) << 4)), *(uint128_u *)v20);
    v30 = (uint32_t)v29;
    v31 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), *(uint128_u *)v25, v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), *(uint128_u *)v24, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v23)));
    a4->f0x4_32 = v27 + 1;
    *(uint64_u *)(((char *)(v28)) + ((uint64_t)v27 << 3)) = v31;
    v32 = a4->f0x4_32;
    v33 = (void *)a4->f0x8_64;
    v34 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324794 + v17) << 4)), *(uint128_u *)v20);
    v35 = (uint32_t)v34;
    v36 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)v25, v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)v24, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v23)));
    a4->f0x4_32 = v32 + 1;
    *(uint64_u *)(((char *)(v33)) + ((uint64_t)v32 << 3)) = v36;
    v37 = (void *)a4->f0x8_64;
    v38 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324796 + v17) << 4)), *(uint128_u *)v20);
    v39 = (uint32_t)v38;
    v40 = a4->f0x4_32;
    v41 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), *(uint128_u *)v25, v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), *(uint128_u *)v24, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)v23)));
    a4->f0x4_32 = v40 + 1;
    *(uint64_u *)(((char *)(v37)) + ((uint64_t)v40 << 3)) = v41;
    return;
}

void class_1465368d0::vf24(struct s_1400095e0_32 *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;
    uint64_t v28, v29;
    uint16_t v30;
    uint8_t local_c8[48];

    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v2 = v_shuffle32x4(v1, 0, 0, 1, 2, 7);
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = (uint32_t)v15;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_shuffle32x4(v16, v15, 2, 6, 3, 7);
    v21 = v_shuffle32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v22 = (uint32_t)v16;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmul32x4(v20, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    v25 = v_fmul32x4(v20, v_shuffle32x4(v16, v17, 1, 1, 5, 4));
    *(uint128_t *)local_c8 = v25;
    v26 = v_fmuladd32x4(v21, v23, v_fmul32x4(v24, v19));
    v27 = v_fmuladd32x4(v_fneg32x4(v19), v21, v_fmul32x4(v24, v23));
    *(uint128_t *)&local_c8[16] = v26;
    *(uint128_t *)&local_c8[32] = v27;
    if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        v28 = ((uint64_t)a2 & 0xffffffffffff0000) | 4;
    } else {
        v29 = (!(as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2)) > 0.0f) | (((uint32_t)!(as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)) > 0.0f) << 2) + ((uint64_t)!(as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)) > 0.0f) << 1))) * 6;
        v30 = *(uint16_u *)(g_1463247c2 + v29);
        this->sub_142b09b40(*(uint16_u *)(g_1463247c0 + v29), local_c8, a2, a3);
        this->sub_142b09b40(v30, local_c8, a2, a3);
        v28 = *(uint16_u *)(g_1463247c4 + v29);
    }
    this->sub_142b09b40(v28, local_c8, a2, a3);
    return;
}

void class_1465368d0::vf26(struct s_14033a450_0 *a2)
{
    uint64_t v1;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[104];

    local_98 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1 = sub_142ae20a0(local_88, ((struct s_1400044d0_32 *)(((char *)((void *)this)) + 16)), ((struct s_140005a50_0 *)(((char *)((void *)this)) + 48)), &local_98, ((uint64_t)(&local_9c)), ((uint64_t)(&local_a0)));
    sub_1406816d0(a2, local_88, (uint32_t)v1, local_9c, local_a0);
    return;
}

uint128_t class_1466cdac0::vf6(uint64_t a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5;

    v1 = ((char *)((void *)this)) + 16;
    v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a3);
    *(uint128_t *)v1 = v2;
    v3 = (uint32_t)v2;
    v4 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)(a4)) + 16), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a4)));
    *(uint128_t *)v1 = v4;
    v5 = v_fadd32x4(v4, *(uint128_u *)a3);
    *(uint128_t *)v1 = v5;
    return v5;
}

float class_1466cdac0::vf7(uint64_t a2, void *a3, struct s_14001b020_1 *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;
    float v9;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v2, v1), *(uint128_u *)a4, v1);
    v3 = a4->f0x0_64;
    v4 = v_fadd32x4(v3, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 7, 7))), 0, 32), v_shuffle32x4(v3, v3, 1, 1, 3, 3), v3);
    v6 = a4->f0x8_32;
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_shuffle32x4(v7, v7, 1, 1, 7, 7);
    v9 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < as_f32((uint32_t)v7)), 0, 32), v6, v5)) * this->f0x20_f32, 0.01f);
    this->f0x20_f32 = v9;
    return v9;
}

void *class_1466cdac0::vf14(void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18;
    float v15, v16;
    uint32_t local_5c;

    v1 = (void *)a5;
    if ((uint8_t)this->vt->vf15(this, a3, a4, &local_5c)   == 0) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)(((char *)((void *)this)) + 16);
        v4 = v_fsub32x4(*(uint128_t *)a4, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(v3, v2)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = rcpps(v9);
        v11 = v_fmuladd32x4(v4, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
        v12 = v_fsub32x4(v11, v3);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        *(float_u *)v1 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) - this->f0x20_f32;
    } else {
        *(uint32_u *)v1 = 0;
        v17 = *(uint128_t *)a3;
        v18 = local_5c;
        v11 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v17), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17);
    }
    *(uint128_t *)a2 = v11;
    return a2;
}

void class_1466cdac0::vf16(void *a2, uint64_t a3)
{
    uint32_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)(a2)) + 16);
    local_28 = *(uint128_t *)a2;
    v1 = this->f0x20_32;
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 16);
    sub_1408d3b20(&local_38, v1, ((struct s_14001b8c0_0 *)(&local_28)), ((struct s_14001b8c0_0 *)(&local_18)), a3);
    return;
}

void *class_1466cdac0::vf17(void *a2, void *a3, uint8_t a4)
{
    uint128_t xmm13;
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v7, v8, v9, v10, v12, v13;
    float v6, v11;

    if (a4 == 0) {
        v1 = *(uint64_u *)a3;
        do {
            v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            v4 = v_fmuladd32x4(u128(0x3480000034800000, 0x3480000034800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v2, (uint32_t)v3, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v1 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            v5 = v_fmul32x4(v4, v4);
            v6 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v1 & 0x7fffff), -1.0f);
        } while (f32_fma(v6, v6, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) >= 1.0f);
        *(uint64_u *)a3 = v1;
        v7 = insert128(xmm13, as_u32(v6), 0, 32);
    } else {
        do {
            v8 = sub_1408adac0();
            v9 = sub_1408adac0();
            v10 = sub_1408adac0();
            v11 = f32_fma(2.0f, as_f32((uint32_t)v10), -1.0f);
            v4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v8, v9, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v12 = v_fmul32x4(v4, v4);
        } while (f32_fma(v11, v11, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) >= 1.0f);
        v7 = insert128(v10, as_u32(v11), 0, 32);
    }
    v13 = this->f0x20_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v7, 0, 1, 4, 3), v4, 0, 1, 2, 4), v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 16));
    return a2;
}

uint128_t class_1466cdac0::vf21(uint64_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;

    v1 = this->f0x20_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a4 = v2;
    v3 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a3 = v3;
    return v3;
}

void class_1466cdac0::vf22()
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[48];

    v1 = this->f0x20_32;
    local_48 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint64_u *)local_38 = 0x3f800000;
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)&local_38[16] = 0x3f80000000000000;
    *(uint64_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[32] = 0;
    *(uint64_u *)&local_38[40] = 0x3f800000;
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 16);
    sub_1410432e0(&local_58, local_38, &local_48);
    return;
}

struct s_140118050_0 *class_1466cdac0::vf23(struct s_140118050_0 *a2)
{
    void *v1, *v4;
    uint128_t v2, v3;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    this->vt->vf4(this, ((char *)((void *)a2)) + 48);
    v2 = this->f0x20_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)a2);
    v4 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)v4 = v_fmul32x4(v3, *(uint128_u *)v4);
    *(uint128_t *)v1 = v_fmul32x4(v3, *(uint128_u *)v1);
    return a2;
}

void class_1466cdac0::vf24(struct s_1400095e0_32 *a2, struct s_1400095e0_32 *a3)
{
    uint32_t v1;

    v1 = this->f0x20_32;
    sub_142adf820(a2, a3, this->f0x10_32, this->f0x14_32, 0, v1, v1);
    return;
}

void *sub_142b0a5b0(struct s_142b0a5b0_0 *a1)
{
    uint16_t v1, v11;
    void *v2, *v4, *v7, *v8, *v9, *v13, *v15;
    uint64_t v3, v6, v10, v12, v14;
    uint32_t v5;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v5 << 4);
        if (v1 != 0) {
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                if (v7 != NULL) {
                    v8 = ((char *)(v2)) + v6;
                    *(uint64_u *)v7 = *(uint64_u *)v8;
                    v9 = ((char *)(v8)) + 8;
                    *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)v9;
                    *(uint64_u *)v8 = 0;
                    *(uint32_u *)v9 = 0;
                }
                v6 = v6 + 16;
            } while ((uint32_t)v1 << 4 != v6);
        }
        v10 = ((uint32_t)v1 << 4) + (uint64_t)v4;
        if (v4 != NULL) {
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(v10 + 8) = 0;
        }
        *(uint64_u *)(v10 + 16) = 0;
        *(uint32_u *)(v10 + 24) = 0;
        *(uint64_u *)(v10 + 32) = 0;
        *(uint32_u *)(v10 + 40) = 0;
        *(uint64_u *)(v10 + 48) = 0;
        *(uint32_u *)(v10 + 56) = 0;
        *(uint64_u *)(v10 + 64) = 0;
        *(uint32_u *)(v10 + 72) = 0;
        *(uint64_u *)(v10 + 80) = 0;
        *(uint32_u *)(v10 + 88) = 0;
        *(uint64_u *)(v10 + 96) = 0;
        *(uint32_u *)(v10 + 104) = 0;
        *(uint64_u *)(v10 + 112) = 0;
        *(uint32_u *)(v10 + 120) = 0;
        *(uint64_u *)(v10 + 128) = 0;
        *(uint32_u *)(v10 + 136) = 0;
        *(uint64_u *)(v10 + 144) = 0;
        *(uint32_u *)(v10 + 152) = 0;
        *(uint64_u *)(v10 + 160) = 0;
        *(uint32_u *)(v10 + 168) = 0;
        *(uint64_u *)(v10 + 176) = 0;
        *(uint32_u *)(v10 + 184) = 0;
        *(uint64_u *)(v10 + 192) = 0;
        *(uint32_u *)(v10 + 200) = 0;
        *(uint64_u *)(v10 + 208) = 0;
        *(uint32_u *)(v10 + 216) = 0;
        *(uint64_u *)(v10 + 224) = 0;
        *(uint32_u *)(v10 + 232) = 0;
        *(uint64_u *)(v10 + 240) = 0;
        *(uint32_u *)(v10 + 248) = 0;
        v11 = a1->f0xa_16;
        if (v11 != 0) {
            v12 = 0;
            do {
                v13 = ((char *)(v2)) + v12;
                if (*(uint16_u *)(((char *)(v13)) + 10) == 0) goto continue_b13;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            continue_b13:
                v12 = v12 + 16;
            } while ((uint32_t)v11 << 4 != v12);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xa_16 = v5;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    v15 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 4);
    *(uint64_u *)v15 = 0;
    *(uint32_u *)(((char *)(v15)) + 8) = 0;
    return v15;
}

void sub_142b0a780(struct s_142b0a780_0 *a1, uint64_t a2, uint16_t a3, void *a4, uint32_t a5)
{
    float v1;
    uint16_t v2, v12;
    uint64_t v3, v7;
    void *v4, *v8, *v11, *v14;
    int16_t v5, v6, v10;
    uint32_t v9;
    struct s_142b0a780_32 *v13;

    v1 = as_f32(a5);
    v2 = a2;
    v3 = (uint32_t)(int16_t)a2;
    v4 = (void *)a1->f0x0_64;
    v5 = *(uint16_u *)(((char *)(v4)) + (v3 << 5) + 24);
    if ((uint16_t)a2 == a3) {
        v6 = v5;
    } else {
        v7 = (uint32_t)v5;
        v8 = ((char *)(v4)) + (v7 << 5);
        if (*(uint8_t *)(((char *)(v8)) + 16) != 1) {
            v6 = v5;
        } else if (!(v1 > *(float_u *)(((char *)(v8)) + 20))) {
            v6 = v5;
        } else {
            v9 = (uint16_t)v5;
            for (;;) {
                v10 = *(uint16_u *)(((char *)(v4)) + (v7 << 5) + 24);
                v7 = (uint32_t)v10;
                v11 = ((char *)(v4)) + (v7 << 5);
                if (*(uint8_t *)(((char *)(v11)) + 16) != 1 || !(v1 > *(float_u *)(((char *)(v11)) + 20))) {
                    break;
                } else {
                    v9 = (int64_t)v10;
                }
            }
            v3 = (uint32_t)(int16_t)v9;
            v6 = v10;
            v2 = v9;
        }
    }
    v12 = a1->f0x8_16;
    v13 = (struct s_142b0a780_32 *)sub_145ec2d00(a1);
    *(uint128_t *)v13 = *(uint128_t *)a4;
    v13->f0x14_f32 = v1;
    v13->f0x18_16 = v6;
    v13->f0x1a_16 = v2;
    v14 = (void *)a1->f0x0_64;
    *(uint16_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v6 << 5) + 26) = v12;
    *(uint16_u *)(((char *)(v14)) + (v3 << 5) + 24) = v12;
    return;
}

void *sub_142b0a860(void *a1)
{
    if (a1 == NULL) {
        return sub_1435c4af0();
    }
    return a1;
}

void *sub_142b0a870(void *a1)
{
    if (a1 == NULL) {
        return sub_140967310();
    }
    return a1;
}

void sub_142b0a880(void)
{
    struct s_14277c1f0_0 *v1;
    uint64_t v2, v5, v8;
    struct s_142b0a880_32 *v3;
    uint32_t v4;
    struct s_142b0a880_33 *v6;
    void *v7;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_140005570_0 *)(*(ptr_u *)&g_14ab7eb88));
    if (v1 != NULL) {
        sub_14277c1f0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = sub_144f97130(16);
    if (v2 != 0) {
        *(uint128_u *)v2 = 0;
    }
    v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint64_u *)&g_14ab7eb88 = v2;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000269;
    v4 = v3->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        if (v4 == 1) {
            v6 = ((struct s_140061300_0 *)(((char *)((void *)v3)) + 96));
            break;
        }
        v7 = (void *)v3->f0x8_64;
        v8 = v5 + 192;
        if (*(uint32_u *)(((char *)(v7)) + v5 + 336) == 617) {
            v6 = ((struct s_140061300_0 *)(((char *)(v7)) + v8));
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v6->f0x94_32 != -1) {
        sub_145a4d830(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v6, *(uint64_u *)&g_14ab7eb88); return;
    }
    return;
}

void sub_142b0a9a0(void)
{
    uint32_t v1, v21, v30, v31, v32, v34, v35, v36, v39, v44, v45, v48, v49, v50, v51, v52, v53, v54,
        v55, v57, v59, v60, v63, v66, v81, v82, v86, v87, v90, v109, v110;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v24, *v26, *v33, *v40, *v46, *v56, *v64, *v76, *v78, *v79, *v84, *v89, *v92, *v93, *v94, *v95,
        *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107;
    uint64_t v3, v22, v25, v28, v37, v38, v42, v58, v61, v62, v65, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v77, v80, v83, v91;
    struct s_142b0a9a0_32 *v20;
    struct s_142b0a9a0_33 *v23, *v111;
    struct s_144079490_0 *v27;
    struct s_142b0a9a0_34 *v29, *v88;
    bool v41;
    uint8_t v43;
    uint128_t v47, v85;
    struct s_142b0a9a0_35 *v108;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[128];
    uint8_t local_a8[64];

    v1 = *(uint32_u *)&g_14ab7eb90;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab7eb98;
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
            v3 = v3 + 272;
        } while ((uint64_t)v1 * 272 != v3);
    }
    v20 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint32_u *)&g_14ab7eb94 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_a8)), 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff0000022d;
    v21 = v20->f0x4_32 + 1;
    v22 = 0xffffffffffffff40;
    for (;;) {
        if (v21 == 1) {
            v23 = ((struct s_14041bc50_35 *)(((char *)((void *)v20)) + 96));
            break;
        }
        v24 = (void *)v20->f0x8_64;
        v25 = v22 + 192;
        if (*(uint32_u *)(((char *)(v24)) + v22 + 336) == 557) {
            v23 = ((struct s_14041bc50_35 *)(((char *)(v24)) + v25));
            break;
        }
        v21 = v21 - 1;
        v22 = v25;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
    if (v23->f0x94_32 == -1) {
        return;
    }
    v26 = ((char *)((void *)v23)) + 148;
    do {
        v27 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
        *(uint128_t *)local_128 = 0;
        v28 = sub_142b0b1d0(v27, v23, ((uint64_t)(local_128)));
        v29 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_128[8]));
        v30 = *(uint32_u *)&local_128[4];
        if ((uint8_t)v28 == 0) {
            v31 = v30;
        } else {
            if (v30 == 0) goto L_b137;
            local_148 = (uint64_t)v26;
            local_140 = (uint64_t)v23;
            local_138 = ((uint64_t)v30 << 4) + (uint64_t)v29;
            do {
                v32 = v29->f0x0_32;
                v33 = (void *)v29->f0x8_64;
                local_130 = (uint64_t)v29;
                v34 = v32 << 4;
                if (v34 == 0) {
                    v35 = 0;
                } else {
                    v35 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                        v36 = v35 + 1;
                        if (v34 == v36) {
                            v35 = v34;
                            break;
                        }
                        v35 = v36;
                    }
                }
                local_160 = (uint64_t)v33;
                v37 = (uint64_t)(v32 & 0xfffffff) * 272;
                local_150 = v37;
                v38 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
                if (v38 == v37) goto continue_b93;
                local_150 = local_150 + 16;
                local_158 = v38 + 16;
                for (;;) {
                    v39 = *(uint32_u *)&g_14ab7eb90;
                    v40 = *(ptr_u *)&g_14ab7eb98;
                    v41 = v39 == 0;
                    if (!v41) {
                        v42 = *(uint64_u *)(local_160 + local_158);
                        v43 = (uint8_t)v42 & 0x7f;
                        v44 = (uint32_t)v42 >> 7;
                        for (;;) {
                            v45 = v44 & (v39 - 1);
                            v46 = ((char *)(v40)) + (uint64_t)v45 * 272;
                            v47 = *(uint128_t *)v46;
                            v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v48 != 0) {
                                v49 = (uint16_t)v48;
                                do {
                                    if (*(uint64_u *)(((char *)(v46)) + 16 + (ctz32(v49) << 4)) == v42) goto break_b84;
                                    v50 = (v49 - 1) & v49;
                                    v49 = v50;
                                } while (v49 != 0);
                            }
                            v51 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                            if (v51 == 0) goto continue_142b0acf7;
                            v52 = *(uint32_u *)&g_14ab7eb94;
                            if (v52 == v39 * 1392 / 100) {
                                v53 = v52;
                                goto L_b65;
                            }
                            v54 = ctz32(v51);
                            *(uint8_t *)(((char *)(v46)) + v54) = v43;
                            *(uint32_u *)&g_14ab7eb94 = *(uint32_u *)&g_14ab7eb94 + 1;
                            v55 = (v45 << 4) | v54;
                            v56 = *(ptr_u *)&g_14ab7eb98;
                            v57 = *(uint32_u *)&g_14ab7eb90 << 4;
                            if (v55 != v57) {
                                v58 = local_160;
                                v59 = v55;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v59 >> 4) * 272 + (v59 & 0xf)))) break;
                                    v60 = v59 + 1;
                                    if (v57 == v60) {
                                        v59 = v57;
                                        break;
                                    }
                                    v59 = v60;
                                }
                            } else {
                                v59 = v55;
                                v58 = local_160;
                            }
                            v61 = v58 + local_158;
                            v62 = ((v59 & 0xf) << 4) + ((uint64_t)v56 + (uint64_t)(v59 >> 4) * 272);
                            *(uint64_u *)(v62 + 16) = *(uint64_u *)v61;
                            *(uint64_u *)(v62 + 24) = *(uint64_u *)(v61 + 8);
                            break;
                        continue_142b0acf7:
                            v44 = v45 + 1;
                        }
                    break_b84:
                        if (v35 == v34) {
                            v63 = v34;
                        } else {
                            v64 = (void *)local_160;
                            v63 = v35 + 1;
                            for (;;) {
                                if (v63 >= v34) {
                                    if (v63 == v34) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v64)) + (uint64_t)(v63 >> 4) * 272 + (v63 & 0xf)))) goto L_b92;
                                v63 = v63 + 1;
                            }
                            v63 = v34;
                        }
                    L_b92:
                        v65 = (uint64_t)(v63 >> 4) * 272 + (uint8_t)(v63 << 4) + 16;
                        local_158 = v65;
                        if (v65 == local_150) break;
                        v35 = v63;
                        continue;
                    }
                    v53 = 0;
                L_b65:
                    v66 = v53 << 1;
                    v67 = mulhi_u64((uint64_t)(v66 < 17 ? 16 : v66) * 100 + 86, 0x2f149902f149903) - 1;
                    v68 = (v67 >> 1) | v67;
                    v69 = (v68 >> 2) | v68;
                    v70 = (v69 >> 4) | v69;
                    v71 = (v70 >> 8) | v70;
                    v72 = ((v71 >> 16) | v71) + 1;
                    v73 = (v72 >> 4) * 272;
                    v74 = sub_144d9c140(16, v73);
                    *(uint64_u *)&g_14ab7eb98 = v74;
                    *(uint32_u *)&g_14ab7eb90 = (uint32_t)(v72 >> 4);
                    v75 = 0;
                    do {
                        *(uint64_u *)(v74 + v75) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v74 + v75))) + 8) = 0x8080808080808080;
                        v75 = v75 + 272;
                    } while (v73 != v75);
                    if (!v41) {
                        v76 = v40;
                        do {
                            v77 = 0;
                            do {
                                v78 = ((char *)(v76)) + v77;
                                if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b75;
                                v79 = *(ptr_u *)&g_14ab7eb98;
                                v80 = (uint64_t)v76 + 16 + (v77 << 4);
                                v81 = *(uint64_u *)v80;
                                v82 = *(uint32_u *)&g_14ab7eb90 - 1;
                                v83 = (v81 >> 7) & v82;
                                for (;;) {
                                    v84 = ((char *)(v79)) + v83 * 272;
                                    v85 = *(uint128_t *)v84;
                                    v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                    if (v86 != 0) break;
                                    v83 = ((uint32_t)v83 + 1) & v82;
                                }
                                v87 = ctz32(v86);
                                *(uint8_t *)(((char *)(v84)) + v87) = (uint8_t)v81 & 0x7f;
                                *(uint128_u *)(((char *)(v84)) + (v87 << 4) + 16) = *(uint128_u *)v80;
                                *(uint8_t *)v78 = 128;
                            continue_b75:
                                v77 = v77 + 1;
                            } while (v77 != 16);
                            v76 = ((char *)(v76)) + 272;
                        } while ((uint64_t)v76 != (uint64_t)v39 * 272 + (uint64_t)v40);
                    }
                    if (v40 != NULL) {
                        sub_144d9c130(((uint64_t)(v40)));
                    }
                }
            continue_b93:
                v29 = (struct s_142b0a9a0_34 *)(local_130 + 16);
            } while ((uint64_t)v29 != local_138);
            v31 = *(uint32_u *)&local_128[4];
            v29 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_128[8]));
            v26 = (void *)local_148;
            v23 = (struct s_142b0a9a0_33 *)local_140;
        }
        if (v31 != 0) {
            v88 = v29;
            do {
                v89 = (void *)v88->f0x8_64;
                v90 = v88->f0x0_32;
                if (v90 != 0) {
                    v91 = 0;
                    do {
                        v92 = ((char *)(v89)) + v91;
                        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                            *(uint8_t *)v92 = 128;
                        }
                        v93 = ((char *)(v92)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                            *(uint8_t *)v93 = 128;
                        }
                        v94 = ((char *)(v92)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                            *(uint8_t *)v94 = 128;
                        }
                        v95 = ((char *)(v92)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                            *(uint8_t *)v95 = 128;
                        }
                        v96 = ((char *)(v92)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                            *(uint8_t *)v96 = 128;
                        }
                        v97 = ((char *)(v92)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                            *(uint8_t *)v97 = 128;
                        }
                        v98 = ((char *)(v92)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                            *(uint8_t *)v98 = 128;
                        }
                        v99 = ((char *)(v92)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                            *(uint8_t *)v99 = 128;
                        }
                        v100 = ((char *)(v92)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                            *(uint8_t *)v100 = 128;
                        }
                        v101 = ((char *)(v92)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                            *(uint8_t *)v101 = 128;
                        }
                        v102 = ((char *)(v92)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                            *(uint8_t *)v102 = 128;
                        }
                        v103 = ((char *)(v92)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                            *(uint8_t *)v103 = 128;
                        }
                        v104 = ((char *)(v92)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                            *(uint8_t *)v104 = 128;
                        }
                        v105 = ((char *)(v92)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                            *(uint8_t *)v105 = 128;
                        }
                        v106 = ((char *)(v92)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                            *(uint8_t *)v106 = 128;
                        }
                        v107 = ((char *)(v92)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                            *(uint8_t *)v107 = 128;
                        }
                        v91 = v91 + 272;
                    } while ((uint64_t)v90 * 272 != v91);
                    v89 = (void *)v88->f0x8_64;
                }
                v88->f0x4_32 = 0;
                if (v89 != NULL) {
                    sub_144d9c130(((uint64_t)(v89)));
                }
                v88->f0x0_32 = 0;
                v88->f0x8_64 = 0;
                v88 = ((struct s_140003fc0_0 *)(((char *)((void *)v88)) + 16));
            } while ((uint64_t)v88 != ((uint64_t)v31 << 4) + (uint64_t)v29);
            v29 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_128[8]));
        }
    L_b137:
        *(uint32_u *)&local_128[4] = 0;
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
        v108 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v109 = v108->f0x4_32;
        v110 = *(uint32_u *)v26 + 1;
        for (;;) {
            if (v110 >= v109) {
                v23 = ((struct s_14041bc50_35 *)(((char *)((void *)v108)) + 96));
                break;
            }
            v111 = (struct s_142b0a9a0_33 *)(v108->f0x8_64 + (uint64_t)v110 * 192);
            if (v111->f0x90_32 == v23->f0x90_32) {
                v23 = v111;
                break;
            }
            v110 = v110 + 1;
        }
        v26 = ((char *)((void *)v23)) + 148;
    } while (v23->f0x94_32 != -1);
    return;
}

void sub_142b0b150(uint64_t a1, struct s_142b0b150_1 *a2)
{
    struct s_145525350_1 *v1;

    v1 = (struct s_145525350_1 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 105);
    if (v1 == NULL) {
        return;
    }
    sub_145525350(((struct s_140050480_35 *)(a2)), v1); return;
}

void sub_142b0b190(uint64_t a1, struct s_142b0b190_1 *a2)
{
    struct s_1417c6540_1 *v1;

    v1 = (struct s_1417c6540_1 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 104);
    if (v1 == NULL) {
        return;
    }
    sub_1417c6540(a2, v1); return;
}

int32_t sub_142b0b1d0(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    return sub_141795170(a1, a2, ((void *)(&g_14678d1bb)), sub_142ad4460(), a3);
}

void sub_142b0b210(uint64_t a1, void *a2, struct s_142b0b210_2 *a3)
{
    sub_1454433e0(a2, a3->f0x8_32); return;
}

void sub_142b0b220(uint64_t a1, struct s_142b0b220_1 *a2)
{
    sub_142b0b230(a2->f0x8_32); return;
}

void sub_142b0b230(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v9, v10, v13, v14, v15, v16, v17, v27, v28, v31, v32, v33, v34, v35, v36,
        v37, v42, v43, v46, v51, v52, v54, v55, v57, v60, v61, v62, v63, v64, v65, v66, v71, v72, v75,
        v76, v77, v78, v85, v86, v93, v98, v99;
    void *v5, *v11, *v21, *v22, *v25, *v29, *v40, *v44, *v49, *v56, *v58, *v69, *v81, *v82, *v88, *v89,
        *v91, *v92, *v96;
    uint64_t v6, v18, v20, v23, v24, v38, v39, v45, v47, v48, v53, v67, v68, v74, v79, v80, v83, v87,
        v90, v94, v95, v97;
    uint128_t v7, v8, v12, v26, v30, v41, v50, v59, v70, v84;
    uint16_t v19;
    struct s_142b0b230_32 *v73;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14ab7eba0;
    if (v1 == 0) {
        return;
    }
    v2 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_14ab7eba8;
    v6 = v4 >> 7;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = ((char *)(v5)) + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 24) != (uint32_t)a1) goto continue_142b0b2cc;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = *(uint32_u *)&g_14ab7eb90;
                v18 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v19 = *(uint16_u *)(v18 + 32);
                if (((v17 == 0) | (v19 == 0)) != 0) {
                    v20 = v1;
                } else {
                    v21 = *(ptr_u *)(v18 + 24);
                    local_54 = a1;
                    local_50 = v6;
                    v22 = ((char *)(v21)) + ((uint64_t)v19 << 3);
                    local_48 = (uint64_t)v22;
                    v23 = v17;
                    for (;;) {
                        if ((uint32_t)v23 != 0) {
                            v24 = *(uint64_u *)v21;
                            v25 = *(ptr_u *)&g_14ab7eb98;
                            local_60 = (uint64_t)v21;
                            v26 = (uint8_t)v24 & 0x7f;
                            v27 = (uint32_t)v24 >> 7;
                            for (;;) {
                                v28 = v27 & (uint32_t)(v23 - 1);
                                v29 = ((char *)(v25)) + (uint64_t)v28 * 272;
                                v30 = *(uint128_t *)v29;
                                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v31 != 0) {
                                    v32 = (uint16_t)v31;
                                    do {
                                        v33 = ctz32(v32);
                                        if (*(uint64_u *)(((char *)(v29)) + 16 + (v33 << 4)) != v24) goto continue_142b0b3bb;
                                        v34 = (v28 << 4) | v33;
                                        if (v34 == -1) goto break_b35;
                                        v35 = v34 >> 4;
                                        v36 = v35;
                                        v37 = v33 & 0xf;
                                        for (;;) {
                                            v38 = v35;
                                            v39 = v38 * 272;
                                            v40 = ((char *)(v25)) + v39;
                                            v41 = *(uint128_t *)v40;
                                            v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                            v43 = v42 == 0 ? 16 : ctz32(v42);
                                            if (v35 != v36) {
                                                if (v43 == 0) break;
                                                v44 = ((char *)(v40)) + 16;
                                                v45 = 0;
                                                while ((v46 = (*(uint32_u *)v44 >> 7) & (uint32_t)(v23 - 1), v36 - v46 + (v36 < v46 ? (uint32_t)v23 : 0) > v35 - v46 + (v35 < v46 ? (uint32_t)v23 : 0))) {
                                                    v45 = v45 + 1;
                                                    if (v43 == v45) {
                                                        v47 = v43;
                                                        goto L_b32;
                                                    }
                                                    v44 = ((char *)(v44)) + 16;
                                                }
                                                v48 = v37;
                                                v49 = ((char *)(v25)) + (uint64_t)v36 * 272;
                                                *(uint8_t *)(((char *)(v49)) + v48) = *(uint8_t *)(((char *)(v40)) + v45);
                                                *(uint128_u *)(((char *)(v49)) + (v48 << 4) + 16) = *(uint128_u *)v44;
                                                v25 = *(ptr_u *)&g_14ab7eb98;
                                                v40 = ((char *)(v25)) + v39;
                                                v50 = *(uint128_t *)v40;
                                                v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                                                v47 = v51 == 0 ? 16 : ctz32(v51);
                                            } else {
                                                v47 = v43;
                                                v45 = v37;
                                            }
                                            v52 = v47 - 1;
                                            if (v52 != (uint32_t)v45) {
                                                v53 = (uint32_t)v45;
                                                *(uint8_t *)(((char *)(v40)) + v53) = *(uint8_t *)(((char *)(v40)) + v52);
                                                *(uint128_u *)(((char *)(v40)) + (v53 << 4) + 16) = *(uint128_u *)(((char *)(v40)) + ((uint64_t)v52 << 4) + 16);
                                                v25 = *(ptr_u *)&g_14ab7eb98;
                                                v36 = v38;
                                                v37 = v52;
                                            } else {
                                                v36 = v38;
                                                v37 = v45;
                                            }
                                        L_b32:
                                            if ((uint32_t)v47 != 16) break;
                                            v54 = *(uint32_u *)&g_14ab7eb90;
                                            v35 = (v35 + 1) & (v54 - 1);
                                            v23 = v54;
                                        }
                                        *(uint8_t *)(((char *)(v25)) + (uint64_t)v36 * 272 + v37) = 128;
                                        *(uint32_u *)&g_14ab7eb94 = *(uint32_u *)&g_14ab7eb94 - 1;
                                        goto break_b35;
                                    continue_142b0b3bb:
                                        v55 = (v32 - 1) & v32;
                                        v32 = v55;
                                    } while (v32 != 0);
                                }
                                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                                v27 = v28 + 1;
                            }
                        }
                    break_b35:
                        v21 = ((char *)(v21)) + 8;
                        if (v21 == v22) break;
                        v23 = *(uint32_u *)&g_14ab7eb90;
                    }
                    v20 = *(uint32_u *)&g_14ab7eba0;
                    a1 = (uint32_t)a1;
                }
                if ((uint32_t)v20 == 0) {
                    return;
                }
                v56 = *(ptr_u *)&g_14ab7eba8;
                for (;;) {
                    v57 = (uint32_t)v6 & (uint32_t)(v20 - 1);
                    v58 = ((char *)(v56)) + (uint64_t)v57 * 400;
                    v59 = *(uint128_t *)v58;
                    v60 = movemask8x16(v_eq8x16(v59, v8));
                    if (v60 != 0) {
                        v61 = (uint16_t)v60;
                        do {
                            v62 = ctz32(v61);
                            if (*(uint32_u *)(((char *)(v58)) + 16 + (uint64_t)v62 * 24) != (uint32_t)a1) goto continue_142b0b5c7;
                            v63 = (v57 << 4) | v62;
                            if (v63 == -1) {
                                return;
                            }
                            v64 = v63 >> 4;
                            v65 = v64;
                            v66 = v62 & 0xf;
                            for (;;) {
                                v67 = v64;
                                v68 = v67 * 400;
                                v69 = ((char *)(v56)) + v68;
                                v70 = *(uint128_t *)v69;
                                v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                v72 = v71 == 0 ? 16 : ctz32(v71);
                                if (v64 != v65) {
                                    if (v72 == 0) break;
                                    v73 = ((struct s_140ddc690_0 *)(((char *)(v69)) + 16));
                                    v74 = 0;
                                    while ((v75 = v73->f0x0_32, v76 = ((v75 >> 16) ^ v75) * 0x85ebca6b, v77 = ((v76 >> 13) ^ v76) * 0xc2b2ae35, v78 = ((v77 >> 7) ^ (v77 >> 23)) & (uint32_t)(v20 - 1), v65 - v78 + (v65 < v78 ? (uint32_t)v20 : 0) > (v64 < v78 ? (uint32_t)v20 : 0) + (v64 - v78))) {
                                        v74 = v74 + 1;
                                        if (v72 == v74) {
                                            v79 = v72;
                                            goto L_b65;
                                        }
                                        v73 = ((struct s_140ddc690_0 *)(((char *)((void *)v73)) + 24));
                                    }
                                    v80 = v66;
                                    v81 = ((char *)(v56)) + (uint64_t)v65 * 400;
                                    *(uint8_t *)(((char *)(v81)) + v80) = *(uint8_t *)(((char *)(v69)) + v74);
                                    v82 = ((char *)(v81)) + v80 * 24;
                                    *(uint32_u *)(((char *)(v82)) + 16) = v73->f0x0_32;
                                    if (*(uint16_u *)(((char *)(v82)) + 34) != 0) {
                                        v83 = *(uint64_u *)(((char *)(v82)) + 24);
                                        if (v83 != 0) {
                                            sub_144d9c130(v83);
                                        }
                                    }
                                    *(uint64_u *)(((char *)(v82)) + 24) = v73->f0x8_64;
                                    *(uint32_u *)(((char *)(v82)) + 32) = v73->f0x10_32;
                                    v73->f0x8_64 = 0;
                                    v73->f0x10_32 = 0;
                                    v56 = *(ptr_u *)&g_14ab7eba8;
                                    v69 = ((char *)(v56)) + v68;
                                    v84 = *(uint128_t *)v69;
                                    v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                    v79 = v85 == 0 ? 16 : ctz32(v85);
                                } else {
                                    v79 = v72;
                                    v74 = v66;
                                }
                                v86 = v79 - 1;
                                if (v86 != (uint32_t)v74) {
                                    v87 = (uint32_t)v74;
                                    v88 = ((char *)(v69)) + v87 * 24;
                                    *(uint8_t *)(((char *)(v69)) + v87) = *(uint8_t *)(((char *)(v69)) + v86);
                                    v89 = ((char *)(v69)) + (uint64_t)v86 * 24;
                                    *(uint32_u *)(((char *)(v88)) + 16) = *(uint32_u *)(((char *)(v89)) + 16);
                                    if (*(uint16_u *)(((char *)(v88)) + 34) != 0) {
                                        v90 = *(uint64_u *)(((char *)(v88)) + 24);
                                        if (v90 != 0) {
                                            sub_144d9c130(v90);
                                        }
                                    }
                                    v91 = ((char *)(v89)) + 24;
                                    *(uint64_u *)(((char *)(v88)) + 24) = *(uint64_u *)v91;
                                    v92 = ((char *)(v89)) + 32;
                                    *(uint32_u *)(((char *)(v88)) + 32) = *(uint32_u *)v92;
                                    *(uint64_u *)v91 = 0;
                                    *(uint32_u *)v92 = 0;
                                    v56 = *(ptr_u *)&g_14ab7eba8;
                                    v65 = v67;
                                    v66 = v86;
                                } else {
                                    v65 = v67;
                                    v66 = v74;
                                }
                            L_b65:
                                if ((uint32_t)v79 != 16) break;
                                v93 = *(uint32_u *)&g_14ab7eba0;
                                v64 = (v64 + 1) & (v93 - 1);
                                v20 = v93;
                            }
                            v94 = v66;
                            v95 = (uint64_t)v65 * 400 + (uint64_t)v56;
                            *(uint8_t *)(v94 + v95) = 128;
                            v96 = (void *)(v95 + v94 * 24);
                            if (*(uint16_u *)(((char *)(v96)) + 34) != 0) {
                                v97 = *(uint64_u *)(((char *)(v96)) + 24);
                                if (v97 != 0) {
                                    sub_144d9c130(v97);
                                }
                            }
                            *(uint32_u *)&g_14ab7eba4 = *(uint32_u *)&g_14ab7eba4 - 1;
                            return;
                        continue_142b0b5c7:
                            v98 = (v61 - 1) & v61;
                            v61 = v98;
                        } while (v61 != 0);
                    }
                    if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                        return;
                    }
                    v6 = v57 + 1;
                }
            continue_142b0b2cc:
                v99 = (v14 - 1) & v14;
                v14 = v99;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_142b0b820(uint32_t a1)
{
    struct s_142b0b820_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v7, *v13, *v14;
    struct s_142b0b820_33 *v4;
    uint16_t v5, v10, v12, v17;
    uint64_t v8, v9, v15, v16;
    struct s_142b0b820_34 *v11;
    uint8_t local_59[1];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a1 != 8) {
        if (a1 != 4) {
            return;
        }
        v1 = ((struct s_141089de0_32 *)(*(ptr_u *)&g_14ab7f658));
        if (v1 != NULL) {
            v2 = v1->f0xa18_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0xa10_64;
                v4 = ((struct s_142b0b820_33 *)(*(ptr_u *)(((char *)(v3)) + ((366 % (uint64_t)v2) << 3))));
                for (;;) {
                    if (v4 != NULL) {
                        if (v4->f0x0_32 != 366) goto continue_142b0b889;
                        v5 = v4->f0x10_16;
                        if (v5 != 0) {
                            v6 = (void *)v4->f0x8_64;
                            v7 = v6;
                            v8 = (uint64_t)v5 << 3;
                            while (*(uint64_u *)v7 != (uint64_t)&g_14ab7eab0) {
                                if (v8 == 8) goto L_b17;
                                v7 = ((char *)(v7)) + 8;
                                v8 = v8 - 8;
                            }
                            v9 = (uint64_t)v7 - (uint64_t)v6;
                            if ((~v9 & 0x7fffffff8) != 0) {
                                v10 = v5 - 1;
                                v4->f0x10_16 = v10;
                                *(uint64_u *)(((char *)(v6)) + ((uint32_t)v9 & 0x7fff8)) = *(uint64_u *)(((char *)(v6)) + ((uint64_t)v10 << 3));
                                v3 = (void *)v1->f0xa10_64;
                            }
                        }
                    }
                L_b17:
                    v11 = ((struct s_142b0b820_34 *)(*(ptr_u *)(((char *)(v3)) + ((367 % (uint64_t)v2) << 3))));
                    for (;;) {
                        if (v11 == NULL) goto break_b28;
                        if (v11->f0x0_32 != 367) goto continue_142b0b992;
                        v12 = v11->f0x10_16;
                        if (v12 == 0) goto break_b28;
                        v13 = (void *)v11->f0x8_64;
                        v14 = v13;
                        v15 = (uint64_t)v12 << 3;
                        while (*(uint64_u *)v14 != (uint64_t)&g_14ab7eab0) {
                            if (v15 == 8) goto break_b28;
                            v14 = ((char *)(v14)) + 8;
                            v15 = v15 - 8;
                        }
                        v16 = (uint64_t)v14 - (uint64_t)v13;
                        if ((~v16 & 0x7fffffff8) == 0) goto break_b28;
                        v17 = v12 - 1;
                        v11->f0x10_16 = v17;
                        *(uint64_u *)(((char *)(v13)) + ((uint32_t)v16 & 0x7fff8)) = *(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3));
                        goto break_b28;
                    continue_142b0b992:
                        v11 = (struct s_142b0b820_34 *)v11->f0x18_64;
                    }
                continue_142b0b889:
                    v4 = (struct s_142b0b820_33 *)v4->f0x18_64;
                }
            }
        }
    break_b28:
        sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab64f30)), ((struct s_140268ef0_32 *)(&g_147bd4820)));
        sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab64f70)), ((struct s_140268ef0_32 *)(&g_147bd4848)));
        sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab64e08)), ((struct s_140268ef0_32 *)(&g_147bd4870)));
        sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab64e48)), ((struct s_140268ef0_32 *)(&g_147bd4898)));
        sub_142b0ba60();
        sub_142ad03d0(((struct s_142ad03d0_0 *)(*(uint64_u *)&g_14a922f90)), ((struct s_14105c640_32 *)(&g_14ab7ebe0)));
        sub_142b0baa0(); return;
    }
    *(ptr_u *)local_38 = local_59;
    *(ptr_u *)&local_38[8] = (void *)sub_142b0bd30;
    *(ptr_u *)&local_38[16] = (void *)sub_140004380;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_141bf2cb0(104, ((struct s_140007b80_0 *)(local_38)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    *(ptr_u *)local_58 = local_59;
    *(ptr_u *)&local_58[8] = (void *)sub_142b0bd60;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_141bf2cb0(105, ((struct s_140007b80_0 *)(local_58)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    sub_142ad8d10(((struct class_146324ee0 *)(&g_14ab7eab0)));
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&g_14ab7eae8)));
    return;
}

void sub_142b0ba60(void)
{
    struct s_14277c1f0_0 *v1;

    v1 = ((struct s_140005570_0 *)(*(ptr_u *)&g_14ab7eb88));
    if (v1 != NULL) {
        sub_14277c1f0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14ab7eb88 = 0;
    return;
}

void sub_142b0baa0(void)
{
    struct s_142b0baa0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v16, v17, v18, v20, v22, v23, v24;
    void *v5, *v7, *v19, *v21;
    uint64_t v11, v12, v13, v25, v26, v27;
    bool v14, v28;
    struct s_142b0baa0_33 *v15;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c0));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            VCALL(v7, 0)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
            v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
            v11 = v1->f0x20_64;
            v1->f0x10_32 = v1->f0x10_32 - 1;
            v12 = v10 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0xffffff) | (v10 & 0x7f000000);
                v13 = v1->f0x20_64;
                v14 = v11 == v13;
                v1->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) + 0x100000000) | v12 : v13;
                if (v11 != v13) {
                    v11 = v14 ? v11 : v13;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c0));
        if (v1 == NULL) goto L_b9;
    }
    sub_14591efb0(v1);
    sub_144d9c130(((uint64_t)(v1)));
L_b9:
    *(uint64_u *)&g_147bd48c0 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14ab7eaf8)));
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c8));
    v16 = v15->f0xc_32;
    if (v16 != 0) {
        v17 = v16;
        for (;;) {
            v18 = v17 - 1;
            v19 = (void *)v15->f0x0_64;
            v20 = v18 & 0xffffff;
            if (((v19 == NULL) | ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v20 << 2)) & v15->f0x30_32) != 0)) != 0) goto continue_b16;
            v21 = ((char *)(v19)) + v20 * v15->f0x8_32;
            sub_142ad9400(((struct s_140466780_0 *)(v21)));
            v22 = ((uint64_t)v21 - v15->f0x0_64) / v15->f0x8_32;
            v23 = ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v22 << 2)) & 0x7f000000) | v22) + 0x1000000;
            v24 = (v23 & 0x7f000000) != 0 ? v23 : (v22 & 0xffffff) | 0x1000000;
            v25 = v15->f0x20_64;
            v15->f0x10_32 = v15->f0x10_32 - 1;
            v26 = v24 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v15->f0x28_64 + (v26 << 2)) = ((uint32_t)v25 & 0xffffff) | (v24 & 0x7f000000);
                v27 = v15->f0x20_64;
                v28 = v25 == v27;
                v15->f0x20_64 = v28 ? ((v25 & 0xffffffff00000000) + 0x100000000) | v26 : v27;
                if (v25 != v27) {
                    v25 = v28 ? v25 : v27;
                } else {
                    break;
                }
            }
            if (v15->f0x18_64 != 0) {
                sub_140189080(v15, v21);
            }
        continue_b16:
            if (v17 != 1) {
                v17 = v18;
            } else {
                break;
            }
        }
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c8));
        if (v15 == NULL) goto L_b18;
    }
    sub_14591efb0(v15);
    sub_144d9c130(((uint64_t)(v15)));
L_b18:
    *(uint64_u *)&g_147bd48c8 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14ab7eb08)));
    sub_142ad8d10(((struct class_146324ee0 *)(&g_14ab7eab0)));
    sub_140c7bd70(((struct s_140054850_0 *)(&g_14ab7ec08))); return;
}

void sub_142b0bd30(uint64_t a1, struct s_142b0bd30_1 *a2)
{
    struct s_142abf710_1 *v1;

    v1 = (struct s_142abf710_1 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 104);
    if (v1 == NULL) {
        return;
    }
    sub_142abf710(__noarg, v1); return;
}

void sub_142b0bd60(uint64_t a1, struct s_142b0bd60_1 *a2)
{
    struct s_142abf5c0_1 *v1;

    v1 = (struct s_142abf5c0_1 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 105);
    if (v1 == NULL) {
        return;
    }
    sub_142abf5c0(__noarg, v1); return;
}

void sub_142b0bd90(struct s_142b0bd90_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19;
    struct s_142b0bd90_33 *v2, *v4;
    struct s_142b0bd90_35 *v6, *v8;
    struct s_142b0bd90_37 *v10, *v12;
    struct s_142b0bd90_39 *v14, *v16;
    struct s_142b0bd90_41 *v18, *v20;
    uint8_t local_c1[1];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_c1;
    *(ptr_u *)&local_40[8] = (void *)sub_142b0c140;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    a1->f0x0_64 = ((uint64_t)(sub_141c86590(local_40, 0x5732f2cd, 0)));
    v1 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v2 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    v4 = (struct s_142b0bd90_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_142b0c160;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    *(ptr_u *)local_60 = local_c1;
    *(ptr_u *)&local_60[8] = (void *)sub_140b1a020;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    a1->f0x8_64 = ((uint64_t)(sub_141c86590(local_60, 0x9a262a8b, 0)));
    sub_1413ec8b0(((void *)(a1->f0x0_64)), 1);
    v5 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v6 = ((struct s_1401457e0_40 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        v7 = v6->f0x60_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v6)));
    }
    v8 = (struct s_142b0bd90_35 *)sub_144f97130(104);
    if (v8 != NULL) {
        v8->f0x50_64 = (uint64_t)sub_1403415d0;
        v8->f0x58_64 = (uint64_t)sub_140004380;
        v8->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v5 = v8;
    *(ptr_u *)local_80 = local_c1;
    *(ptr_u *)&local_80[8] = (void *)sub_142b0c170;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    a1->f0x10_64 = ((uint64_t)(sub_141c86590(local_80, 0x9742cc5d, 0)));
    sub_1413ec8b0(((void *)(a1->f0x8_64)), 1);
    sub_1413ec8b0(((void *)(a1->f0x0_64)), 1);
    v9 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v10 = ((struct s_1401457e0_40 *)(*(ptr_u *)v9));
    if (v10 != NULL) {
        v11 = v10->f0x60_64;
        if (v11 != 0) {
            ((fn_t)v11)(((uint64_t)v10 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v10)));
    }
    v12 = (struct s_142b0bd90_37 *)sub_144f97130(104);
    if (v12 != NULL) {
        v12->f0x50_64 = (uint64_t)sub_14042a1f0;
        v12->f0x58_64 = (uint64_t)sub_140004380;
        v12->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v9 = v12;
    *(ptr_u *)local_a0 = local_c1;
    *(ptr_u *)&local_a0[8] = (void *)sub_140a7e610;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    a1->f0x18_64 = ((uint64_t)(sub_141c86590(local_a0, 0x40e6a463, 0)));
    sub_1412ec180(17, 0, 0);
    sub_1413ec8b0(((void *)(a1->f0x10_64)), 1);
    v13 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v14 = ((struct s_1401457e0_40 *)(*(ptr_u *)v13));
    if (v14 != NULL) {
        v15 = v14->f0x60_64;
        if (v15 != 0) {
            ((fn_t)v15)(((uint64_t)v14 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v14)));
    }
    v16 = (struct s_142b0bd90_39 *)sub_144f97130(104);
    if (v16 != NULL) {
        v16->f0x50_64 = (uint64_t)sub_14034c4c0;
        v16->f0x58_64 = (uint64_t)sub_140004380;
        v16->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v13 = v16;
    *(ptr_u *)local_c0 = local_c1;
    *(ptr_u *)&local_c0[8] = (void *)sub_140d31c90;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    a1->f0x20_64 = ((uint64_t)(sub_141c86590(local_c0, 0x623c84e6, 0)));
    sub_1412ec180(17, 0, 0);
    sub_1413ec8b0(((void *)(a1->f0x18_64)), 1);
    v17 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v18 = ((struct s_1401457e0_40 *)(*(ptr_u *)v17));
    if (v18 != NULL) {
        v19 = v18->f0x60_64;
        if (v19 != 0) {
            ((fn_t)v19)(((uint64_t)v18 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v18)));
    }
    v20 = (struct s_142b0bd90_41 *)sub_144f97130(104);
    if (v20 != NULL) {
        v20->f0x50_64 = (uint64_t)sub_14034c4e0;
        v20->f0x58_64 = (uint64_t)sub_140004380;
        v20->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v17 = v20;
    return;
}

int8_t sub_142b0c140(void)
{
    sub_14528fa70(0);
    return 1;
}

int8_t sub_142b0c160(void)
{
    uint8_t v1;

    if (*(uint8_t *)&g_14aa552d0 != 1) {
        v1 = 0;
    } else if (*(uint64_u *)&g_14ab7eb28 == 0) {
        v1 = *(uint64_u *)&g_14ab7eb40 != 0;
    } else {
        v1 = 1;
    }
    return v1;
}

int8_t sub_142b0c170(void)
{
    sub_1406ecac0();
    return 1;
}

void sub_142b0c180(void *a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v20;
    void *v3, *v7, *v16, *v18;
    uint128_t v4, v8;
    uint64_t v13, v15, v17, v19;
    bool v14;

    v1 = *(uint32_u *)&g_14ab7eaf8;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)&g_14ab7eb00;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != v2) goto continue_142b0c22a;
                v12 = (v6 << 4) | v11;
                v13 = (uint64_t)(v12 >> 4) * 272;
                v14 = v12 != -1;
                if (!v14) {
                    return;
                }
                v15 = (v14 ? ((v11 & 0xf) << 4) + ((uint64_t)v3 + v13) + 16 : 0) + 8;
                v16 = *(ptr_u *)v15;
                if (v16 == NULL) {
                    v17 = v2;
                } else {
                    v18 = *(ptr_u *)v16;
                    VTCALL(v18, 0)(v16, 1, v18, v13);
                    *(uint64_u *)v15 = 0;
                    v17 = *(uint32_u *)a1;
                }
                v19 = sub_142b0d410(v17);
                if ((uint32_t)v19 == -1) {
                    return;
                }
                sub_142b0d4a0((uint32_t)v19); return;
            continue_142b0c22a:
                v20 = (v10 - 1) & v10;
                v10 = v20;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142b0c290(struct s_142b0c290_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v11;
    uint64_t v6, v7, v9, v10, v12, v13, v15, v16;
    void *v8, *v14;
    uint8_t local_40[17];

    v1 = a1->f0x134_32;
    v2 = *(uint32_u *)a2;
    if (v1 == v2) {
        v3 = v1;
    } else {
        if (v1 == 0) {
            v4 = v2;
        } else {
            sub_142b0c720(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1400155c0_1 *)(local_40)), ((char *)((void *)a1)) + 308);
            v5 = *(uint32_u *)&local_40[12];
            if (*(uint8_t *)&local_40[16] == 0) {
                v6 = v5 >> 4;
                v7 = v5 & 0xf;
                v8 = *(ptr_u *)local_40;
            } else {
                v8 = *(ptr_u *)local_40;
                v7 = v5 & 0xf;
                v6 = v5 >> 4;
                v9 = v6 * 336 + (uint64_t)v8 + v7 * 20;
                *(uint32_u *)(v9 + 16) = a1->f0x134_32;
                *(uint128_u *)(v9 + 20) = 0;
            }
            v10 = v6 * 336 + (uint64_t)v8 + v7 * 20;
            *(uint32_u *)(v10 + 28) = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)(v10 + 32) = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
            v4 = *(uint32_u *)a2;
        }
        if (v4 == 0) {
            v3 = 0;
        } else {
            sub_142b0c720(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1400155c0_1 *)(local_40)), a2);
            v11 = *(uint32_u *)&local_40[12];
            if (*(uint8_t *)&local_40[16] == 0) {
                v12 = v11 >> 4;
                v13 = v11 & 0xf;
                v14 = *(ptr_u *)local_40;
            } else {
                v14 = *(ptr_u *)local_40;
                v13 = v11 & 0xf;
                v12 = v11 >> 4;
                v15 = v12 * 336 + (uint64_t)v14 + v13 * 20;
                *(uint32_u *)(v15 + 16) = *(uint32_u *)a2;
                *(uint128_u *)(v15 + 20) = 0;
            }
            v16 = v12 * 336 + (uint64_t)v14 + v13 * 20;
            *(uint32_u *)(v16 + 28) = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)(v16 + 32) = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
            v3 = *(uint32_u *)a2;
        }
    }
    a1->f0x134_32 = v3;
    a1->f0x14c_8 = a1->f0x14c_8 | a3;
    return;
}

int32_t sub_142b0c410(struct s_142b0c410_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;

    if (a1->f0x134_32 != a1->f0x130_32) {
        if ((uint8_t)sub_145385c20(a1) == 0) {
            v1 = 0;
        } else {
            sub_142b0c460(a1);
            v1 = (rdi & 0xffffffffffffff00) | 1;
        }
    } else {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_142b0c6b0() != 0) {
            a1->f0x14c_8 = 0;
        }
    }
    return v1;
}

void sub_142b0c460(struct s_142b0c460_0 *a1)
{
    uint32_t v1, v7, v14, v15, v16, v17;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v12;
    void *v4, *v10;
    struct s_142b0c460_32 *v13;
    struct class_1462b03e0 *v18;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[176];

    if (a1->f0x130_32 != 0) {
        sub_142b0c720(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1400155c0_1 *)(local_e8)), ((char *)((void *)a1)) + 304);
        v1 = *(uint32_u *)&local_e8[12];
        if (*(uint8_t *)&local_e8[16] == 0) {
            v2 = v1 >> 4;
            v3 = v1 & 0xf;
            v4 = *(ptr_u *)local_e8;
        } else {
            v4 = *(ptr_u *)local_e8;
            v3 = v1 & 0xf;
            v2 = v1 >> 4;
            v5 = v2 * 336 + (uint64_t)v4 + v3 * 20;
            *(uint32_u *)(v5 + 16) = a1->f0x130_32;
            *(uint128_u *)(v5 + 20) = 0;
        }
        v6 = v2 * 336 + (uint64_t)v4 + v3 * 20;
        *(uint32_u *)(v6 + 20) = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)(v6 + 24) = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    }
    if (a1->f0x134_32 != 0) {
        sub_142b0c720(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1400155c0_1 *)(local_e8)), ((char *)((void *)a1)) + 308);
        v7 = *(uint32_u *)&local_e8[12];
        if (*(uint8_t *)&local_e8[16] == 0) {
            v8 = v7 >> 4;
            v9 = v7 & 0xf;
            v10 = *(ptr_u *)local_e8;
        } else {
            v10 = *(ptr_u *)local_e8;
            v9 = v7 & 0xf;
            v8 = v7 >> 4;
            v11 = v8 * 336 + (uint64_t)v10 + v9 * 20;
            *(uint32_u *)(v11 + 16) = a1->f0x134_32;
            *(uint128_u *)(v11 + 20) = 0;
        }
        v12 = v8 * 336 + (uint64_t)v10 + v9 * 20;
        *(uint32_u *)(v12 + 20) = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)(v12 + 24) = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    }
    local_108 = 0;
    local_f8 = 0;
    v13 = (struct s_142b0c460_32 *)sub_141fc53d0(((char *)((void *)a1)) + 16, &local_108, &local_f8);
    if (v13 != NULL) {
        sub_142b0ca20(((struct s_14005a470_0 *)(a1)), v13, ((char *)((void *)a1)) + 308, &local_108, ((uint64_t)(&local_f8)));
        v14 = a1->f0x130_32;
        if (v14 != 0 && v13->f0x21_8 == 1) {
            v15 = a1->f0x134_32;
            v16 = a1->f0x10_32;
            VCALL(v13, 10)(v13, local_e8);
            v17 = *(uint32_u *)local_e8;
            v18 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
            *(uint32_u *)&local_e8[160] = v16;
            *(uint32_u *)&local_e8[164] = v14;
            *(uint32_u *)&local_e8[168] = v15;
            *(uint32_u *)&local_e8[172] = v17;
            *(uint32_u *)&local_e8[16] = 287;
            *(ptr_u *)local_e8 = (void *)&g_146329880;
            v18->vt->vf1(v18, local_e8, 0);
            class_146209880__dtor((struct class_146209880 *)local_e8);
        }
    }
    a1->f0x130_32 = a1->f0x134_32;
    a1->f0x14c_8 = 0;
    return;
}

int8_t sub_142b0c6b0(void)
{
    if (*(int32_u *)&g_147bd48d4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bd48d4);
        if (*(uint32_u *)&g_147bd48d4 == -1) {
            *(uint8_t *)&g_147bd48d0 = (uint8_t)sub_1409d3e70(0x1db33eef, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_147bd48d4);
        }
    }
    return *(uint8_t *)&g_147bd48d0;
}

void sub_142b0c720(struct s_142b0c720_0 *a1, struct s_142b0c720_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46, *v50;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v49;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 336;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 20) != v5) goto continue_142b0c7c2;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 336 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142b0c7c2:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 336 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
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
        v35 = (v34 >> 4) * 336;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 336;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + v39 * 20;
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = ((char *)(v41)) + v45 * 336;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v43 & 0x7f;
                    v50 = ((char *)(v46)) + v49 * 20;
                    *(uint32_u *)(((char *)(v50)) + 32) = *(uint32_u *)(v42 + 16);
                    *(uint128_u *)(((char *)(v50)) + 16) = *(uint128_u *)v42;
                    *(uint8_t *)v40 = 128;
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 336;
            } while ((uint64_t)v38 != (uint64_t)v4 * 336 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142b0ca20(struct s_14111fb20_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = (void *)a5;
    sub_14111fb20(a1);
    *(ptr_u *)local_68 = a1;
    *(ptr_u *)&local_68[8] = a2;
    *(uint128_t *)&local_68[16] = *(uint128_t *)a4;
    v2 = *(uint128_t *)v1;
    local_90 = (uint64_t)local_68;
    *(ptr_u *)local_88 = &local_90;
    *(ptr_u *)&local_88[8] = (void *)sub_142b0cac0;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(uint128_t *)&local_68[32] = v2;
    *(uint128_t *)&local_68[48] = 0;
    VCALL(a2, 6)(a2, a3, local_88);
    return;
}

void sub_142b0cac0(void *a1, void *a2)
{
    VCALL(a2, 1)(a2, *(uint64_u *)a1); return;
}

struct class_146324ef0 *class_146324ef0::vf0(uint32_t a2)
{
    struct s_142b0cae0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146324ef0::ctor_2()
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v24, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42;
    uint32_t v2, v25, v47;
    uint64_t v3, v20, v21, v22, v23, v26, v43, v44, v45, v48, v49, v50, v51, v52, v53, v54;
    struct s_145ec1640_0 *v46;

    this->vt = ((struct class_146324ef0_vtbl *)((void *)&g_146324ef0));
    sub_14111fb20(((struct s_14005a470_0 *)(this)));
    sub_141b7bdd0(((struct s_1406ecac0_33 *)(this)));
    if (this->f0x148_32 != 0) {
        sub_142b0d070(((char *)((void *)this)) + 328, ((char *)((void *)this)) + 16);
    }
    v1 = (void *)this->f0x128_64;
    v2 = this->f0x120_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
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
            v3 = v3 + 336;
        } while ((uint64_t)v2 * 336 != v3);
        v1 = (void *)this->f0x128_64;
    }
    this->f0x124_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->f0x114_32 = 0;
    v20 = this->f0x118_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0xec_32 = 0;
    v21 = this->f0xf0_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xdc_32 = 0;
    v22 = this->f0xe0_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xcc_32 = 0;
    v23 = this->f0xd0_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    v24 = (void *)this->f0xc0_64;
    v25 = this->f0xb8_32;
    if (v25 != 0) {
        v26 = 0;
        do {
            v27 = ((char *)(v24)) + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v27)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v27)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v27)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v27)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v27)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v27)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v27)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v27)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v27)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v27)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v27)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v27)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v27)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v27)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v27)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 1040;
        } while ((uint64_t)v25 * 1040 != v26);
        v24 = (void *)this->f0xc0_64;
    }
    this->f0xbc_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xac_32 = 0;
    v43 = this->f0xb0_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0x9c_32 = 0;
    v44 = this->f0xa0_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0x8c_32 = 0;
    v45 = this->f0x90_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    v46 = (struct s_145ec1640_0 *)this->f0x80_64;
    v47 = this->f0x7c_32;
    if (v47 != 0) {
        v48 = ((uint64_t)v47 << 3) + ((uint64_t)v47 << 4);
        do {
            sub_145ec1640(v46);
            v46 = ((struct s_140003fc0_0 *)(((char *)((void *)v46)) + 24));
            v48 = v48 - 24;
        } while (v48 != 0);
        v46 = (struct s_145ec1640_0 *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (v46 != NULL) {
        sub_144d9c130(((uint64_t)(v46)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v49 = this->f0x70_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    if (this->f0x62_16 != 0) {
        v50 = this->f0x58_64;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    if (this->f0x52_16 != 0) {
        v51 = this->f0x48_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    if (this->f0x42_16 != 0) {
        v52 = this->f0x38_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    this->f0x2c_32 = 0;
    v53 = this->f0x30_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v54 = this->f0x20_64;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

void sub_142b0d070(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v15, v17, v18, v22, v24, v26, v27, v30, v31, v34, v35,
        v36, v37, v38, v39, v40, v46, v47, v50, v55, v56, v58, v59, v60;
    void *v3, *v7, *v14, *v16, *v23, *v28, *v32, *v44, *v48, *v53;
    uint128_t v4, v8, v29, v33, v45, v54;
    struct s_142b0d070_32 *v13;
    uint64_t v19, v20, v21, v25, v41, v42, v43, v49, v51, v52, v57;

    v1 = *(uint32_u *)&g_14ab7ebd0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)&g_14ab7ebd8;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != v2) goto continue_142b0d0ea;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24)));
                if (v13 == NULL) {
                    return;
                }
                v14 = (void *)v13->f0x8_64;
                v15 = v13->f0x4_32;
                if (v15 == 0) {
                    v16 = v14;
                    v17 = 0;
                } else {
                    v18 = *(uint32_u *)a2;
                    v19 = (uint64_t)v15 << 2;
                    v20 = 0;
                    for (;;) {
                        v16 = ((char *)(v14)) + v20;
                        if (*(uint32_u *)v16 == v18) break;
                        v20 = v20 + 4;
                        if (v19 == v20) {
                            return;
                        }
                    }
                    if (v19 - 4 == v20) {
                        v17 = v15;
                    } else {
                        v21 = v20 + 4;
                        do {
                            v22 = *(uint32_u *)(((char *)(v14)) + v21);
                            if (v22 != *(uint32_u *)a2) {
                                *(uint32_u *)v16 = v22;
                                v16 = ((char *)(v16)) + 4;
                            }
                            v21 = v21 + 4;
                        } while (v19 != v21);
                        v17 = v13->f0x4_32;
                    }
                }
                v23 = ((char *)(v14)) + ((uint64_t)v15 << 2);
                if (v16 != v23) {
                    memmove(v16, v23, ((uint64_t)v17 << 2) + v13->f0x8_64 - (uint64_t)v23);
                    v24 = v13->f0x4_32 - (uint32_t)(((uint64_t)v23 - (uint64_t)v16) >> 2);
                    v13->f0x4_32 = v24;
                    v17 = v24;
                }
                if (v17 != 0) {
                    return;
                }
                v13->f0x4_32 = 0;
                v25 = v13->f0x8_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                sub_144d9c130(((uint64_t)(v13)));
                v26 = *(uint32_u *)&g_14ab7ebd0;
                if (v26 == 0) {
                    return;
                }
                v27 = *(uint32_u *)a1;
                v28 = *(ptr_u *)&g_14ab7ebd8;
                v29 = (uint8_t)v27 & 0x7f;
                v30 = v27 >> 7;
                for (;;) {
                    v31 = v30 & (v26 - 1);
                    v32 = ((char *)(v28)) + (uint64_t)v31 * 272;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        v35 = (uint16_t)v34;
                        do {
                            v36 = ctz32(v35);
                            if (*(uint32_u *)(((char *)(v32)) + 16 + (v36 << 4)) != v27) goto continue_142b0d278;
                            v37 = (v31 << 4) | v36;
                            if (v37 == -1) {
                                return;
                            }
                            v38 = v37 >> 4;
                            v39 = v38;
                            v40 = v36 & 0xf;
                            v41 = v26;
                            for (;;) {
                                v42 = v38;
                                v43 = v42 * 272;
                                v44 = ((char *)(v28)) + v43;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                v47 = v46 == 0 ? 16 : ctz32(v46);
                                if (v38 != v39) {
                                    if (v47 == 0) break;
                                    v48 = ((char *)(v44)) + 16;
                                    v49 = 0;
                                    while ((v50 = (*(uint32_u *)v48 >> 7) & (uint32_t)(v41 + 0x1ffffff), (v39 < v50 ? (uint32_t)v41 : 0) + (v39 - v50) > (v38 < v50 ? (uint32_t)v41 : 0) + (v38 - v50))) {
                                        v49 = v49 + 1;
                                        if (v47 == v49) {
                                            v51 = v47;
                                            goto L_b50;
                                        }
                                        v48 = ((char *)(v48)) + 16;
                                    }
                                    v52 = v40;
                                    v53 = ((char *)(v28)) + (uint64_t)v39 * 272;
                                    *(uint8_t *)(((char *)(v53)) + v52) = *(uint8_t *)(((char *)(v44)) + v49);
                                    *(uint128_u *)(((char *)(v53)) + (v52 << 4) + 16) = *(uint128_u *)v48;
                                    v28 = *(ptr_u *)&g_14ab7ebd8;
                                    v44 = ((char *)(v28)) + v43;
                                    v54 = *(uint128_t *)v44;
                                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                    v51 = v55 == 0 ? 16 : ctz32(v55);
                                } else {
                                    v51 = v47;
                                    v49 = v40;
                                }
                                v56 = v51 - 1;
                                if (v56 != (uint32_t)v49) {
                                    v57 = (uint32_t)v49;
                                    *(uint8_t *)(((char *)(v44)) + v57) = *(uint8_t *)(((char *)(v44)) + v56);
                                    *(uint128_u *)(((char *)(v44)) + (v57 << 4) + 16) = *(uint128_u *)(((char *)(v44)) + ((uint64_t)v56 << 4) + 16);
                                    v28 = *(ptr_u *)&g_14ab7ebd8;
                                    v39 = v42;
                                    v40 = v56;
                                } else {
                                    v39 = v42;
                                    v40 = v49;
                                }
                            L_b50:
                                if ((uint32_t)v51 != 16) break;
                                v58 = *(uint32_u *)&g_14ab7ebd0;
                                v38 = (v38 + 1) & (v58 - 1);
                                v41 = v58;
                            }
                            *(uint8_t *)(((char *)(v28)) + (uint64_t)v39 * 272 + v40) = 128;
                            *(uint32_u *)&g_14ab7ebd4 = *(uint32_u *)&g_14ab7ebd4 - 1;
                            return;
                        continue_142b0d278:
                            v59 = (v35 - 1) & v35;
                            v35 = v59;
                        } while (v35 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                        return;
                    }
                    v30 = v31 + 1;
                }
            continue_142b0d0ea:
                v60 = (v10 - 1) & v10;
                v10 = v60;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

int32_t sub_142b0d410(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_14ab7eaf8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14ab7eb00;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (v10 << 4)) == a1) {
                    return v10 | (v5 << 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    return v12;
}

void sub_142b0d4a0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v19, v20;
    void *v2, *v7, *v12, *v17;
    uint64_t v5, v6, v13, v15, v16, v21;
    uint128_t v8, v18;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14ab7eb00;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14ab7eaf8;
            v12 = ((char *)(v7)) + 16;
            v13 = 0;
            while ((v14 = (*(uint32_u *)v12 >> 7) & (v11 + 0x1ffffff), (v3 < v14 ? v11 : 0) + (v3 - v14) > (v1 < v14 ? v11 : 0) + (v1 - v14))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = ((char *)(v12)) + 16;
            }
            v16 = v4;
            v17 = ((char *)(v2)) + (uint64_t)v3 * 272;
            *(uint8_t *)(((char *)(v17)) + v16) = *(uint8_t *)(((char *)(v7)) + v13);
            *(uint128_u *)(((char *)(v17)) + (v16 << 4) + 16) = *(uint128_u *)v12;
            v2 = *(ptr_u *)&g_14ab7eb00;
            v7 = ((char *)(v2)) + v6;
            v18 = *(uint128_t *)v7;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            v15 = v19 == 0 ? 16 : ctz32(v19);
        } else {
            v15 = v10;
            v13 = v4;
        }
        v20 = v15 - 1;
        if (v20 != (uint32_t)v13) {
            v21 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v21) = *(uint8_t *)(((char *)(v7)) + v20);
            *(uint128_u *)(((char *)(v7)) + (v21 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v20 << 4) + 16);
            v2 = *(ptr_u *)&g_14ab7eb00;
            v3 = v5;
            v4 = v20;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14ab7eaf8 - 1);
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v3 * 272 + v4) = 128;
    *(uint32_u *)&g_14ab7eafc = *(uint32_u *)&g_14ab7eafc - 1;
    return;
}

int8_t sub_142b0d630(struct s_142b0d630_0 *a1, struct s_142b0d630_1 *a2)
{
    void *rax;
    uint32_t v1, v2;

    v1 = a2->f0xc_32;
    if (v1 != -1) {
        if (a1->f0x8_32 >= v1) {
            return 1;
        }
        rax = (void *)a1->f0x0_64;
        *(uint8_t *)rax = 1;
    }
    v2 = a2->f0x10_32;
    if (v2 != -1) {
        if (a1->f0xc_32 >= v2) {
            return 1;
        }
        *(uint8_t *)a1->f0x0_64 = 1;
    }
    return 0;
}

int32_t sub_142b0d690(uint32_t a1)
{
    struct s_142b0d6c0_0 *v1;

    v1 = (struct s_142b0d6c0_0 *)sub_1409381e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142b0d6c0(v1);
}

int8_t sub_142b0d6c0(struct s_142b0d6c0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v5, v8, v10, v15;
    uint32_t v2, v6, v9, v11, v13, v16;
    struct s_142b0d6c0_32 *v3, *v4;
    void *v7, *v14;
    uint8_t v12;
    uint8_t local_50[12];

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1->f0x130_32 != a1->f0x134_32) {
        return v1;
    }
    if (a1->f0x138_64 != 0 && a1->f0x140_64 != 0) {
        return v1;
    }
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = (struct s_142b0d6c0_32 *)a1->f0x20_64;
        v4 = v3;
        do {
            v5 = v4->f0x0_64;
            v1 = sub_1423d74c0(v5);
            if ((uint8_t)v1 == 0) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
            ((void (*)(FD_ANYARGS))sub_1423d75d0)(local_50, v5,   &v1);
            v6 = *(uint32_u *)&local_50[8];
            if (v6 == 0) goto continue_b15;
            v7 = *(ptr_u *)local_50;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(((char *)(v7)) + v8);
                v10 = sub_141f6f170(v9);
                v1 = sub_141f6f140(v9);
                v11 = v4->f0x8_32;
                if ((uint8_t)v10 == 0 && v11 == 2) {
                    return (v1 & 0xffffffffffffff00) | 1;
                }
                if ((((uint8_t)v10 ^ 1) | (v11 != 0)) != 0) {
                    v12 = (uint8_t)v1 | (v11 != 1);
                    v1 = (v1 & 0xffffffffffffff00) | v12;
                    if (v12 == 0) {
                        return (v1 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v1 = sub_1423d7280(v9);
                    if ((uint8_t)v1 == 0) {
                        return (v1 & 0xffffffffffffff00) | 1;
                    }
                }
                v8 = v8 + 4;
            } while ((uint64_t)v6 << 2 != v8);
        continue_b15:
            v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 16));
        } while ((uint64_t)v4 != ((uint64_t)v2 << 4) + (uint64_t)v3);
    }
    v13 = a1->f0x6c_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x70_64;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(v14)) + v15 + 4);
            if (v16 != a1->f0x10_32) {
                v1 = sub_142b0d690(v16);
                if ((uint8_t)v1 != 0) {
                    return (v1 & 0xffffffffffffff00) | 1;
                }
            }
            v15 = v15 + 8;
        } while ((uint64_t)v13 << 3 != v15);
    }
    if (a1->f0x2c_32 != 0) {
        sub_140019da0(a1->f0x10_32, local_50);
        v1 = sub_142b08d60(*(uint32_u *)local_50);
        if ((uint8_t)v1 != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    if (a1->f0x14d_8 != 1 || *(uint8_t *)&g_14a9ec598 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((*(uint32_u *)&g_14a4b9c20 != 0) & a1->f0x14e_8);
    } else {
        v1 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
