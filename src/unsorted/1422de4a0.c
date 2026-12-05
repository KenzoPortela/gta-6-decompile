#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422de4a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001a900.h"
#include "unsorted/14031f560.h"
#include "unsorted/14047e480.h"
#include "unsorted/140787a70.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/1417f70e0.h"
#include "unsorted/141b17990.h"
#include "unsorted/141b713d0.h"
#include "unsorted/141c02680.h"
#include "unsorted/1422f3600.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/142396110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1457cd550.h"

int32_t sub_1422de4a0(struct s_1422de4a0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint8_t v1;
    void *v2, *v4;
    struct s_1422de4a0_32 *v3;
    struct s_1422de4a0_33 *v5;
    struct s_141b18260_0 *v6;
    uint128_t local_48;

    v1 = a1->f0x1bc_8;
    if (v1 != 0) {
        return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
    }
    v2 = (void *)a1 + 8;
    sub_142396b50(v2);
    v3 = (struct s_1422de4a0_32 *)a1->f0x1a8_64;
    sub_1414f55e0(&local_48);
    v4 = (void *)((uint8_t)VCALL(&v3->f0x18_64, 2)((void *)v3 + 24, &local_48)   != 0 ? (uint64_t)v3 - 8 : 0);
    if (*(uint64_u *)(v4 + 1208) == 0 || *(uint64_u *)(v4 + 1216) == 0) {
        sub_141b18240(v4, v2, *(uint64_u *)&g_146877d10, 0);
        v5 = (struct s_1422de4a0_33 *)a1->f0x1b0_64;
        v6 = *(ptr_u *)&g_149e24da8;
        local_48 = *(uint128_u *)&a1->f0x1a8_64;
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
        }
        sub_141b18260(v6, &local_48);
    }
    a1->f0x1b8_32 = a2;
    a1->f0x1bc_8 = 1;
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

void sub_1422de580(struct s_1422de580_0 *a1, uint32_t a2)
{
    struct s_1422de580_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1422de580_33 *v4;
    uint128_t local_38;

    if (a1->f0x1bc_8 != 1) {
        return;
    }
    if (a1->f0x1b8_32 != a2) {
        return;
    }
    v1 = (struct s_1422de580_32 *)a1->f0x1a8_64;
    sub_1414f55e0(&local_38);
    v2 = (uint8_t)VCALL(&v1->f0x18_64, 2)((void *)v1 + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = *(ptr_u *)&g_149e24da8;
        if (v3 != NULL) {
            v4 = (struct s_1422de580_33 *)a1->f0x1b0_64;
            local_38 = *(uint128_u *)&a1->f0x1a8_64;
            if (v4 != NULL) {
                v4->f0x8_32 = v4->f0x8_32 + 1;
            }
            sub_1422f3700(v3, &local_38);
        }
    }
    a1->f0x1b8_32 = 0xffffffff;
    a1->f0x1bc_8 = 0;
    return;
}

void sub_1422de640(struct s_1422de640_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396110((void *)a1 + 8, a3); return;
}

void sub_1422de660(struct s_1422de660_0 *a1, uint32_t a2, uint128_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396150((void *)a1 + 8, a3); return;
}

void sub_1422de680(struct s_1422de680_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_1423961d0((void *)a1 + 8, a2); return;
}

void sub_1422de6a0(struct s_1422de6a0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396210((void *)a1 + 8, a3); return;
}

void sub_1422de6c0(struct s_1422de6c0_0 *a1, uint32_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396250((void *)a1 + 8, a2); return;
}

void sub_1422de6e0(struct s_1422de6e0_0 *a1, uint32_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396290((void *)a1 + 8, a2); return;
}

void sub_1422de700(struct s_1422de700_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396300((void *)a1 + 8, a3); return;
}

int32_t sub_1422de720(struct s_1422de720_0 *a1)
{
    uint32_t v1;

    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x192_8;
    }
    return v1;
}

void sub_1422de740(struct s_1422de740_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396340((void *)a1 + 8, a3); return;
}

void sub_1422de760(struct s_1422de760_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396380((void *)a1 + 8, a3); return;
}

void sub_1422de780(struct s_1422de780_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_1423963c0((void *)a1 + 8, a2); return;
}

void sub_1422de7a0(struct s_1422de7a0_0 *a1, uint32_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396400((void *)a1 + 8, a2); return;
}

void sub_1422de7c0(struct s_1422de7c0_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396440((void *)a1 + 8, a2); return;
}

void sub_1422de7e0(struct s_1422de7e0_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396480((void *)a1 + 8, a2); return;
}

void sub_1422de800(struct s_1422de800_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_1423964c0((void *)a1 + 8, a3); return;
}

void sub_1422de820(struct s_1422de820_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396500((void *)a1 + 8, a3); return;
}

void sub_1422de840(struct s_1422de840_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396540((void *)a1 + 8, a2); return;
}

void sub_1422de860(struct s_1422de860_0 *a1, uint32_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396580((void *)a1 + 8, a2); return;
}

void sub_1422de880(struct s_1422de880_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_1423965c0((void *)a1 + 8, a2); return;
}

int32_t sub_1422de8a0(struct s_1422de8a0_0 *a1)
{
    uint32_t v1;

    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x197_8;
    }
    return v1;
}

void sub_1422de8c0(struct s_1422de8c0_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396600((void *)a1 + 8, a2); return;
}

void sub_1422de8e0(struct s_1422de8e0_0 *a1, uint32_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396640((void *)a1 + 8, a2); return;
}

void sub_1422de900(struct s_1422de900_0 *a1, uint32_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396680((void *)a1 + 8, a2); return;
}

void sub_1422de920(struct s_1422de920_0 *a1, void *a2)
{
    uint64_t local_18;

    if (a1->f0x1bc_8 == 1 && a1->f0x1b8_32 == 0) {
        local_18 = sub_144fb5bf0(*(uint64_u *)a2, 0xffffffff);
        sub_1423966c0((void *)a1 + 8, &local_18);
    }
    sub_144fb0750(*(uint64_u *)a2); return;
}

void sub_1422de990(struct s_1422de990_0 *a1, uint64_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396780((void *)a1 + 8, a2); return;
}

void sub_1422de9b0(struct s_1422de9b0_0 *a1, uint32_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_1423967c0((void *)a1 + 8, a2); return;
}

void sub_1422de9d0(struct s_1422de9d0_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396800((void *)a1 + 8, a2); return;
}

void sub_1422de9f0(struct s_1422de9f0_0 *a1, uint32_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396890((void *)a1 + 8, a2); return;
}

void sub_1422dea10(struct s_1422dea10_0 *a1, uint32_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_1423968d0((void *)a1 + 8, a2); return;
}

void sub_1422dea30(struct s_1422dea30_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396910((void *)a1 + 8, a2); return;
}

void sub_1422dea50(struct s_1422dea50_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396950((void *)a1 + 8, a2); return;
}

void sub_1422dea70(struct s_1422dea70_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396990((void *)a1 + 8, a2); return;
}

void sub_1422dea90(struct s_1422dea90_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_1423969d0((void *)a1 + 8, a2); return;
}

void sub_1422deab0(struct s_1422deab0_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396a10((void *)a1 + 8, a2); return;
}

void sub_1422dead0(struct s_1422dead0_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396a50((void *)a1 + 8, a2); return;
}

void sub_1422deaf0(struct s_1422deaf0_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396a90((void *)a1 + 8, a2); return;
}

void sub_1422deb10(struct s_1422deb10_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396ad0((void *)a1 + 8, a2); return;
}

void sub_1422deb30(struct s_1422deb30_0 *a1, uint8_t a2)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0) {
        return;
    }
    sub_142396b10((void *)a1 + 8, a2); return;
}

int8_t sub_1422deb50(uint32_t a1, void *a2, uint32_t a3)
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
        v7 = a2 + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 40) == a3) {
                    v12 = v6 << 4;
                    return (v11 | v12) != -1;
                }
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int32_t sub_1422dec00(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v14;
    uint128_t v4, v8;
    void *v7;
    uint64_t v13;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 40) != a3) goto continue_1422dec7e;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0xffffffff;
                }
                v13 = (uint64_t)a2 + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40;
                return sub_1422decd0(*(uint32_u *)(v13 + 36), *(uint64_u *)(v13 + 40));
            continue_1422dec7e:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0xffffffff;
}

int32_t sub_1422decd0(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + 1;
        v4 = v2 + *(uint8_t *)(a2 + v1);
        v1 = v3;
        v2 = v4;
    } while (a1 != v1);
    return v4;
}

int32_t sub_1422decf0(uint32_t a1, void *a2, uint32_t a3)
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
        v7 = a2 + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 40) != a3) goto continue_1422ded6e;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                return (uint32_t)*(uint8_t *)(a2 + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 48);
            continue_1422ded6e:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_1422dedc0(void *a1)
{
    struct s_1422dedc0_32 *v1;
    struct s_1422fd830_0 *v2;

    sub_144ec8b40();
    v1 = (struct s_1422dedc0_32 *)sub_141c02680();
    sub_144ec8b40();
    v2 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v2, a1, v1->f0xb88_32); return;
}

void sub_1422dee00(void *a1)
{
    struct s_1422dee00_32 *v1;
    struct s_1422fd830_0 *v2;

    sub_144ec8b40();
    v1 = (struct s_1422dee00_32 *)sub_141c02680();
    sub_144ec8b40();
    v2 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v2, a1, v1->f0xb8c_32); return;
}

int32_t sub_1422dee40(void)
{
    uint32_t v1;

    sub_144ec8b40();
    v1 = *(uint32_u *)(sub_141c02680() + 2904);
    return v1;
}

void sub_1422dee60(void *a1, uint32_t a2)
{
    sub_144ec8b40();
    *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)(sub_141c02680() + 2936) + ((uint64_t)a2 << 2));
    return;
}

void sub_1422dee90(struct s_1422dee90_0 *a1, uint32_t a2)
{
    uint64_t v1, v27, v32, v48, v51, v62, v63, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80, v88,
        v92, v96, v99, v100, v103, v104;
    struct s_140c1bb10_0 *v2;
    uint32_t v3, v4, v5, v7, v8, v11, v12, v15, v16, v17, v18, v19, v21, v24, v25, v26, v28, v29, v33,
        v34, v35, v37, v39, v40, v41, v42, v45, v46, v47, v49, v50, v52, v53, v54, v55, v56, v58, v59,
        v60, v61, v68, v83, v84, v85, v86, v87, v91, v106, v107, v108, v110, v111, v114, v115, v116, v117;
    void *v6, *v13, *v20, *v22, *v31, *v38, *v43, *v57, *v64, *v65, *v66, *v67, *v78, *v79, *v81, *v82,
        *v89, *v93, *v94, *v95, *v97, *v98, *v101, *v102, *v105, *v112;
    uint128_t v9, v10, v14, v23, v44, v90, v109, v113;
    int32_t v30;
    uint8_t v36;
    uint8_t local_e0[88];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = a2;
    sub_144ec8b40();
    v2 = (struct s_140c1bb10_0 *)sub_140c1a850(sub_140c1a840(), v1);
    v3 = a1->f0x0_32;
    if (v2 != NULL) {
        *(uint64_u *)&local_e0[16] = v1;
        if (v3 != 0) {
            v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (void *)a1->f0x8_64;
            v7 = (v5 >> 16) ^ v5;
            v8 = v7 >> 7;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v11 = v8;
            for (;;) {
                v12 = v11 & (v3 - 1);
                v13 = v6 + (uint64_t)v12 * 656;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v10));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 40) != a2) goto continue_1422def67;
                        if ((v17 | (v12 << 4)) == -1) goto break_1422df0e5;
                        sub_1422df7a0(&local_80);
                        sub_1417f70e0(v2, local_80);
                        sub_1422df7d0(&local_84);
                        sub_1417f70e0(v2, local_84);
                        sub_1422df7c0(&local_88);
                        v18 = *(uint64_u *)&local_e0[16];
                        sub_1417f70e0(v2, local_88);
                        v19 = a1->f0x0_32;
                        if (v19 == 0) {
                            return;
                        }
                        v20 = (void *)a1->f0x8_64;
                        for (;;) {
                            v21 = v8 & (v19 - 1);
                            v22 = v20 + (uint64_t)v21 * 656;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v10));
                            if (v24 != 0) {
                                v25 = (uint16_t)v24;
                                do {
                                    v26 = ctz32(v25);
                                    if (*(uint32_u *)(v22 + 16 + (uint64_t)v26 * 40) == v18) {
                                        v27 = v26 | (v21 << 4);
                                        if ((uint32_t)v27 == -1) {
                                            return;
                                        }
                                        sub_1422df7e0(a1, v27); return;
                                    }
                                    v28 = (v25 - 1) & v25;
                                    v25 = v28;
                                } while (v25 != 0);
                            }
                            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                                return;
                            }
                            v8 = v21 + 1;
                        }
                    continue_1422def67:
                        v29 = (v16 - 1) & v16;
                        v16 = v29;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    break_1422df0e5:
        sub_1422df7a0(&local_7c);
        sub_140c1bb10(v2, local_7c);
        v30 = (uint32_t)sub_1422dee40();
        *(uint32_u *)&local_e0[32] = v30;
        if (v30 == 0) {
            *(uint64_u *)&local_e0[8] = 0;
        } else {
            sub_144fc9930(local_e0, 0);
            v31 = (void *)sub_144d9c140(1, (uint32_t)v30);
            sub_144fd9d80(*(uint64_u *)local_e0);
            sub_144fc9930(local_e0, 0);
            sub_144fd9d80(*(uint64_u *)local_e0);
            *(ptr_u *)&local_e0[8] = v31;
            if (v30 >= 1) {
                memset(v31, 0, (uint32_t)v30);
            }
        }
        v32 = *(uint64_u *)&local_e0[16];
        *(uint64_u *)&local_e0[48] = v32 << 32;
        v33 = (((uint32_t)v32 >> 16) ^ (uint32_t)v32) * 0x85ebca6b;
        v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
        v35 = (v34 >> 16) ^ v34;
        v36 = (uint8_t)v35 & 0x7f;
        *(uint32_u *)&local_e0[36] = v35 >> 7;
        *(uint32_u *)&local_e0[28] = ((uint64_t)v35 & 0xffffffffffffff00) | v36;
        *(ptr_u *)&local_e0[72] = a1;
        for (;;) {
            v37 = a1->f0x0_32;
            v38 = (void *)a1->f0x8_64;
            if (v37 == 0) {
                v39 = 0;
                v40 = 0;
            } else {
                v41 = *(uint32_u *)&local_e0[36];
                for (;;) {
                    v42 = v41 & (v37 - 1);
                    v43 = v38 + (uint64_t)v42 * 656;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v45 != 0) {
                        v46 = (uint16_t)v45;
                        do {
                            v47 = ctz32(v46);
                            if (*(uint32_u *)(v43 + 16 + (uint64_t)v47 * 40) != (uint32_t)v32) goto continue_1422df21f;
                            v48 = *(uint64_u *)&local_e0[8];
                            v49 = v37 << 4;
                            v50 = v47 | (v42 << 4);
                            if (v50 == v49) goto break_b82;
                            v51 = v50;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)((uint32_t)v51 >> 4) * 656 + ((uint32_t)v51 & 0xf)))) goto break_b82;
                                if (v49 - 1 == (uint32_t)v51) goto break_b82;
                                v51 = (uint32_t)(v51 + 1);
                            }
                        continue_1422df21f:
                            v52 = (v46 - 1) & v46;
                            v46 = v52;
                        } while (v46 != 0);
                    }
                    v53 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                    if (v53 != 0) break;
                    v41 = v42 + 1;
                }
                v54 = a1->f0x4_32;
                if (v54 != v37 * 1392 / 100) {
                    v55 = ctz32(v53);
                    v56 = (v42 << 4) | v55;
                    *(uint8_t *)(v43 + v55) = *(uint32_u *)&local_e0[28];
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v57 = (void *)a1->f0x8_64;
                    v58 = a1->f0x0_32 << 4;
                    if (v56 == v58) {
                        v59 = v56;
                    } else {
                        v59 = v56;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v57 + (uint64_t)(v59 >> 4) * 656 + (v59 & 0xf)))) break;
                            v60 = v59 + 1;
                            if (v58 == v60) {
                                v59 = v58;
                                break;
                            }
                            v59 = v60;
                        }
                    }
                    v61 = *(uint32_u *)&local_e0[32];
                    v62 = (uint64_t)v57 + (uint64_t)(v59 >> 4) * 656 + (uint64_t)(v59 & 0xf) * 40;
                    v63 = *(uint64_u *)&local_e0[48];
                    *(uint32_u *)(v62 + 16) = v32;
                    *(uint64_u *)(v62 + 24) = v63;
                    v64 = (void *)(v62 + 32);
                    *(uint128_u *)v64 = 0;
                    if (v61 != 0) {
                        sub_144fc9930(local_e0, 0);
                        sub_144fd9d80(*(uint64_u *)local_e0);
                        v65 = (void *)(v62 + 40);
                        *(uint64_u *)v65 = 0;
                        *(uint32_u *)v64 = 0;
                        sub_144fc9930(local_e0, 0);
                        v66 = (void *)sub_144d9c140(1, v61);
                        sub_144fd9d80(*(uint64_u *)local_e0);
                        *(ptr_u *)v65 = v66;
                        if (v66 == NULL) {
                            __trap("bp");
                        }
                        v67 = *(ptr_u *)&local_e0[8];
                        *(uint32_u *)v64 = v61;
                        memcpy(v66, v67, v61);
                        *(uint32_u *)(v62 + 36) = v61;
                    }
                    v48 = *(uint64_u *)&local_e0[8];
                    *(uint8_t *)(v62 + 48) = 0;
                    break;
                }
                v39 = v54;
                v40 = v37;
            }
            v68 = v39 << 1;
            *(ptr_u *)&local_e0[40] = v38;
            v69 = mulhi_u64((uint64_t)(v68 < 17 ? 16 : v68) * 100 + 86, 0x2f149902f149903) - 1;
            v70 = (v69 >> 1) | v69;
            v71 = (v70 >> 2) | v70;
            v72 = (v71 >> 4) | v71;
            v73 = (v72 >> 8) | v72;
            v74 = ((v73 >> 16) | v73) + 1;
            v75 = (v74 >> 4) * 656;
            sub_144fc9930(local_e0, 0);
            v76 = sub_144d9c140(16, v75);
            sub_144fd9d80(*(uint64_u *)local_e0);
            a1->f0x8_64 = v76;
            a1->f0x0_32 = (uint32_t)(v74 >> 4);
            v77 = 0;
            do {
                *(uint64_u *)(v76 + v77) = 0x8080808080808080;
                *(uint64_u *)((void *)(v76 + v77) + 8) = 0x8080808080808080;
                v77 = v77 + 656;
            } while (v75 != v77);
            if (v40 != 0) {
                v78 = *(ptr_u *)&local_e0[40];
                *(ptr_u *)&local_e0[56] = v78 + (uint64_t)v40 * 656;
                do {
                    v79 = v78 + 16;
                    *(ptr_u *)&local_e0[64] = v78;
                    *(ptr_u *)&local_e0[80] = v79;
                    v80 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v78 + v80))) goto continue_b60;
                        v81 = (void *)a1->f0x8_64;
                        v82 = v79 + v80 * 40;
                        v83 = *(uint32_u *)v82;
                        v84 = a1->f0x0_32 - 1;
                        v85 = ((v83 >> 16) ^ v83) * 0x85ebca6b;
                        v86 = ((v85 >> 13) ^ v85) * 0xc2b2ae35;
                        v87 = (v86 >> 16) ^ v86;
                        v88 = (v87 >> 7) & v84;
                        for (;;) {
                            v89 = v81 + v88 * 656;
                            v90 = *(uint128_t *)v89;
                            v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                            if (v91 != 0) break;
                            v88 = ((uint32_t)v88 + 1) & v84;
                        }
                        v92 = ctz32(v91);
                        *(uint8_t *)(v89 + v92) = (uint8_t)v87 & 0x7f;
                        v93 = v89 + v92 * 40;
                        *(uint32_u *)(v93 + 16) = *(uint32_u *)v82;
                        *(uint64_u *)(v93 + 24) = *(uint64_u *)(v82 + 8);
                        v94 = v93 + 32;
                        *(uint128_u *)v94 = 0;
                        v95 = v82 + 16;
                        v96 = *(uint64_u *)v95;
                        if ((((uint32_t)v96 != 0) | ((uint32_t)(v96 >> 32) == 0)) == 0) {
                            sub_144fc9930(local_e0, 0);
                            sub_144fd9d80(*(uint64_u *)local_e0);
                            v97 = v93 + 40;
                            *(uint64_u *)v97 = 0;
                            *(uint32_u *)v94 = 0;
                            sub_144fc9930(local_e0, 0);
                            v98 = (void *)sub_144d9c140(1, (uint32_t)(v96 >> 32));
                            sub_144fd9d80(*(uint64_u *)local_e0);
                            *(ptr_u *)v97 = v98;
                            if (v98 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v94 = (uint32_t)(v96 >> 32);
                            memcpy(v98, *(uint64_u *)(v82 + 24), *(uint32_u *)(v82 + 20));
                            v99 = *(uint64_u *)v95;
                            v100 = *(uint64_u *)v97;
                            v78 = *(ptr_u *)&local_e0[64];
                        } else {
                            v99 = v96;
                            v100 = 0;
                        }
                        *(uint64_u *)v94 = v99;
                        *(uint64_u *)v95 = 0;
                        sub_144fc9930(local_e0, 0);
                        if (v100 != 0) {
                            sub_144d9c130(v100);
                        }
                        sub_144fd9d80(*(uint64_u *)local_e0);
                        v101 = v93 + 40;
                        *(uint64_u *)v101 = 0;
                        v102 = v82 + 24;
                        *(uint64_u *)v101 = *(uint64_u *)v102;
                        *(uint64_u *)v102 = 0;
                        *(uint32_u *)v95 = 0;
                        *(uint8_t *)(v93 + 48) = *(uint8_t *)(v82 + 32);
                        *(uint8_t *)(v78 + v80) = 128;
                        *(uint32_u *)(v82 + 20) = 0;
                        v103 = *(uint64_u *)v102;
                        sub_144fc9930(local_e0, 0);
                        a1 = *(ptr_u *)&local_e0[72];
                        if (v103 != 0) {
                            sub_144d9c130(v103);
                        }
                        sub_144fd9d80(*(uint64_u *)local_e0);
                        *(uint64_u *)v102 = 0;
                        *(uint32_u *)v95 = 0;
                        sub_144fc9930(local_e0, 0);
                        sub_144fd9d80(*(uint64_u *)local_e0);
                        v79 = *(ptr_u *)&local_e0[80];
                        *(uint64_u *)v102 = 0;
                    continue_b60:
                        v80 = v80 + 1;
                    } while (v80 != 16);
                    v78 = v78 + 656;
                } while ((uint64_t)v78 != *(uint64_u *)&local_e0[56]);
            }
            sub_144fc9930(local_e0, 0);
            v104 = *(uint64_u *)&local_e0[40];
            if (v104 != 0) {
                sub_144d9c130(v104);
            }
            sub_144fd9d80(*(uint64_u *)local_e0);
            v32 = *(uint64_u *)&local_e0[16];
        }
    break_b82:
        sub_144fc9930(local_e0, 0);
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
        sub_144fd9d80(*(uint64_u *)local_e0);
        sub_144fc9930(local_e0, 0);
        sub_144fd9d80(*(uint64_u *)local_e0);
        return;
    }
    if (v3 == 0) {
        return;
    }
    v105 = (void *)a1->f0x8_64;
    v106 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v107 = ((v106 >> 13) ^ v106) * 0xc2b2ae35;
    v108 = (v107 >> 16) ^ v107;
    v109 = (uint8_t)v108 & 0x7f;
    v110 = v108 >> 7;
    for (;;) {
        v111 = v110 & (v3 - 1);
        v112 = v105 + (uint64_t)v111 * 656;
        v113 = *(uint128_t *)v112;
        v114 = movemask8x16(v_eq8x16(v113, v_shuffle8x16(v109, v109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v114 != 0) {
            v115 = (uint16_t)v114;
            do {
                v116 = ctz32(v115);
                if (*(uint32_u *)(v112 + 16 + (uint64_t)v116 * 40) == a2) {
                    v27 = v116 | (v111 << 4);
                    if ((uint32_t)v27 == -1) {
                        return;
                    }
                    sub_1422df7e0(a1, v27); return;
                }
                v117 = (v115 - 1) & v115;
                v115 = v117;
            } while (v115 != 0);
        }
        if (movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0)) != 0) {
            return;
        }
        v110 = v111 + 1;
    }
}

void sub_1422df7a0(void *a1)
{
    sub_144ec8b40();
    *(uint32_u *)a1 = *(uint32_u *)(sub_141c02680() + 2908);
    return;
}

void sub_1422df7c0(void *a1)
{
    *(uint32_u *)a1 = 0x171bde6b;
    return;
}

void sub_1422df7d0(void *a1)
{
    *(uint32_u *)a1 = 0xf362eefd;
    return;
}

void sub_1422df7e0(struct s_1422df7e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v31, v32;
    uint64_t v4, v6, v13, v18, v19, v24, v26, v28, v29, v33, v37, v40, v42, v43, v45, v46, v49;
    void *v5, *v7, *v20, *v21, *v22, *v23, *v25, *v27, *v34, *v35, *v36, *v38, *v39, *v41, *v44, *v47,
        *v48;
    uint128_t v8, v30;
    struct s_1422df7e0_32 *v12;
    struct s_1422df7e0_33 *v50;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 656;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), v2 - v17 + (v2 < v17 ? v11 : 0) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    a1 = *(ptr_u *)&local_50[8];
                    goto L_b30;
                }
                v12 = (void *)v12 + 40;
            }
            v19 = v3;
            a1 = *(ptr_u *)&local_50[8];
            v20 = v5 + (uint64_t)v2 * 656;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 40;
            v22 = v21 + 16;
            *(uint32_u *)v22 = v12->f0x0_32;
            *(uint64_u *)(v21 + 24) = v12->f0x8_64;
            if (v12 != v22) {
                *(uint32_u *)(v21 + 36) = 0;
                v23 = v21 + 40;
                v24 = *(uint64_u *)v23;
                sub_144fc9930(local_50, 0);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v23 = 0;
                v25 = v21 + 32;
                *(uint32_u *)v25 = 0;
                v26 = v12->f0x10_64;
                if ((((uint32_t)v26 != 0) | ((uint32_t)(v26 >> 32) == 0)) == 0) {
                    sub_144fc9930(local_50, 0);
                    sub_144fd9d80(*(uint64_u *)local_50);
                    *(uint64_u *)v23 = 0;
                    *(uint32_u *)v25 = 0;
                    sub_144fc9930(local_50, 0);
                    v27 = (void *)sub_144d9c140(1, (uint32_t)(v26 >> 32));
                    sub_144fd9d80(*(uint64_u *)local_50);
                    *(ptr_u *)v23 = v27;
                    if (v27 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v25 = (uint32_t)(v26 >> 32);
                    memcpy(v27, v12->f0x18_64, v12->f0x14_32);
                    v28 = v12->f0x10_64;
                    v29 = *(uint64_u *)v23;
                } else {
                    v28 = v26;
                    v29 = 0;
                }
                *(uint64_u *)v25 = v28;
                v12->f0x10_64 = 0;
                sub_144fc9930(local_50, 0);
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v23 = 0;
                *(uint64_u *)v23 = v12->f0x18_64;
                v12->f0x18_64 = 0;
                v12->f0x10_32 = 0;
            }
            *(uint8_t *)(v21 + 48) = v12->f0x20_8;
            v7 = (void *)(a1->f0x8_64 + v6);
            v30 = *(uint128_t *)v7;
            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
            v18 = v31 == 0 ? 16 : ctz32(v31);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v32 = v18 - 1;
        if (v32 != (uint32_t)v13) {
            v33 = (uint32_t)v13;
            *(uint8_t *)(v7 + v33) = *(uint8_t *)(v7 + v32);
            v34 = v7 + (uint64_t)v32 * 40;
            v35 = v7 + v33 * 40;
            *(uint32_u *)(v35 + 16) = *(uint32_u *)(v34 + 16);
            *(uint64_u *)(v35 + 24) = *(uint64_u *)(v34 + 24);
            *(uint32_u *)(v35 + 36) = 0;
            v36 = v35 + 40;
            v37 = *(uint64_u *)v36;
            sub_144fc9930(local_50, 0);
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            sub_144fd9d80(*(uint64_u *)local_50);
            *(uint64_u *)v36 = 0;
            v38 = v35 + 32;
            *(uint32_u *)v38 = 0;
            v39 = v34 + 32;
            v40 = *(uint64_u *)v39;
            if ((((uint32_t)v40 != 0) | ((uint32_t)(v40 >> 32) == 0)) == 0) {
                sub_144fc9930(local_50, 0);
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v36 = 0;
                *(uint32_u *)v38 = 0;
                sub_144fc9930(local_50, 0);
                v41 = (void *)sub_144d9c140(1, (uint32_t)(v40 >> 32));
                sub_144fd9d80(*(uint64_u *)local_50);
                *(ptr_u *)v36 = v41;
                if (v41 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v38 = (uint32_t)(v40 >> 32);
                memcpy(v41, *(uint64_u *)(v34 + 40), *(uint32_u *)(v34 + 36));
                v42 = *(uint64_u *)v39;
                v43 = *(uint64_u *)v36;
            } else {
                v42 = v40;
                v43 = 0;
            }
            *(uint64_u *)v38 = v42;
            *(uint64_u *)v39 = 0;
            sub_144fc9930(local_50, 0);
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            sub_144fd9d80(*(uint64_u *)local_50);
            *(uint64_u *)v36 = 0;
            v44 = v34 + 40;
            *(uint64_u *)v36 = *(uint64_u *)v44;
            *(uint64_u *)v44 = 0;
            *(uint32_u *)v39 = 0;
            *(uint8_t *)(v35 + 48) = *(uint8_t *)(v34 + 48);
            v2 = v4;
            v3 = v32;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b30:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v45 = (uint64_t)v2 * 656 + (uint64_t)v5;
    v46 = v3;
    *(uint8_t *)(v46 + v45) = 128;
    v47 = (void *)(v45 + v46 * 40);
    *(uint32_u *)(v47 + 36) = 0;
    v48 = v47 + 40;
    v49 = *(uint64_u *)v48;
    sub_144fc9930(local_50, 0);
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    *(uint64_u *)v48 = 0;
    *(uint32_u *)(v47 + 32) = 0;
    sub_144fc9930(local_50, 0);
    sub_144fd9d80(*(uint64_u *)local_50);
    v50 = *(ptr_u *)&local_50[8];
    *(uint64_u *)v48 = 0;
    v50->f0x4_32 = v50->f0x4_32 - 1;
    return;
}

void sub_1422dfc80(struct s_1422dfc80_0 *a1, uint32_t a2)
{
    struct s_140c1bb10_0 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v18, v19, v20, v22, v23, v26, v27, v28,
        v29, v30;
    void *v3, *v10, *v17, *v24;
    uint128_t v7, v11, v21, v25;
    uint32_t local_30;
    uint32_t local_2c;

    sub_144ec8b40();
    v1 = (struct s_140c1bb10_0 *)sub_140c1a850(sub_140c1a840(), a2);
    v2 = a1->f0x0_32;
    if (v1 != NULL) {
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a1->f0x8_64;
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v3 + (uint64_t)v9 * 656;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 40) != a2) goto continue_1422dfd2d;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b12;
                    sub_1422df7a0(&local_2c);
                    sub_140c1bb10(v1, local_2c);
                    sub_1422dee40();
                    if (*(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40 + 48) != 1) {
                        return;
                    }
                    sub_1422df7c0(&local_30);
                    sub_140c1bb10(v1, local_30); return;
                continue_1422dfd2d:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b12:
    if (v2 == 0) {
        return;
    }
    v17 = (void *)a1->f0x8_64;
    v18 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
    v20 = (v19 >> 16) ^ v19;
    v21 = (uint8_t)v20 & 0x7f;
    v22 = v20 >> 7;
    for (;;) {
        v23 = v22 & (v2 - 1);
        v24 = v17 + (uint64_t)v23 * 656;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = (uint16_t)v26;
            do {
                v28 = ctz32(v27);
                if (*(uint32_u *)(v24 + 16 + (uint64_t)v28 * 40) != a2) goto continue_1422dfe2b;
                v29 = v28 | (v23 << 4);
                if (v29 == -1) {
                    return;
                }
                sub_1422df7e0(a1, v29); return;
            continue_1422dfe2b:
                v30 = (v27 - 1) & v27;
                v27 = v30;
            } while (v27 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
            return;
        }
        v22 = v23 + 1;
    }
}

int8_t sub_1422dfe70(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v14;
    uint128_t v4, v8;
    void *v7, *v13;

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
        v7 = a2 + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 40) != a3) goto continue_1422dfeef;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = *(ptr_u *)(a2 + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 40);
                return *(uint8_t *)(v13 + a4);
            continue_1422dfeef:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int8_t sub_1422dff40(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_140f89a20() + 444);
    return v1;
}

void sub_1422dff60(void)
{
    sub_1422de4a0(sub_140f89a20(), 1); return;
}

void sub_1422dff80(void)
{
    sub_1422de580(sub_140f89a20(), 1); return;
}

void sub_1422dffa0(uint8_t a1)
{
    sub_1422de640(sub_140f89a20(), 1, a1); return;
}

void sub_1422dffd0(uint128_t a1)
{
    sub_1422de660(sub_140f89a20(), 1, a1); return;
}

void sub_1422e0000(uint8_t a1)
{
    sub_1422de800(sub_140f89a20(), 1, a1); return;
}

void sub_1422e0030(void)
{
    sub_1422de6a0(sub_140f89a20(), 1, 1); return;
}

void sub_1422e0050(uint32_t a1)
{
    sub_1422de820(sub_140f89a20(), 1, a1); return;
}

void sub_1422e0080(void)
{
    sub_1422de700(sub_140f89a20(), 1, 0xf94a947f); return;
}

void sub_1422e00a0(uint8_t a1)
{
    sub_1422de740(sub_140f89a20(), 1, a1); return;
}

void sub_1422e00d0(uint32_t a1)
{
    sub_1422de760(sub_140f89a20(), 1, a1); return;
}
