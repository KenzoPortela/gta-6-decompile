#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144664580.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401037d0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14012d160.h"
#include "unsorted/1401ea720.h"
#include "unsorted/14020c490.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140439b40.h"
#include "unsorted/14047d470.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1404b8f10.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140a51600.h"
#include "unsorted/140a516f0.h"
#include "unsorted/140a51a00.h"
#include "unsorted/140c29de0.h"
#include "unsorted/140c29e20.h"
#include "unsorted/140efbab0.h"
#include "unsorted/1413a8250.h"
#include "unsorted/1413c4300.h"
#include "unsorted/1414bf9c0.h"
#include "unsorted/1416287d0.h"
#include "unsorted/1419352e0.h"
#include "unsorted/141a70400.h"
#include "unsorted/141c09390.h"
#include "unsorted/141c41a80.h"
#include "unsorted/141d6cf60.h"
#include "unsorted/141e47110.h"
#include "unsorted/14343ae30.h"
#include "unsorted/1437ac080.h"
#include "unsorted/1437ac6f0.h"
#include "unsorted/1437acd00.h"
#include "unsorted/143c8b2c0.h"
#include "unsorted/143c8bd60.h"
#include "unsorted/144636d00.h"
#include "unsorted/144637000.h"
#include "unsorted/1446537c0.h"
#include "unsorted/14465c360.h"
#include "unsorted/144666390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f8be40.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/144fdb460.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1451d1cf0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145436af0.h"
#include "unsorted/145440dc0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457e6290.h"
#include "unsorted/1457e63d0.h"
#include "unsorted/1459d3620.h"
#include "unsorted/145c32e00.h"
#include "unsorted/145c32f60.h"

void sub_144664580(struct class_14665d4a0 *a1, struct s_144664580_1 *a2)
{
    uint32_t v1, v2, v6, v7, v9, v14, v16, v17;
    void *v3, *v4, *v12;
    struct s_144664580_33 *v5;
    uint64_t v8;
    uint128_t v10, v11;
    struct s_1437ac080_2 *v13;
    struct s_144664580_39 *v15;
    struct s_1437ac1d0_1 *v18;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1459d3620(v1) == 0) {
        if ((uint8_t)sub_144db7b20(v1) != 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 5); return;
        }
        if ((uint8_t)sub_144eb1320(v1) != 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 5); return;
        }
    }
    v2 = a1->f0x9c8_32;
    if (v2 != -1) {
        if (v2 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v2); return;
        }
        a1->f0x9c8_32 = 0xffffffff;
    }
    if ((a1->f0x9d2_8 & 2) != 0) {
        sub_144664890(a1); return;
    }
    if ((uint8_t)sub_144664900(a1, a2) != 0) {
        sub_144664890(a1); return;
    }
    if (a1->f0x458_32 == 2 && (a1->f0x4f0_8 & 2) != 0) {
        a1->f0x9d2_8 = a1->f0x9d2_8 | 1;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4); return;
    }
    v3 = ((char *)((void *)a1)) + 1072;
    sub_1416287d0(((struct s_140a51a00_0 *)(v3)));
    v4 = ((char *)((void *)a1)) + 864;
    sub_1416287d0(((struct s_140a51a00_0 *)(v4)));
    v5 = (struct s_144664580_33 *)sub_144eda700(a2->f0x9c_32);
    if (v5 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_143c8bd60(v5, (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * 1000.0f) + v5->f0x10ca0_32, 0);
    }
    if ((a1->f0x960_8 & 0x40) != 0) {
        a1->f0x9d2_8 = a1->f0x9d2_8 | 1;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4); return;
    }
    if ((uint8_t)sub_144664dc0(a1, a2) != 0) {
        sub_144664890(a1);
        sub_1416287d0(((struct s_140a51a00_0 *)(v3))); return;
    }
    v6 = a1->f0x948_32;
    if ((uint8_t)sub_144665020(v6) == 0) {
        v7 = a1->f0x458_32;
    } else {
        v8 = sub_14465a1f0(a2->f0x9c_32);
        v9 = a1->f0x458_32;
        if ((uint8_t)v8 != 0) {
            v7 = v9;
        } else {
            if (v9 != 1) {
                if ((uint8_t)sub_144665090(v6) == 0) {
                    a1->f0x9d2_8 = a1->f0x9d2_8 | 1;
                    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4); return;
                }
            }
            a1->f0x4f0_8 = a1->f0x4f0_8 | 2;
            v7 = v9;
        }
    }
    if (v7 == 2) {
        sub_1416287d0(((struct s_140a51a00_0 *)(v3)));
    }
    if (a1->f0x388_32 == 2) {
        sub_1416287d0(((struct s_140a51a00_0 *)(v4)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (uint128_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1457e63d0(a2, insert128(v10, as_u32(as_f32((uint32_t)v10) * a1->f0x914_f32), 0, 32), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v11 = *(uint32_u *)&g_149e3f754;
    sub_1457e6290(a2, v11);
    v12 = (void *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1640))), 284);
    if (v12 == NULL) {
        return;
    }
    if (VCALL(v12, 63)(v12, v11)   == 0) {
        return;
    }
    v13 = ((struct s_1400525e0_33 *)(*(ptr_u *)(VCALL(v12, 63)(v12)   + 80)));
    v14 = a1->f0x948_32;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
            v18 = (struct s_1437ac1d0_1 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
            sub_1437ac080(a2, v18, v13); return;
        }
    }
    sub_1437ac080(a2, 0, v13); return;
}

void sub_144664890(struct class_14665d4a0 *a1)
{
    uint32_t v1, v3;
    struct s_144664890_32 *v2;

    v1 = a1->f0xd0_32;
    v2 = (struct s_144664890_32 *)a1->f0x210_64;
    if ((v1 & 0x1fc0000) != 0x80000) {
        if (v2 == NULL) {
            return;
        }
    } else if ((v2->f0xbb_8 & 2) == 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    v3 = (uint32_t)(((a1->f0x960_32 & 2) | (v2->f0x7c_32 & 4)) != 0) + 1;
    if (v3 != (uint32_t)((int32_t)(v1 << 7) >> 25)) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v3); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

int8_t sub_144664900(struct class_14665d4a0 *a1, struct s_145c32f60_0 *a2)
{
    void *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v15, v18, v20, v21, v25;
    struct s_145302dc0_1 *v3;
    struct s_144664900_33 *v4;
    uint8_t v7;
    struct s_140a51600_1 *v9;
    struct s_144664900_34 *v10;
    struct s_144636d00_1 *v13;
    struct class_14665d4a0 *v14, *v22;
    uint64_t v16, v23;
    struct s_1452e2b10_0 *v17;
    struct s_144664900_32 *v19;
    struct s_1452e2b10_0 *v24;
    uint8_t local_168[269];

    v1 = (void *)a1->f0x390_64;
    if ((uint8_t)sub_1414bfbe0(a1->f0x388_32, v1) == 0) {
        if ((uint8_t)sub_1414bfbe0(a1->f0x458_32, ((void *)(a1->f0x460_64))) == 0) {
            return 0;
        }
        v2 = a1->f0x948_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_145302dc0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
        sub_144665260(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1120)), v3);
        v7 = a1->f0x4f0_8;
        if ((v7 & 1) != 0) {
            return 0;
        }
        v8 = a1->f0x948_32;
        if ((v7 & 2) == 0) {
            if ((uint8_t)sub_144665090(v8) != 0) {
                return 0;
            }
        }
        if (v8 == 0x1ffff) {
            v9 = NULL;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_140a51600_1 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
            }
        }
        if ((*(uint8_t *)(a1->f0x460_64 + 187) & 8) == 0) {
            v13 = ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 1120));
            sub_144636d00(((struct s_1437afee0_1 *)(a1)), v13, v9);
            return 1;
        }
        v14 = a1;
        do {
            v14 = (struct class_14665d4a0 *)v14->f0x18_64;
            if (v14 == NULL) {
                v13 = ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 1120));
                sub_144636d00(((struct s_1437afee0_1 *)(a1)), v13, v9);
                return 1;
            }
        } while ((v14->f0xd0_32 & 0x7ff) != 137);
        *(uint32_u *)&local_168[40] = 0;
        *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_168 = (void *)&g_1466e4b68;
        *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_168[96] = 0x1ffff;
        *(uint128_u *)&local_168[100] = 0;
        *(uint128_u *)&local_168[112] = 0;
        *(uint32_u *)&local_168[128] = 0xffffff;
        *(uint8_t *)&local_168[268] = 0;
        *(uint128_u *)&local_168[136] = 0;
        *(uint32_u *)&local_168[152] = 0;
        *(uint128_t *)&local_168[160] = 0;
        *(uint8_t *)&local_168[176] = 0;
        *(uint128_u *)&local_168[184] = 0;
        *(uint8_t *)&local_168[200] = 0;
        *(uint32_u *)&local_168[224] = 0;
        *(uint128_t *)&local_168[208] = 0;
        *(uint64_u *)&local_168[256] = 0;
        *(uint128_t *)&local_168[240] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
        sub_140a51600(((struct class_1466e4b68 *)(local_168)), v9);
        sub_145c32e00(((struct s_1437afee0_1 *)(v14)), a2, ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 1120)), ((struct s_1400028d0_0 *)(local_168)), 1, 0);
        v15 = a1->f0x960_32;
        if (((uint8_t)v15 & 4) == 0) {
            a1->f0x960_32 = v15 | 4;
        }
        *(ptr_u *)local_168 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_168[252] = 0;
        v16 = *(uint64_u *)&local_168[256];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(uint32_u *)&local_168[248] = 0;
        *(uint64_u *)&local_168[256] = 0;
        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
        if (v17 != NULL) {
            sub_1452e2b10(v17, *(uint16_u *)&local_168[232]);
        }
        v13 = ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 1120));
    } else {
        v18 = a1->f0x948_32;
        if (v18 == 0x1ffff) {
            v9 = NULL;
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_140a51600_1 *)(v20 * v19->f0x8_32 + v19->f0x0_64);
            }
        }
        if ((*(uint8_t *)(((char *)(v1)) + 187) & 8) != 0 || ((*(uint8_t *)(((char *)(v1)) + 123) & 2) == 0 && (*(uint8_t *)(((char *)(v1)) + 124) & 0x40) == 0)) {
            v22 = a1;
            do {
                v22 = (struct class_14665d4a0 *)v22->f0x18_64;
                if (v22 == NULL) {
                    return 0;
                }
            } while ((v22->f0xd0_32 & 0x7ff) != 137);
            *(uint32_u *)&local_168[40] = 0;
            *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_168 = (void *)&g_1466e4b68;
            *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_168[96] = 0x1ffff;
            *(uint128_u *)&local_168[100] = 0;
            *(uint128_u *)&local_168[112] = 0;
            *(uint32_u *)&local_168[128] = 0xffffff;
            *(uint8_t *)&local_168[268] = 0;
            *(uint128_u *)&local_168[136] = 0;
            *(uint32_u *)&local_168[152] = 0;
            *(uint128_t *)&local_168[160] = 0;
            *(uint8_t *)&local_168[176] = 0;
            *(uint128_u *)&local_168[184] = 0;
            *(uint8_t *)&local_168[200] = 0;
            *(uint32_u *)&local_168[224] = 0;
            *(uint128_t *)&local_168[208] = 0;
            *(uint64_u *)&local_168[256] = 0;
            *(uint128_t *)&local_168[240] = 0;
            sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
            sub_140a51600(((struct class_1466e4b68 *)(local_168)), v9);
            sub_145c32e00(((struct s_1437afee0_1 *)(v22)), a2, ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 912)), ((struct s_1400028d0_0 *)(local_168)), 1, 0);
            *(ptr_u *)local_168 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_168[252] = 0;
            v23 = *(uint64_u *)&local_168[256];
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)&local_168[248] = 0;
            *(uint64_u *)&local_168[256] = 0;
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
            if (v24 != NULL) {
                sub_1452e2b10(v24, *(uint16_u *)&local_168[232]);
            }
            if ((*(uint8_t *)(a1->f0x390_64 + 187) & 8) == 0) {
                return 0;
            }
            v25 = a1->f0x960_32;
            if (((uint8_t)v25 & 4) != 0) {
                return 0;
            }
            a1->f0x960_32 = v25 | 4;
            return 0;
        }
        v13 = ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 912));
    }
    sub_144636d00(((struct s_1437afee0_1 *)(a1)), v13, v9);
    return 1;
}

int32_t sub_144664dc0(struct class_14665d4a0 *a1, struct s_145c32f60_0 *a2)
{
    void *v1;
    uint32_t v2, v5, v6, v10;
    struct s_140a51600_1 *v3;
    struct s_144664dc0_33 *v4;
    uint64_t v7, v9, v11;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v12;
    uint32_t local_2ac;
    uint8_t local_2a8[306];
    uint8_t local_158[269];

    v1 = ((char *)((void *)a1)) + 1072;
    sub_1416287d0(((struct s_140a51a00_0 *)(v1)));
    if ((uint8_t)sub_144665100(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1446651b0(a1) == 0) {
        v2 = a1->f0x948_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_140a51600_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
        *(uint32_u *)&local_158[40] = 0;
        *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_158 = (void *)&g_1466e4b68;
        *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_158[96] = 0x1ffff;
        *(uint128_u *)&local_158[100] = 0;
        *(uint128_u *)&local_158[112] = 0;
        *(uint32_u *)&local_158[128] = 0xffffff;
        *(uint8_t *)&local_158[268] = 0;
        *(uint128_u *)&local_158[136] = 0;
        *(uint32_u *)&local_158[152] = 0;
        *(uint128_t *)&local_158[160] = 0;
        *(uint8_t *)&local_158[176] = 0;
        *(uint128_u *)&local_158[184] = 0;
        *(uint8_t *)&local_158[200] = 0;
        *(uint32_u *)&local_158[224] = 0;
        *(uint128_t *)&local_158[208] = 0;
        *(uint128_t *)&local_158[240] = 0;
        *(uint64_u *)&local_158[256] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
        sub_140a51600(((struct class_1466e4b68 *)(local_158)), v3);
        sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), a2, ((struct s_1400028d0_0 *)(local_158)));
        v7 = *(uint64_u *)&local_158[256];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
        if (v8 != NULL) {
            sub_1452e2b10(v8, *(uint16_u *)&local_158[232]);
        }
        *(uint8_t *)&local_2a8[305] = *(uint8_t *)&local_2a8[305] | 4;
        sub_144665210(a1->f0xd0_32, a1->f0x948_32, &local_2ac);
        sub_140a51a00(((struct s_140a51a00_0 *)(v1)), local_2a8, local_2ac);
        v9 = sub_144664900(a1, a2);
        *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
        *(uint32_u *)&local_2a8[268] = 0;
        v10 = v9;
        v11 = *(uint64_u *)&local_2a8[272];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)&local_2a8[264] = 0;
        *(uint64_u *)&local_2a8[272] = 0;
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
        if (v12 == NULL) {
            return v10;
        }
        sub_1452e2b10(v12, *(uint16_u *)&local_2a8[248]);
        return v10;
    }
    if ((*(uint8_t *)(a1->f0x2a0_64 + 187) & 8) == 0) {
        sub_1446651f0(a1);
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_144665020(uint32_t a1)
{
    struct s_144665020_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_144665020_33 *v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_144665020_33 *)sub_144eda700(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                return (v5->f0x21_8 & 2) >> 1;
            }
        }
    }
    return 0;
}

int8_t sub_144665090(uint32_t a1)
{
    uint8_t v1;
    struct s_144665090_32 *v2;
    uint32_t v3, v4, v6;
    void *v5;

    v1 = 1;
    if (a1 == 0x1ffff) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = *(uint32_u *)(((char *)(sub_144eda700(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)))) + 984) - 17;
            v1 = v6 < 0xfffffffa;
        }
    }
    return v1;
}

int8_t sub_144665100(struct class_14665d4a0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_144665100_34 *v2;
    uint64_t v3;
    int32_t v5;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(((char *)(sub_144eda700(v1))) + 16) & u128(0x2000002000, 0x2000002000), u128(0x2000002000, 0x2000002000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    v2 = (struct s_144665100_34 *)a1->f0x180_64;
    if (v2 != NULL && (v2->f0xb0_8 & 0x20) != 0) {
        return 0;
    }
    v3 = sub_145440dc0(v1);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    if (a1->f0x5cc_8 != 1) {
        return 0;
    }
    if (a1->f0x5cd_8 == 0) {
        v4 = a1->f0x5c4_32;
        v5 = *(uint32_u *)&g_14abbef40;
    } else {
        v6 = *(uint32_u *)&g_14abbef40;
        a1->f0x5c4_32 = v6;
        a1->f0x5cd_8 = 0;
        v4 = v6;
        v5 = v6;
    }
    return (int32_t)(v4 + a1->f0x5c8_32) <= v5;
}

int8_t sub_1446651b0(struct class_14665d4a0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1->f0x500_64 == 0 || a1->f0x2a0_64 == 0 || a1->f0x2a8_64 == 0) {
        v1 = 0;
    } else {
        v2 = sub_144665090(a1->f0x948_32);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_1446651f0(struct class_14665d4a0 *a1)
{
    sub_144636d00(((struct s_1437afee0_1 *)(a1)), ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 672)), ((struct s_1400016d0_33 *)(a1->f0x500_64))); return;
}

void sub_144665210(uint32_t a1, uint32_t a2, void *a3)
{
    void *v1;

    if ((a1 & 0x1fc0000) != 0x80000) {
        v1 = (void *)&g_14665d8e0;
    } else {
        v1 = (uint8_t)sub_144665020(a2) != 0 ? (void *)&g_14665d8d8 : (void *)&g_14665d8dc;
    }
    *(uint32_u *)a3 = *(uint32_u *)v1;
    return;
}

void sub_144665260(struct class_14665d4a0 *a1, struct s_144665260_1 *a2, struct s_145302dc0_1 *a3)
{
    struct s_140a410b0_1 *v1;
    uint32_t v2, v5;
    void *v3;
    v256_t v4, v6;
    struct s_144665260_33 *v7;

    v1 = (struct s_140a410b0_1 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = ((char *)((void *)a1)) + 672;
    if (v3 != a2) {
        sub_140a410b0(v3, v1);
        sub_140872980(((char *)((void *)a1)) + 680, ((struct s_1400016d0_33 *)(a2->f0x8_64)));
    }
    v4 = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 704) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 688) = v4;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 736)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 64)));
    v5 = a2->f0x5b_32;
    a1->f0x2f8_32 = a2->f0x58_32;
    a1->f0x2fb_32 = v5;
    v6 = *(v256_u *)(((char *)((void *)a2)) + 107);
    *(v256_u *)(((char *)((void *)a1)) + 768) = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 779) = v6;
    sub_145302dc0(((char *)((void *)a1)) + 1280, a3);
    a1->f0x5d0_32 = v2;
    a1->f0x5d4_32 = 300;
    a1->f0x5d8_8 = 1;
    v7 = (struct s_144665260_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    v7->f0x10884_32 = v2;
    sub_143c8b2c0(((struct s_14002dec0_2 *)(v7)), 8); return;
}

void sub_144665360(struct class_14665d4a0 *a1, struct s_144665360_1 *a2)
{
    uint32_t v1, v2, v5, v6, v15, v18, v19, v20;
    struct s_1419352e0_1 *v3;
    struct s_144665360_32 *v4;
    struct s_144665360_33 *v7;
    uint64_t v8, v9, v10, v12;
    bool v11;
    void *v13, *v14;
    struct s_1450caf90_0 *v16;
    struct s_144665360_34 *v17;
    uint8_t local_1e;
    uint8_t local_1d;
    uint32_t local_1c;

    v1 = a1->f0x89c_32;
    sub_140019da0(a1->f0x888_32, &local_1c);
    v2 = a1->f0x948_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1419352e0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if ((uint8_t)sub_1419352e0(a2, v3, local_1c, v1) != 0) {
        local_1d = 1;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 336)), ((uint64_t)(&local_1d)), 0x488f38d9, a2);
        local_1e = 1;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 360)), ((uint64_t)(&local_1e)), 0x17cdc68f, a2);
        sub_1446574a0(a1);
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                v15 = a1->f0x948_32;
                if (v15 == 0x1ffff) {
                    v16 = NULL;
                } else {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v18 = v15 & 0x1ffff;
                    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                    if ((~v19 & v17->f0x30_32) != 0) {
                        v16 = NULL;
                    } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                        v16 = NULL;
                    } else {
                        v16 = (struct s_1450caf90_0 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                    }
                }
                ((struct class_14665dd90 *)((struct class_14665dd90 *)v14))->ctor(v16, 1);
                sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v14)), 0);
                goto L_b21;
            }
            v8 = v11 ? v8 : v10;
        }
        __trap("bp");
    }
    v20 = a2->f0x9c_32;
    if ((uint8_t)sub_144f8be40(v20, 0, 0) == 0) {
        sub_1437ac6f0(v20);
    }
L_b21:
    sub_144665560(a1, a2, 0, 250);
    a1->f0x9d3_8 = a1->f0x9d3_8 & 0xfc;
    a1->f0x9d2_8 = a1->f0x9d2_8 & 0x7f;
    return;
}

void sub_144665560(struct class_14665d4a0 *a1, struct s_144665560_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_144665560_32 *v1;
    int32_t v2;
    uint32_t v3, v4;
    void *v5;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            return;
        }
        if (a3 == 0) {
            v1 = (struct s_144665560_32 *)a1->f0x180_64;
            if (v1 == NULL || (v1->f0x7b_8 & 1) != 0) {
                return;
            }
            if (a1->f0x5cc_8 == 0) {
                v2 = *(uint32_u *)&g_14abbef40;
            } else {
                if (a1->f0x5cd_8 == 0) {
                    v3 = a1->f0x5c4_32;
                    v2 = *(uint32_u *)&g_14abbef40;
                } else {
                    v4 = *(uint32_u *)&g_14abbef40;
                    a1->f0x5c4_32 = v4;
                    a1->f0x5cd_8 = 0;
                    v3 = v4;
                    v2 = v4;
                }
                if ((int32_t)(v3 + a1->f0x5c8_32) > v2) {
                    return;
                }
            }
            a1->f0x5c4_32 = v2;
            a1->f0x5c8_32 = a4;
            v5 = ((char *)((void *)a1)) + 1484;
            *(uint8_t *)v5 = 1;
            return;
        }
        a1->f0x5c4_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x5c8_32 = a4;
    } else {
        a1->f0x5c4_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x5c8_32 = 0;
    }
    v5 = ((char *)((void *)a1)) + 1484;
    *(uint8_t *)v5 = 1;
    return;
}

void sub_144665650(struct class_14665d4a0 *a1)
{
    void *v1, *v6, *v7;
    struct s_144665650_32 *v2;
    struct s_144665650_33 *v3;
    int64_t v4;
    struct s_144665650_34 *v5;
    uint8_t local_1e;
    uint8_t local_1d;
    uint32_t local_1c;

    v1 = (void *)a1->f0x180_64;
    if ((*(uint8_t *)(((char *)(v1)) + 123) & 0x40) != 0 || (*(uint8_t *)(((char *)(v1)) + 124) & 8) != 0) {
        v2 = (struct s_144665650_32 *)a1->f0x10_64;
        sub_140c29de0(&local_1c, v2->f0x9c_32);
        v3 = (struct s_144665650_33 *)sub_140c29e20(local_1c);
        if (v3 == NULL) {
            v4 = 3000;
        } else {
            v5 = (struct s_144665650_34 *)v3->f0x8_64;
            if (v5 == NULL) {
                v4 = 3000;
            } else {
                v4 = f32_to_i64_trunc(v5->f0x6c_f32 * 1000.0f);
            }
        }
        sub_144665560(a1, v2, 1, v4);
    }
    if (a1->f0x164_32 == 1) {
        v6 = ((char *)((void *)a1)) + 336;
        local_1d = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v6)), ((uint64_t)(&local_1d)));
        sub_145436af0(((struct class_146400d50 *)(v6)));
    }
    if (a1->f0x17c_32 == 1) {
        v7 = ((char *)((void *)a1)) + 360;
        local_1e = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v7)), ((uint64_t)(&local_1e)));
        sub_145436af0(((struct class_146400d50 *)(v7)));
    }
    sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 384))); return;
}

void sub_144665730(struct class_14665d4a0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    struct s_144665730_33 *v3;
    void *v4, *v5;
    struct s_14465b4c0_1 *v6;
    uint128_t v7;
    uint32_t local_2c;

    v1 = a1->f0x9c8_32;
    if (v1 != -1) {
        if (v1 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v1); return;
        }
        a1->f0x9c8_32 = 0xffffffff;
    }
    v2 = a1->f0x9d2_8;
    if ((v2 & 1) != 0 && (a1->f0x960_8 & 0x40) != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4); return;
    }
    if ((v2 & 2) != 0) {
        sub_144664890(a1); return;
    }
    v3 = (struct s_144665730_33 *)a1->f0x10_64;
    if ((uint8_t)sub_144664900(a1, v3) != 0) {
        sub_144664890(a1); return;
    }
    v4 = ((char *)((void *)a1)) + 1072;
    sub_1416287d0(((struct s_140a51a00_0 *)(v4)));
    v5 = ((char *)((void *)a1)) + 864;
    sub_1416287d0(((struct s_140a51a00_0 *)(v5)));
    v6 = (struct s_14465b4c0_1 *)sub_1413c4a40(((struct s_1408d5e80_76 *)(a1)));
    if ((uint8_t)sub_14465b4c0(a1, v6) == 0) {
        if ((uint8_t)sub_144665b50(a1, ((struct s_141c09390_0 *)(sub_1413c4a40(((struct s_1408d5e80_76 *)(a1))))), v3) != 0) {
            sub_144664890(a1); return;
        }
        if ((uint8_t)sub_144665d50(a1) == 0) {
            sub_144665210(a1->f0xd0_32, a1->f0x948_32, &local_2c);
            sub_144665e20(a1, v3, local_2c);
        } else if ((uint8_t)sub_144664dc0(a1, v3) != 0) {
            sub_144664890(a1); return;
        }
        if ((*(uint8_t *)(a1->f0x180_64 + 176) & 0x20) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = (uint128_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_1457e63d0(v3, insert128(v7, as_u32(as_f32((uint32_t)v7) * a1->f0x914_f32), 0, 32), (__clobbered_r8 & 0xffffffffffffff00) | 1);
            sub_1457e6290(v3, *(uint32_u *)&g_149e3f754);
        }
        if (a1->f0x458_32 == 2) {
            sub_1416287d0(((struct s_140a51a00_0 *)(v4)));
        }
        if (a1->f0x388_32 == 2) {
            sub_1416287d0(((struct s_140a51a00_0 *)(v5)));
        }
        sub_144666080(a1, ((struct s_140f00f50_32 *)(sub_144eda700(v3->f0x9c_32)))); return;
    }
    if ((uint8_t)sub_1446651b0(a1) == 0) {
        if ((*(uint8_t *)(a1->f0x180_64 + 176) & 0x20) != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 4); return;
        }
        if ((uint8_t)sub_144665b40(a1->f0xd0_32) == 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
    }
    if ((*(uint8_t *)(a1->f0x2a0_64 + 187) & 8) != 0) {
        sub_1446659a0(a1); return;
    }
    sub_1446651f0(a1);
    sub_144664890(a1); return;
}

void sub_1446659a0(struct class_14665d4a0 *a1)
{
    struct class_14665d4a0 *v1;
    struct s_140a51600_1 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1452e2b10_0 *v5;
    uint8_t local_158[269];

    v1 = a1;
    for (;;) {
        v1 = (struct class_14665d4a0 *)v1->f0x18_64;
        if (v1 == NULL) break;
        if ((v1->f0xd0_32 & 0x7ff) == 137) {
            v2 = (struct s_140a51600_1 *)a1->f0x500_64;
            *(uint32_u *)&local_158[40] = 0;
            *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_158 = (void *)&g_1466e4b68;
            *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_158[96] = 0x1ffff;
            *(uint128_u *)&local_158[100] = 0;
            *(uint128_u *)&local_158[112] = 0;
            *(uint32_u *)&local_158[128] = 0xffffff;
            *(uint8_t *)&local_158[268] = 0;
            *(uint128_u *)&local_158[136] = 0;
            *(uint32_u *)&local_158[152] = 0;
            *(uint128_t *)&local_158[160] = 0;
            *(uint8_t *)&local_158[176] = 0;
            *(uint128_u *)&local_158[184] = 0;
            *(uint8_t *)&local_158[200] = 0;
            *(uint32_u *)&local_158[224] = 0;
            *(uint128_t *)&local_158[208] = 0;
            *(uint64_u *)&local_158[256] = 0;
            *(uint128_t *)&local_158[240] = 0;
            sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
            sub_140a51600(((struct class_1466e4b68 *)(local_158)), v2);
            sub_145c32e00(((struct s_1437afee0_1 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 672)), ((struct s_1400028d0_0 *)(local_158)), 1, 0);
            v3 = a1->f0x960_32;
            if (((uint8_t)v3 & 4) == 0) {
                a1->f0x960_32 = v3 | 4;
            }
            sub_14465b970(a1);
            *(ptr_u *)local_158 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_158[252] = 0;
            v4 = *(uint64_u *)&local_158[256];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            *(uint32_u *)&local_158[248] = 0;
            *(uint64_u *)&local_158[256] = 0;
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
            if (v5 == NULL) break;
            sub_1452e2b10(v5, *(uint16_u *)&local_158[232]);
            break;
        }
    }
    return;
}

int8_t sub_144665b40(uint32_t a1)
{
    return (a1 & 0x1fc0000) != 0x80000;
}

int32_t sub_144665b50(struct class_14665d4a0 *a1, struct s_141d6cf60_0 *a2, struct s_145c32f60_0 *a3)
{
    uint32_t v1, v4, v5;
    struct s_140a51600_1 *v2;
    struct s_144665b50_32 *v3;
    uint8_t v6;
    uint64_t v7;
    struct s_1452e2b10_0 *v8;
    uint64_t local_180;
    uint8_t local_178[32];
    uint8_t local_158[269];

    if (a2 == NULL) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a2 & 1);
    }
    if ((a1->f0x960_8 & 0x40) != 0) {
        a2 = NULL;
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a2 & 1);
    }
    if ((uint8_t)sub_144657830(a1->f0x948_32) != 0) {
        a2 = NULL;
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a2 & 1);
    }
    v1 = a1->f0x948_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140a51600_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v2);
    *(ptr_u *)local_178 = &local_180;
    *(ptr_u *)&local_178[8] = (void *)sub_144666390;
    local_180 = (uint64_t)a1;
    *(ptr_u *)&local_178[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_178[24] = (void *)sub_140004380;
    v6 = (uint8_t)sub_141d6cf60(a2, a3, ((struct class_1466e4b68 *)(local_158)), ((struct s_140007b80_0 *)(local_178)), 0);
    if (v6 != 0) {
        a2 = (struct s_141d6cf60_0 *)(uint64_t)(uint32_t)sub_144664900(a1, a3);
    }
    v7 = *(uint64_u *)&local_158[256];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v8 != NULL) {
        sub_1452e2b10(v8, *(uint16_u *)&local_158[232]);
    }
    if (v6 != 0) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a2 & 1);
    }
    a2 = NULL;
    return ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a2 & 1);
}

int8_t sub_144665d50(struct class_14665d4a0 *a1)
{
    struct s_144665d50_32 *v1;
    void *v2;
    struct s_144665d50_34 *v3;
    struct s_144665d50_35 *v4;
    uint64_t v5, v6;

    if ((a1->f0x960_8 & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144657830(a1->f0x948_32) != 0) {
        return 0;
    }
    v1 = (struct s_144665d50_32 *)sub_1413c4a40(((struct s_1408d5e80_76 *)(a1)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x128_64;
    if (v2 != NULL && (*(uint8_t *)(((char *)(v2)) + 176) & 0x20) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(v2)) + 123) & 0x40) != 0) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            return 0;
        }
    }
    v3 = (struct s_144665d50_34 *)v1->f0x5f0_64;
    if (v3 != NULL) {
        v4 = (struct s_144665d50_35 *)v1->f0x10_64;
        if (v4 != NULL) {
            v5 = sub_1413c4ae0(v3->f0x39_8, (uint8_t)v3->f0x678_32, v4->f0x9c_32);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
    }
    v6 = sub_141a71720(v3);
    if ((uint8_t)v6 != 0) {
        return 1;
    }
    return sub_1446662c0(a1);
}

void sub_144665e20(struct class_14665d4a0 *a1, struct s_145c32f60_0 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8;
    int32_t v2;
    struct s_140a51600_1 *v5;
    struct s_144665e20_32 *v6;
    uint64_t v9, v11;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v12;
    uint8_t local_2a8[306];
    uint8_t local_158[269];

    if (a1->f0x5d8_8 == 1) {
        if (a1->f0x5d9_8 == 0) {
            v1 = a1->f0x5d0_32;
            v2 = *(uint32_u *)&g_14abbef40;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x5d0_32 = v3;
            a1->f0x5d9_8 = 0;
            v1 = v3;
            v2 = v3;
        }
        if ((int32_t)(v1 + a1->f0x5d4_32) > v2) {
            return;
        }
    }
    if ((uint8_t)sub_144665100(a1) == 0) {
        sub_1446574d0(a1); return;
    }
    v4 = a1->f0x948_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_140a51600_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v5);
    sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), a2, ((struct s_1400028d0_0 *)(local_158)));
    v9 = *(uint64_u *)&local_158[256];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)&local_158[232]);
    }
    *(uint8_t *)&local_2a8[305] = *(uint8_t *)&local_2a8[305] | 4;
    a1->f0x4f0_8 = a1->f0x4f0_8 | 1;
    sub_140a51a00(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 1072)), local_2a8, a3);
    sub_144664900(a1, a2);
    *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_2a8[268] = 0;
    v11 = *(uint64_u *)&local_2a8[272];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_2a8[264] = 0;
    *(uint64_u *)&local_2a8[272] = 0;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
    if (v12 == NULL) {
        return;
    }
    sub_1452e2b10(v12, *(uint16_u *)&local_2a8[248]);
    return;
}

void sub_144666080(struct class_14665d4a0 *a1, struct s_144666080_1 *a2)
{
    struct class_1462e6510 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_144666080_32 *v4;
    void *v5, *v6, *v7, *v15;
    struct s_144666080_33 *v8, *v10, *v12;
    bool v9;
    uint32_t v11, v13, v14, v18, v19, v20, v23, v24;
    struct s_140a51600_1 *v16;
    struct s_144666080_34 *v17;
    struct s_140a51600_1 *v21;
    struct s_144666080_35 *v22;

    if ((a1->f0x961_8 & 1) != 0) {
        return;
    }
    v1 = (struct class_1462e6510 *)a1->f0x10_64;
    v2 = ((uint64_t)(class_1462e6510__vf36(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)((void *)a2)) + (int64_t)(int32_t)a2->f0xfaa0_32 * 1744;
    v6 = ((char *)(v5)) + 0xfbb0;
    v7 = ((char *)(v5)) + 0xfed8;
    if (sub_141c41a80(*(uint32_u *)v6, ((struct s_14002cd70_41 *)(*(uint64_u *)v7)), 0) != 0) {
        if ((a1->f0x650_32 | a1->f0x610_32) != 0) {
            return;
        }
    }
    v8 = (struct s_144666080_33 *)v4->f0x20_64;
    if (v8 == NULL) {
        sub_1404b0740(v4);
        v8 = (struct s_144666080_33 *)v4->f0x20_64;
    }
    v9 = v8 == NULL;
    if (!v9 && a1->f0x5e0_64 == 0) {
        v8->f0x10_32 = v8->f0x10_32 + 1;
        v10 = (struct s_144666080_33 *)a1->f0x5e0_64;
        if (v10 != NULL) {
            v11 = v10->f0x10_32;
            v10->f0x10_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
        a1->f0x5e0_64 = (uint64_t)v8;
    }
    if (!v9 && a1->f0x620_64 == 0) {
        v8->f0x10_32 = v8->f0x10_32 + 1;
        v12 = (struct s_144666080_33 *)a1->f0x620_64;
        if (v12 != NULL) {
            v13 = v12->f0x10_32;
            v12->f0x10_32 = v13 - 1;
            if (v13 == 1) {
                VCALL(v12, 0)(v12, 1);
            }
        }
        a1->f0x620_64 = (uint64_t)v8;
    }
    v14 = a1->f0x948_32;
    v15 = ((char *)(v5)) + 0x10060;
    if (v14 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v14 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) {
            v16 = NULL;
        } else if ((v19 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v16 = NULL;
        } else {
            v16 = (struct s_140a51600_1 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
        }
    }
    sub_1437c0a20(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1504)), v1, v16, ((struct s_140a0ad50_0 *)(v15)), *(uint32_u *)v6, *(uint64_u *)v7);
    v20 = a1->f0x948_32;
    if (v20 == 0x1ffff) {
        v21 = NULL;
    } else {
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v23 = v20 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) != 0) {
            v21 = NULL;
        } else if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
            v21 = NULL;
        } else {
            v21 = (struct s_140a51600_1 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
        }
    }
    sub_1437c1f70(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1568)), v1, v21, ((struct s_140a0ad50_0 *)(v15)), *(uint32_u *)v6, *(uint64_u *)v7);
    return;
}

int8_t sub_1446662c0(struct class_14665d4a0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1446662c0_32 *v2;
    void *v5, *v8;
    uint64_t v6;
    struct s_1446662c0_33 *v7;
    bool v9;
    uint8_t local_20[14];

    if (!(a1->f0xd4_f32 > 0.0f)) {
        return 0;
    }
    v1 = a1->f0x948_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    *(uint64_u *)&local_20[6] = 0;
    *(uint64_u *)local_20 = 0;
    if ((uint8_t)sub_1451d1cf0(*(uint32_u *)(((char *)(v5)) + v6 + 156), local_20) != 0 && (*(uint8_t *)&local_20[12] & 0x40) != 0) {
        v7 = (struct s_1446662c0_33 *)a1->f0x180_64;
        if (v7 == NULL) {
            return 1;
        }
        v8 = ((char *)((void *)v7)) + 140;
        v9 = (v7->f0x7d_8 & 1) == 0;
        return *(uint32_u *)(v9 ? (uint64_t)local_20 : (uint64_t)&local_20[4]) == *(uint32_u *)(v9 ? (uint64_t)v8 : (uint64_t)v7 + 16);
    }
    return 0;
}
