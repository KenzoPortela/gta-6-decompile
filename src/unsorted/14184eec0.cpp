#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14184eec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051b60.h"
#include "unsorted/140051b80.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401cdab0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402ef0e0.h"
#include "unsorted/140320330.h"
#include "unsorted/140346ea0.h"
#include "unsorted/140423c20.h"
#include "unsorted/1406c0e90.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/140953f80.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141613890.h"
#include "unsorted/14175b290.h"
#include "unsorted/1417dd5b0.h"
#include "unsorted/1425967d0.h"
#include "unsorted/1425d7320.h"
#include "unsorted/143a13c80.h"
#include "unsorted/14442e7b0.h"
#include "unsorted/144c6c270.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3ee00.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/1451620e0.h"
#include "unsorted/145204e60.h"
#include "unsorted/145227760.h"
#include "unsorted/1453587f0.h"
#include "unsorted/145373ee0.h"
#include "unsorted/1455347e0.h"
#include "unsorted/1455347f0.h"
#include "unsorted/1457cb4e0.h"
#include "unsorted/1457cb4f0.h"
#include "unsorted/1457cb570.h"
#include "unsorted/1457cb610.h"
#include "unsorted/1457cb730.h"
#include "unsorted/1457cba60.h"
#include "unsorted/145b72450.h"

int32_t class_146704bb0::vf15(struct s_14023cbc0_0 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14184eec0_32 *v1;
    struct s_14184eec0_34 *v2;
    uint64_t v3, v5, v11, v14, v15;
    uint32_t v4, v7, v8, v9, v18;
    struct s_14184eec0_35 *v6;
    void *v10, *v12;
    float v13;
    uint8_t v16, v17;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    if ((this->f0xc8_8 & 8) != 0) {
        sub_14184f100(a2, this);
        a4 = __clobbered_r9;
    }
    v1 = (struct s_14184eec0_32 *)this->f0x8_64;
    if (v1 == NULL || *(uint8_t *)(v1->f0x58_64 + 69) == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_38);
        v2 = (struct s_14184eec0_34 *)local_38;
        if (v2 == NULL) {
            return 5;
        }
        if ((uint8_t)VCALL(v2, 18)(v2)   == 0) {
            return 5;
        }
        v3 = sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
        if ((uint32_t)v3 != 0) {
            return v3;
        }
        v4 = v2->f0x110_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            return 5;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            return 5;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        v8 = (v7 >> 17) & 0x3ff;
        if (v8 != v4 >> 22) {
            return 5;
        }
        v9 = v6->f0x30_32;
        if ((v7 & v9) != v9) {
            return 5;
        }
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) {
            return 5;
        }
        v11 = (uint32_t)v5 * v6->f0x8_32;
        v12 = ((char *)(v10)) + v11;
        if (this->f0xd4_8 == 1) {
            v13 = this->f0xd8_f32;
            if (v13 != 0.0f) {
                v14 = sub_1451620e0(*(uint32_u *)(((char *)(v12)) + 156));
                v15 = __clobbered_r9;
            } else {
                v14 = (v11 & 0xffffffffffffff00) | 1;
                v15 = v8;
            }
            this->f0xd6_8 = v14;
        } else {
            v15 = v8;
        }
        v16 = this->f0xc8_8;
        if ((v16 & 4) == 0) {
            *(ptr_u *)local_30 = &local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_144c6d3f0;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            local_40 = (uint64_t)this;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_140242550(local_30);
            return 2;
        }
        if ((v16 & 8) != 0) {
            v3 = sub_14184fe50(this);
            return v3;
        }
        this->sub_1457cb610(__noarg, __noarg, v15);
        if (this->f0xd5_8 == 0) {
            v17 = this->f0xd6_8;
            if (((~this->f0xd4_8 | v17) & 1) != 0 && (v17 & 1) == 0) {
                return 5;
            }
        }
        v18 = this->f0xd0_32;
        if (v18 == -1) {
            return 5;
        }
        v3 = (uint32_t)((uint8_t)sub_1418502d0(((struct s_14003d350_38 *)(v12)), v18) ^ 1) << 1;
        return v3;
    }
    if ((this->f0xc8_8 & 8) != 0) {
        return sub_14184fe50(this);
    }
    if (this->f0xd4_8 == 0) {
        if (this->f0xd5_8 != 1) {
            return 5;
        }
    }
    this->sub_1457cb610(__noarg, __noarg, a4);
    return 0;
}

void sub_14184f100(struct s_14184f100_0 *a1, struct class_146704bb0 *a2)
{
    uint64_t v1, v3, v4, v5, v9, v15, v17, v18, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v37, v38, v41, v44, v45, v46, v50, v51, v52, v53, v56, v57, v58;
    int32_t v2;
    uint32_t v6, v7, v8, v11, v12, v13, v14, v16, v20, v24, v39, v42, v47, v54, v59;
    void *v10, *v19;
    uint16_t v25, v40;
    float v36, v49;
    uint8_t v43, v48, v55;
    uint8_t local_170[8];
    uint32_t local_164;
    uint8_t local_160[17];
    uint8_t local_148[120];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a2))->sub_14184f7c0();
    v2 = (uint32_t)sub_14184f750((uint32_t)v1);
    if (v2 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0))); return;
    }
    v3 = (int64_t)v2 * 392;
    v4 = v3 + (uint64_t)g_14ab421d4;
    if (*(uint8_t *)v4 == 0) {
        if ((uint8_t)sub_14184fc00(((struct s_14184fc00_0 *)(((char *)((void *)&g_14ab42198)) + v3)), a1) != 0) {
            v5 = v3 + (uint64_t)g_14ab421b0;
            v6 = *(uint32_u *)v5;
            if ((uint32_t)sub_141850110(v6) != -1) {
                v7 = v6;
            } else {
                if ((uint8_t)sub_1455347f0(*(uint32_u *)(g_14ab421c4 + v3), 1) == 0) goto L_b9;
                v7 = *(uint32_u *)v5;
            }
            v8 = (uint32_t)sub_141850110(v7);
            if (v8 == -1) {
                v9 = v3 + (uint64_t)g_14ab421c4;
                v10 = ((char *)((void *)g_14ab421d8)) + v3;
                sub_141850290(*(uint32_u *)v9, v10);
                v11 = *(uint32_u *)v9;
                v12 = (uint32_t)sub_14020b510(v11);
                *(uint32_u *)(g_14ab422e8 + v3) = v12;
                v13 = (uint32_t)sub_14020b550(v11);
                *(uint32_u *)(g_14ab422ec + v3) = v13;
                memcpy(local_148, v10, 264);
                v14 = *(uint32_u *)v5;
                v15 = *(uint64_u *)(g_14ab422f8 + v3);
                *(uint32_u *)local_170 = v14;
                sub_1457cb730(((struct s_1400155c0_1 *)(local_160)), local_170);
                v16 = *(uint32_u *)&local_160[12];
                if (*(uint8_t *)&local_160[16] == 0) {
                    v17 = v16 >> 4;
                    v18 = v16 & 0xf;
                    v19 = *(ptr_u *)local_160;
                } else {
                    v19 = *(ptr_u *)local_160;
                    v20 = v16 & 0xf;
                    v17 = v16 >> 4;
                    *(uint32_u *)(((char *)(v19)) + v17 * 4624 + v20 * 288 + 16) = v14;
                    v18 = v20;
                }
                v21 = ((uint32_t)(v18 * 9) << 5) + (v17 * 4624 + (uint64_t)v19);
                memcpy(((void *)(v21 + 24)), local_148, 264);
                *(uint32_u *)(v21 + 288) = v12;
                *(uint32_u *)(v21 + 292) = v13;
                *(uint64_u *)(v21 + 296) = v15;
            } else {
                v22 = (v8 & 0xf) * 288 + ((uint64_t)(v8 >> 4) * 4624 + *(uint64_u *)&g_14ab41fa8);
                memcpy(g_14ab421d8 + v3, ((void *)(v22 + 24)), 264);
                *(uint64_u *)(g_14ab422e8 + v3) = *(uint64_u *)(v22 + 288);
                *(uint64_u *)(g_14ab422f8 + v3) = *(uint64_u *)(v22 + 296);
            }
            v23 = v3 + (uint64_t)g_14ab421c4;
            v24 = *(uint32_u *)v23;
            if (v24 != 0) {
                sub_14175b290(v24);
                *(uint32_u *)v23 = 0;
            }
            v25 = a1->f0x78_32 == 1 ? (uint32_t)43 : 18;
            v26 = (uint32_t)((struct class_146704bb0 *)(a2))->sub_14184f7c0();
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            sub_145373ee0(local_148, ((void *)("%u_%i")), v26, 1);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_148,   &v27);
            *(uint32_u *)(g_14ab422e0 + v3) = v27;
            v28 = v3 + (uint64_t)g_14ab42228;
            v29 = v3 + (uint64_t)g_14ab42238;
            v30 = v3 + (uint64_t)g_14ab421e0;
            v31 = v3 + (uint64_t)g_14ab421d8;
            v32 = v3 + (uint64_t)g_14ab421dc;
            v33 = v3 + (uint64_t)g_14ab421e8;
            v34 = v3 + (uint64_t)g_14ab421e4;
            v35 = v3 + (uint64_t)g_14ab422f8;
            sub_1457cb570((uint32_t)v27, *(uint64_u *)v35, *(uint32_u *)v34, *(uint32_u *)v33, *(uint32_u *)v32, *(uint32_u *)v30, *(uint32_u *)(g_14ab422e8 + v3), *(uint32_u *)(g_14ab422ec + v3), *(uint32_u *)v31, *(uint32_u *)v29 == 1, *(uint32_u *)v28 == 1, v25);
            *(uint8_t *)v4 = 1;
            v36 = *(float_u *)(g_14ab421c0 + v3);
            if (v36 != -1.0f) {
                sub_145373ee0(local_148, ((void *)("%u_%i")), v26, 2);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_148,   &v37);
                *(uint32_u *)(g_14ab422e4 + v3) = v37;
                sub_1457cb570((uint32_t)v37, *(uint64_u *)v35, *(uint32_u *)v34, *(uint32_u *)v33, *(uint32_u *)v32, *(uint32_u *)v30, 0, 0, *(uint32_u *)v31, *(uint32_u *)v29 == 1, *(uint32_u *)v28 == 1, v25);
                *(uint8_t *)v4 = 2;
            }
        }
    L_b9:
        if (*(uint8_t *)v4 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0))); return;
        }
    }
    v38 = v3 + (uint64_t)g_14ab422e0;
    v39 = *(uint32_u *)v38;
    v40 = a1->f0x78_32 == 1 ? (uint32_t)43 : 18;
    *(uint64_u *)local_160 = 0;
    *(uint64_u *)local_170 = 0;
    if ((uint8_t)sub_14184f740(v39) != 0) {
        v41 = v3 + (uint64_t)g_14ab421b4;
        if (*(uint32_u *)v41 == 0) {
            sub_1457cb4e0(*(uint32_u *)v38, ((uint64_t)(local_160)), local_170);
            v42 = *(uint32_u *)(g_14ab421b0 + v3);
            v43 = *(uint8_t *)(g_14ab422f1 + v3);
            v44 = *(uint64_u *)local_170;
            *(uint64_u *)&local_148[80] = 0;
            *(uint128_u *)&local_148[64] = 0;
            *(uint128_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[40] = 0;
            *(uint32_u *)local_148 = v42;
            *(uint16_u *)&local_148[4] = v40;
            *(uint8_t *)&local_148[6] = 1;
            *(uint128_u *)&local_148[8] = 0;
            *(uint32_u *)&local_148[23] = 0;
            *(uint8_t *)&local_148[27] = v43;
            v45 = *(uint64_u *)local_160;
            v46 = *(uint64_u *)(g_14ab422f8 + v3);
            *(uint8_t *)&local_148[48] = 0;
            *(uint8_t *)&local_148[44] = 1;
            *(uint64_u *)&local_148[56] = v44;
            *(uint64_u *)&local_148[88] = v46;
            *(uint64_u *)&local_148[112] = 0;
            *(uint128_u *)&local_148[96] = 0;
            *(uint64_u *)&local_148[32] = v45;
            *(uint32_u *)&local_148[40] = 0x1010101;
            sub_1418501e0(&local_164, ((struct s_1418501e0_1 *)(local_148)));
            v47 = local_164;
            *(uint32_u *)v41 = v47;
            *(uint32_u *)(g_14ab42304 + v3) = *(uint32_u *)v38;
            if (v47 != 0) {
                sub_14184fe30(v47, 1);
                sub_14184ff80(*(uint32_u *)v41, *(uint32_u *)(g_14ab421bc + v3));
            }
        }
    }
    v48 = *(uint8_t *)v4;
    if (v48 == 1) {
        v49 = *(float_u *)(g_14ab421c0 + v3);
        if (v49 != -1.0f) {
            v50 = (uint32_t)((struct class_146704bb0 *)(a2))->sub_14184f7c0();
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            sub_145373ee0(local_148, ((void *)("%u_%i")), v50, 2);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_148,   &v51);
            *(uint32_u *)(g_14ab422e4 + v3) = v51;
            sub_1457cb570((uint32_t)v51, *(uint64_u *)(g_14ab422f8 + v3), *(uint32_u *)(g_14ab421e4 + v3), *(uint32_u *)(g_14ab421e8 + v3), *(uint32_u *)(g_14ab421dc + v3), *(uint32_u *)(g_14ab421e0 + v3), 0, 0, *(uint32_u *)(g_14ab421d8 + v3), *(uint32_u *)(g_14ab42238 + v3) == 1, *(uint32_u *)(g_14ab42228 + v3) == 1, v40);
            *(uint8_t *)v4 = 2;
            goto L_b28;
        }
    }
    if (v48 != 2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0))); return;
    }
L_b28:
    v52 = v3 + (uint64_t)g_14ab422e4;
    if ((uint8_t)sub_14184f740(*(uint32_u *)v52) != 0) {
        v53 = v3 + (uint64_t)g_14ab421b8;
        if (*(uint32_u *)v53 == 0) {
            sub_1457cb4e0(*(uint32_u *)v52, ((uint64_t)(local_160)), local_170);
            v54 = *(uint32_u *)(g_14ab421b0 + v3);
            v55 = *(uint8_t *)(g_14ab422f1 + v3);
            v56 = *(uint64_u *)local_170;
            *(uint64_u *)&local_148[80] = 0;
            *(uint128_u *)&local_148[64] = 0;
            *(uint128_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[40] = 0;
            *(uint32_u *)local_148 = v54;
            *(uint16_u *)&local_148[4] = v40;
            *(uint8_t *)&local_148[6] = 1;
            *(uint128_u *)&local_148[8] = 0;
            *(uint32_u *)&local_148[23] = 0;
            *(uint8_t *)&local_148[27] = v55;
            v57 = *(uint64_u *)local_160;
            v58 = *(uint64_u *)(g_14ab422f8 + v3);
            *(uint8_t *)&local_148[48] = 0;
            *(uint8_t *)&local_148[44] = 1;
            *(uint64_u *)&local_148[56] = v56;
            *(uint64_u *)&local_148[88] = v58;
            *(uint64_u *)&local_148[112] = 0;
            *(uint128_u *)&local_148[96] = 0;
            *(uint64_u *)&local_148[32] = v57;
            *(uint32_u *)&local_148[40] = 0x1010101;
            sub_1418501e0(&local_164, ((struct s_1418501e0_1 *)(local_148)));
            v59 = local_164;
            *(uint32_u *)v53 = v59;
            if (v59 != 0) {
                sub_14184fe30(v59, 1);
                sub_14184ff80(*(uint32_u *)v53, *(uint32_u *)(g_14ab421c0 + v3));
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0))); return;
}

int32_t sub_14184f740(uint32_t a1)
{
    return sub_14184f840(a1);
}

int32_t sub_14184f750(uint32_t a1)
{
    uint32_t v1;

    if (*(uint32_u *)&g_146dd5b90 == a1) {
        return 0;
    }
    if (*(uint32_u *)&g_146dd5b94 == a1) {
        return 1;
    }
    if (*(uint32_u *)&g_146dd5b98 == a1) {
        return 2;
    }
    if (*(uint32_u *)&g_146dd5b9c == a1) {
        return 3;
    }
    if (*(uint32_u *)&g_146dd5ba0 == a1) {
        v1 = 4;
    } else if (*(uint32_u *)&g_146dd5ba4 == a1) {
        v1 = 5;
    } else if (*(uint32_u *)&g_146dd5ba8 == a1) {
        v1 = 6;
    } else {
        v1 = ((uint64_t)(*(uint32_u *)&g_146dd5bac == a1) << 3) - 1;
    }
    return v1;
}

int32_t class_146704bb0::sub_14184f7c0()
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v4;
    uint64_t local_20;

    v1 = this->f0xc4_32;
    if (v1 == 0) {
        v2 = this->f0xc0_32;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_20);
        v3 = (((uint64_t)*(uint32_u *)(local_20 + 92) + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
        v5 = ((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69;
        this->f0xc4_32 = v5;
        v6 = v5;
    } else {
        v6 = v1;
    }
    return v6;
}

int32_t sub_14184f840(uint32_t a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v12, v13, v14, v15, v17, v25;
    uint64_t v2, v16, v18, v19, v21, v24;
    void *v3, *v10, *v20, *v23;
    uint128_t v7, v11;
    uint16_t v22;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149165a30)));
    v1 = *(uint32_u *)&g_149165aa0;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
        return v2;
    }
    v3 = *(ptr_u *)&g_149165aa8;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = ((char *)(v3)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 24) != a1) goto continue_14184f9d8;
                v15 = (v9 << 4) | v14;
                v16 = (uint64_t)v3 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                if (v15 == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
                    return v2;
                }
                sub_14184fa20(((struct s_1400155c0_1 *)(local_38)), &local_3c);
                v17 = *(uint32_u *)&local_38[12];
                v18 = v17 & 0xf;
                v19 = v17 >> 4;
                if (*(uint8_t *)&local_38[16] != 0) {
                    v20 = *(ptr_u *)local_38;
                    v21 = v19 * 208 + (uint64_t)v20 + v18 * 12;
                    *(uint32_u *)(v21 + 16) = a1;
                    *(uint64_u *)(v21 + 20) = 0xfffffff;
                } else {
                    v20 = *(ptr_u *)local_38;
                }
                if ((uint8_t)sub_1455347e0(((char *)(v20)) + v19 * 208 + v18 * 12 + 20) == 0) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
                    return v2;
                }
                v22 = *(uint16_u *)(v16 + 32);
                if (v22 == 0) {
                    v2 = ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
                    return v2;
                }
                v23 = *(ptr_u *)((v15 != -1 ? v16 + 16 : 0) + 8);
                v2 = ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
                v24 = 0;
                do {
                    if (((uint8_t)v2 & 1) != 0) {
                        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(((char *)(v23)) + v24 + 20) & 0xfe) == 2);
                    } else {
                        v2 = 0;
                    }
                    v24 = v24 + 48;
                } while ((uint64_t)((uint32_t)v22 << 4) * 3 != v24);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
                return v2;
            continue_14184f9d8:
                v25 = (v13 - 1) & v13;
                v13 = v25;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
    return v2;
}

void sub_14184fa20(struct s_14184fa20_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149165a50;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149165a58;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 208;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 12) != v3) goto continue_14184fb34;
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 208 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return;
                    continue_14184fb34:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_149165a54;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                *(uint32_u *)&g_149165a54 = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v28 >> 4) * 208 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b21;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_1457cba60(v2 << 1);
    }
    return;
}

int32_t sub_14184fc00(struct s_14184fc00_0 *a1, struct s_14184fc00_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v17, v21;
    void *v7, *v11, *v18;
    uint128_t v8, v12;
    uint64_t v16, v19, v22;
    uint16_t v20;
    uint32_t local_b4;
    uint8_t local_b0[120];

    if (a1->f0x15a_8 == 0) {
        *(uint32_u *)local_b0 = a1->f0x0_32;
        *(uint32_u *)&local_b0[8] = 0;
        *(uint64_u *)&local_b0[16] = 0;
        *(uint64_u *)&local_b0[32] = 0;
        *(uint64_u *)&local_b0[38] = 0;
        *(uint32_u *)&local_b0[48] = 2;
        *(uint128_u *)&local_b0[52] = 0;
        sub_145b72450(((struct s_14000b810_32 *)(local_b0)));
        a1->f0x15a_8 = 1;
    }
    v1 = *(uint32_u *)&g_14ab41fa0;
    if (v1 != 0) {
        v2 = a1->f0x18_32;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_14ab41fa8;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 4624;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + v15 * 288) == v2) {
                        if ((v15 | (v10 << 4)) == -1) {
                            v16 = v3;
                            goto break_b2;
                        }
                        v16 = v3;
                        return (v16 & 0xffffffffffffff00) | 1;
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v16 = v3;
                break;
            }
            v9 = v10 + 1;
        }
    } else {
        v16 = v1;
    }
break_b2:
    if (a1->f0x2c_32 != 0) {
        return (v16 & 0xffffffffffffff00) | 1;
    }
    v18 = ((char *)((void *)a1)) + 372;
    v19 = sub_1455347e0(v18);
    if ((uint8_t)v19 == 0) {
        return (v19 & 0xffffffffffffff00) | (uint8_t)(a1->f0x2c_32 != 0);
    }
    v20 = a2->f0x78_32 == 1 ? (uint32_t)43 : 18;
    *(uint8_t *)&local_b0[6] = 0;
    *(uint128_u *)&local_b0[64] = 0;
    *(uint64_u *)&local_b0[80] = 0;
    *(v256_u *)&local_b0[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b0[40] = 0;
    *(uint32_u *)local_b0 = a1->f0x18_32;
    *(uint16_u *)&local_b0[4] = v20;
    *(uint8_t *)&local_b0[45] = 1;
    *(uint8_t *)&local_b0[48] = 0;
    *(uint32_u *)&local_b0[40] = 0x1010101;
    *(uint64_u *)&local_b0[56] = sub_140f83c30(v18);
    *(uint64_u *)&local_b0[88] = a1->f0x160_64;
    *(uint64_u *)&local_b0[112] = 0;
    *(uint128_u *)&local_b0[96] = 0;
    sub_1418501e0(&local_b4, ((struct s_1418501e0_1 *)(local_b0)));
    v21 = local_b4;
    a1->f0x2c_32 = v21;
    if (v21 == 0) {
        v22 = 344;
    } else {
        sub_1457cb4f0(v21, ((struct s_140001550_33 *)(v18)), a1->f0x160_64);
        v22 = 360;
    }
    *(uint8_t *)(((char *)((void *)a1)) + v22) = 1;
    return ((uint64_t)local_b0 & 0xffffffffffffff00) | (uint8_t)(v21 != 0);
}

void sub_14184fe30(uint32_t a1, uint8_t a2)
{
    struct s_14184fe30_32 *v1;

    v1 = (struct s_14184fe30_32 *)sub_140051b60(a1);
    if (v1 != NULL) {
        v1->f0x510_8 = a2;
    }
    return;
}

int32_t sub_14184fe50(struct class_146704bb0 *a1)
{
    uint64_t v1, v4;
    int32_t v2;
    uint32_t v3;
    float v5, v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
    v2 = (uint32_t)sub_14184f750((uint32_t)v1);
    if (v2 == -1) {
        v3 = 5;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return v3;
    }
    v4 = (int64_t)v2 * 392;
    if (*(uint8_t *)(g_14ab422f0 + v4) != 0) {
        v3 = 5;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return v3;
    }
    if (*(uint8_t *)(g_14ab421d4 + v4) == 0) {
        v3 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return v3;
    }
    v5 = *(float_u *)(g_14ab421bc + v4);
    if (v5 != -1.0f && *(uint32_u *)(g_14ab421b4 + v4) == 0) {
        v3 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return v3;
    }
    v6 = *(float_u *)(g_14ab421c0 + v4);
    if (v6 != -1.0f && *(uint32_u *)(g_14ab421b8 + v4) == 0) {
        v3 = 2;
    } else if ((uint8_t)sub_14184ff20(*(uint32_u *)(g_14ab42304 + v4)) == 0) {
        v3 = (uint32_t)((uint8_t)sub_14184ff20(*(uint32_u *)(g_14ab42308 + v4)) ^ 1) << 1;
    } else {
        v3 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return v3;
}

int32_t sub_14184ff20(uint32_t a1)
{
    struct s_14184ff20_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14184ff20_32 *)sub_1406c0e90(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x76_8 & 2) == 0) {
        v2 = 0;
    } else {
        if ((v1->f0x75_8 & 0xc) != 0) {
            v3 = 0;
        } else {
            v3 = v1->f0x48_64;
        }
        if (v3 == 0 && (int8_t)v1->f0x77_8 < 0) {
            v3 = sub_1401cdab0(v1->f0x78_8);
        }
        v2 = v3 != 0;
    }
    return v2;
}

struct s_14184ffc0_0 *sub_14184ff80(uint32_t a1, uint128_t a2)
{
    struct s_14184ffc0_0 *v1;

    v1 = (struct s_14184ffc0_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140320330_0 *)(sub_14184ffc0(v1, a2)));
}

uint64_t sub_14184ffc0(struct s_14184ffc0_0 *a1, uint128_t a2)
{
    struct s_14184ffc0_32 *v1, *v2, *v6;
    bool v3;
    uint8_t v4, v5;
    uint32_t v7;

    v1 = (struct s_14184ffc0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_14184ffc0_32 *)a1->f0x8_64;
        v3 = v1->f0x1c4_8 == 9;
        v4 = v3;
        if (v2 != NULL && a1->f0x5f2_8 == 1) {
            v5 = a1->f0x8ae_8;
            v4 = v3 | v5;
            if (!v3 && v5 != 0) {
                if (v2->f0x1c4_8 != 6) goto L_141850072;
                goto L_14185001e;
            }
        }
        if (v4 == 0) goto L_141850072;
    L_14185001e:
        if (a1->f0x50c_8 != 0) {
            v6 = (struct s_14184ffc0_32 *)a1->f0x8_64;
            if (v6 == NULL || (a1->f0x4f8_8 & 4) != 0) {
                return (uint64_t)v6;
            }
            return sub_1418500a0(v6, a2);
        }
        if (sub_140051b80(a1->f0x4c8_32) != 0) {
            v6 = (struct s_14184ffc0_32 *)a1->f0x8_64;
            if (v6 == NULL || (a1->f0x4f8_8 & 4) != 0) {
                return (uint64_t)v6;
            }
            return sub_1418500a0(v6, a2);
        }
    }
L_141850072:
    a1->f0x294_32 = a2;
    v7 = (a1->f0x298_32 & 0x5fffffff) | 0x20000000;
    a1->f0x298_32 = v7;
    return v7;
}

float sub_1418500a0(struct s_1418500a0_0 *a1, float a2)
{
    float v1;
    uint64_t v2;

    v1 = f32_max_x86(0.0f, a2);
    v2 = sub_14442f580(a1, v1);
    a1->f0x1cc_32 = v2;
    if (a1->f0x1d4_8 == 0) {
        if (a1->f0x1dc_32 <= 1 && a1->f0x1f0_32 <= 1) {
            return (float)(int64_t)(uint64_t)((uint32_t)v2 - 1) / a1->f0x204_f32 - v1;
        }
    }
    sub_141613890(a1, (uint32_t)v2);
    return (float)(int64_t)(uint64_t)((uint32_t)v2 - 1) / a1->f0x204_f32 - v1;
}

int32_t sub_141850110(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14ab41fa0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_14ab41fa8;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 4624;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + v13 * 288) == a1) {
                    return v13 | (v8 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v15;
}

void sub_1418501e0(void *a1, struct s_1418501e0_1 *a2)
{
    uint32_t v1, v2, v3;
    struct s_143a16650_0 *v4;
    uint32_t local_3c;
    uint8_t local_38[17];

    if (a2->f0x0_32 != 0xb7003dff) {
        sub_143a16260(&local_3c, a2);
        v1 = local_3c;
        if (v1 == 0) {
            v2 = 0;
        } else {
            if (a2->f0x29_8 == 1 && a2->f0x4_16 == 37) {
                sub_1406d25e0(((struct s_14016dd30_0 *)(&g_149187420)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                if (*(uint8_t *)&local_38[16] == 1) {
                    v3 = *(uint32_u *)&local_38[12];
                    *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v1;
                }
            }
            v4 = (struct s_143a16650_0 *)sub_140051b60(v1);
            if (v4 == NULL) {
                v2 = v1;
            } else {
                sub_143a16650(v4, ((void *)(a2->f0x8_64)), 0);
                v2 = v1;
            }
        }
        *(uint32_u *)a1 = v2;
    } else {
        *(uint32_u *)a1 = 0;
    }
    return;
}

int8_t sub_141850290(uint32_t a1, void *a2)
{
    struct s_141850290_32 *v1;
    void *v2;

    v1 = (struct s_141850290_32 *)sub_140051b60(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            memcpy(a2, ((char *)(v2)) + 88, 264);
            return 1;
        }
    }
    return 0;
}

int32_t sub_1418502d0(struct s_1418502d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v13, v14, v15, v16, v17, v22, v24, v25, v28, v30, v31, v32, v34,
        v36, v38, v39, v40, v42, v43, v46, v47, v48, v49, v50, v52, v53;
    uint8_t v2, v12;
    struct s_1418502d0_32 *v3;
    struct s_1418502d0_33 *v6;
    uint64_t v7, v11, v18, v20, v21, v29, v33, v35, v51;
    void *v19, *v26, *v37, *v44;
    uint128_t v23, v27, v41, v45;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147663cc0)));
    if (a1 == NULL) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v2 = a1->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    if (v4 == 0x1ffff) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v5 = (uint32_t)v2 & 0x1f;
    v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    if (v6 == NULL) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v7 = (uint64_t)v4 << 2;
    v8 = *(uint32_u *)(v3->f0x28_64 + v7);
    v9 = *(uint32_u *)(v6->f0x28_64 + v7);
    if (((v9 ^ v8) & 0x7fe0000) != 0 || (v10 = v6->f0x30_32, (v10 & v9) != v10) || v6->f0x0_64 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v11 = (uint64_t)a2 << 7;
    v12 = *(uint8_t *)(g_1476627e5 + v11);
    if ((v12 & 0x40) != 0) {
        v13 = v8 << 5;
        if (((v9 >> 17) & 0x3ff) != v13 >> 22) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
            return v1;
        }
        v14 = *(uint32_u *)&g_147661238;
        if (v14 != 0) {
            v15 = (v13 & 0xffc00000) | (v5 << 17) | v4;
            v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = *(ptr_u *)&g_147661240;
            v20 = v18 * 0xff51afd7ed558ccd;
            v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
            v22 = (v21 >> 33) ^ v21;
            v23 = (uint8_t)v22 & 0x7f;
            v24 = v22 >> 7;
            for (;;) {
                v25 = v24 & (v14 - 1);
                v26 = ((char *)(v19)) + (uint64_t)v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = (uint64_t)v26 + 16;
                    v30 = (uint16_t)v28;
                    for (;;) {
                        v31 = ctz32(v30);
                        if (*(uint64_u *)(v29 + (v31 << 4)) == v18) {
                            v32 = (v25 << 4) | v31;
                            if (v32 == -1) goto break_b34;
                            v33 = ((v31 & 0xf) << 4) + ((uint64_t)v19 + (uint64_t)(v32 >> 4) * 272);
                            v34 = *(uint32_u *)(v33 + 24);
                            if (((v34 == 0) | ((*(uint8_t *)(v33 + 29) & 2) == 0)) == 0) {
                                v35 = sub_1425d7320(v34);
                                v1 = (v29 & 0xffffffffffffff00) | (uint8_t)(v35 != 0);
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                                return v1;
                            }
                            v36 = *(uint32_u *)&g_147661208;
                            if (v36 == 0) goto break_b34;
                            v37 = *(ptr_u *)&g_147661210;
                            v38 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
                            v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                            v40 = (v39 >> 16) ^ v39;
                            v41 = (uint8_t)v40 & 0x7f;
                            v42 = v40 >> 7;
                            for (;;) {
                                v43 = v42 & (v36 - 1);
                                v44 = ((char *)(v37)) + (uint64_t)v43 * 2192;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v46 != 0) {
                                    v29 = (uint64_t)v44 + 16;
                                    v47 = (uint16_t)v46;
                                    do {
                                        v48 = ctz32(v47);
                                        if (*(uint32_u *)(v29 + ((v48 << 7) + ((uint64_t)v48 << 3))) != v34) goto continue_14185059f;
                                        v49 = (v43 << 4) | v48;
                                        if (v49 == -1) goto break_b34;
                                        v50 = v48 & 0xf;
                                        v51 = (v50 << 7) + ((uint64_t)v50 << 3) + ((uint64_t)v37 + (uint64_t)(v49 >> 4) * 2192);
                                        if ((*(uint8_t *)(v51 + 133) & 0xc) != 0) {
                                            v35 = 0;
                                        } else {
                                            v35 = *(uint64_u *)(v51 + 88);
                                        }
                                        if (v35 != 0 || *(int8_t *)(v51 + 135) > -1) {
                                            v1 = (v29 & 0xffffffffffffff00) | (uint8_t)(v35 != 0);
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                                            return v1;
                                        }
                                        v35 = sub_1401cdab0(*(uint8_t *)(v51 + 136));
                                        v1 = (v29 & 0xffffffffffffff00) | (uint8_t)(v35 != 0);
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                                        return v1;
                                    continue_14185059f:
                                        v52 = (v47 - 1) & v47;
                                        v47 = v52;
                                    } while (v47 != 0);
                                }
                                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) goto break_b34;
                                v42 = v43 + 1;
                            }
                        }
                        v53 = (v30 - 1) & v30;
                        if (v53 == 0) break;
                        v30 = v53;
                    }
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                v24 = v25 + 1;
            }
        }
    break_b34:
        if ((*(uint8_t *)(g_1476627e6 + v11) & 0x20) != 0) {
            v1 = (uint32_t)sub_144e3ee00(*(uint32_u *)(g_147662794 + v11));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
            return v1;
        }
    } else if ((v12 & 2) != 0) {
        v1 = (v12 & 0xc) == 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
    return v1;
}

void sub_141850650(uint32_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v16, v17, v19, v20, v21, v22, v25, v26, v29,
        v30, v31, v32, v34, v36, v39, v40, v41, v42, v50, v60, v61;
    void *v2, *v9, *v15, *v18, *v27, *v35, *v37, *v51, *v56;
    uint128_t v6, v10, v23, v24, v28, v38;
    bool v33, v43;
    uint64_t v44, v45, v47, v48, v49, v52, v53, v54, v55, v57, v58, v59;
    struct s_141850650_32 *v46;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[37];
    uint128_t local_78;
    uint8_t local_66[14];

    if ((uint8_t)sub_14184f840(a1) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149165a30)));
    v1 = *(uint32_u *)&g_149165a50;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149165a58;
        v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v2)) + (uint64_t)v8 * 208;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 12) != a1) goto continue_141850715;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b12;
                    v15 = (void *)((v14 != -1 ? (uint64_t)v2 + (uint64_t)(v14 >> 4) * 208 + (uint64_t)(v13 & 0xf) * 12 + 16 : 0) + 4);
                    if ((uint8_t)sub_1455347e0(v15) == 0) {
                        sub_1425967d0(((struct s_140001550_33 *)(v15)));
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
                    }
                    *(uint64_u *)a3 = sub_140f83c30(v15);
                    goto break_b12;
                continue_141850715:
                    v16 = (v12 - 1) & v12;
                    v12 = v16;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b12:
    v17 = *(uint32_u *)&g_149165aa0;
    local_c8 = a2;
    if (v17 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
    }
    v18 = *(ptr_u *)&g_149165aa8;
    v19 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
    v21 = (v20 >> 16) ^ v20;
    v22 = v21 >> 7;
    v23 = (uint8_t)v21 & 0x7f;
    v24 = v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v25 = v22;
    for (;;) {
        v26 = v25 & (v17 - 1);
        v27 = ((char *)(v18)) + (uint64_t)v26 * 400;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v24));
        if (v29 != 0) {
            v30 = (uint16_t)v29;
            do {
                v31 = ctz32(v30);
                if (*(uint32_u *)(((char *)(v27)) + 16 + (uint64_t)v31 * 24) != a1) goto continue_14185080c;
                v32 = (v26 << 4) | v31;
                v33 = v32 == -1;
                local_b0 = v33 ? 0 : (v33 ? 0 : (uint64_t)v18 + (uint64_t)(v32 >> 4) * 400 + (uint64_t)(v31 & 0xf) * 24 + 16) + 8;
                if (v33) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
                }
                v34 = *(uint32_u *)&g_149165a60;
                if (v34 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
                }
                v35 = *(ptr_u *)&g_149165a68;
                for (;;) {
                    v36 = v22 & (v34 - 1);
                    v37 = ((char *)(v35)) + (uint64_t)v36 * 272;
                    v38 = *(uint128_t *)v37;
                    v39 = movemask8x16(v_eq8x16(v38, v24));
                    if (v39 != 0) {
                        v40 = (uint16_t)v39;
                        do {
                            v41 = ctz32(v40);
                            if (*(uint32_u *)(((char *)(v37)) + 16 + (v41 << 4)) != a1) goto continue_1418508bf;
                            v42 = (v36 << 4) | v41;
                            v43 = v42 == -1;
                            v44 = (v43 ? 0 : ((v41 & 0xf) << 4) + ((uint64_t)v35 + (uint64_t)(v42 >> 4) * 272) + 16) + 8;
                            v45 = v42 != -1 ? v44 : 0;
                            if (v43) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
                            }
                            v46 = ((struct s_141850650_32 *)(*(ptr_u *)v44));
                            if (v46->f0x28_16 >= 5) {
                                v47 = 0;
                                v48 = 0;
                                do {
                                    local_c0 = v47;
                                    local_b8 = v48;
                                    v49 = 5;
                                    do {
                                        v50 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v45 + 32) + (v48 << 2));
                                        if (v50 == -2) goto continue_b37;
                                        v51 = (void *)local_b0;
                                        v52 = ((uint64_t)v50 << 4) + ((uint64_t)v50 << 5);
                                        v53 = sub_140f83c30(((void *)(*(uint64_u *)v51 + v52 + 40)));
                                        v54 = v48 << 3;
                                        *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v45 + 16) + v54) = v53;
                                        v55 = *(uint64_u *)v51 + v52;
                                        v56 = (void *)(v55 + 32);
                                        v57 = *(uint64_u *)v56;
                                        if (v57 == 0) {
                                            sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 61, (uint16_t)*(uint32_u *)v55, (uint16_t)*(uint32_u *)(v55 + 4), 1, 0, 0, 1, 1);
                                            v58 = *(uint32_u *)(v55 + 8);
                                            v59 = sub_140f83c30(((void *)(v55 + 40)));
                                            *(uint128_t *)local_a8 = 0;
                                            *(uint64_u *)&local_a8[16] = v59;
                                            *(uint64_u *)&local_a8[24] = v58;
                                            *(uint32_u *)&local_a8[32] = 0;
                                            *(uint8_t *)&local_a8[36] = 0;
                                            local_78 = 0;
                                            *(uint128_u *)local_d8 = 0;
                                            v57 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_66)), 2, 2, ((uint64_t)(local_a8)), 264, 1, ((uint64_t)(&local_78)), *(uint64_u *)local_d8, __unset(stack_50));
                                            *(uint64_u *)v56 = v57;
                                        }
                                        *(uint8_t *)(v55 + 20) = 4;
                                        *(uint64_u *)(*(uint64_u *)*(uint64_u *)v45 + v54) = v57;
                                    continue_b37:
                                        v48 = v48 + 1;
                                        v49 = v49 - 1;
                                    } while (v49 != 0);
                                    v46 = ((struct s_141850650_32 *)(*(ptr_u *)v45));
                                    v47 = local_c0 + 1;
                                    v48 = local_b8 + 5;
                                } while (v47 < v46->f0x28_16 / 5);
                            }
                            v46->f0x30_8 = 1;
                            *(uint64_u *)local_c8 = *(uint64_u *)v45;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
                            return;
                        continue_1418508bf:
                            v60 = (v40 - 1) & v40;
                            v40 = v60;
                        } while (v40 != 0);
                    }
                    if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
                    }
                    v22 = v36 + 1;
                }
            continue_14185080c:
                v61 = (v30 - 1) & v30;
                v30 = v61;
            } while (v30 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
        }
        v25 = v26 + 1;
    }
}
