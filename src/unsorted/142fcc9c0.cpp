#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcc9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140127220.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140dbd340.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f0a580.h"
#include "unsorted/1410d43b0.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/141761190.h"
#include "unsorted/141767760.h"
#include "unsorted/14197cdb0.h"
#include "unsorted/1419cdf40.h"
#include "unsorted/1426ba020.h"
#include "unsorted/142711e30.h"
#include "unsorted/142fcd020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc3a80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1457bd760.h"

void class_1463b6990__vf4(uint64_t a1, struct s_142fcc9d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142fcc9d0(a2); return;
}

void sub_142fcc9d0(struct s_142fcc9d0_0 *a1)
{
    struct s_142fcc9d0_32 *v1;
    uint32_t v2, v6, v25, v29;
    struct s_142fcc9d0_33 *v3;
    struct s_142fcc9d0_36 *v4;
    void *v5, *v20, *v23, *v32;
    v256_t v7, v8, v9, v10, v11, v12;
    uint16_t v13;
    uint64_t v14, v19, v21, v24, v27, v31;
    struct s_142fcc9d0_38 *v15, *v16;
    uint128_t v17;
    struct s_140f0a560_0 *v18;
    struct s_142fcc9d0_34 *v22;
    struct s_1450cb0e0_0 *v26;
    struct s_142fcc9d0_40 *v28;
    struct s_142fcc9d0_41 *v30;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[24];
    uint8_t local_dc8[80];
    uint8_t local_d5c[1092];
    uint8_t local_910[56];
    uint8_t local_8d8[40];
    uint8_t local_8b0[216];
    uint8_t local_7d8[917];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_142fcc9d0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = (struct s_142fcc9d0_33 *)sub_14134d000(a1);
    if (v3 == NULL || v3->f0x30_8 != 4) {
        v4 = (struct s_142fcc9d0_36 *)sub_144da6540(v2);
        if (v4 == NULL) {
            return;
        }
        v5 = ((char *)((void *)v4)) + 0x3320;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) == 0) {
            return;
        }
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_e08)));
        if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
            memcpy(local_8d8, local_e08, 1264);
        } else {
            v6 = *(uint32_u *)&local_e08[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_e08;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v6 != 0) {
                if (v6 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v6;
                }
                memcpy(local_8b0, local_de0, (uint64_t)v6 << 2);
                *(uint32_u *)&local_8d8[36] = v6;
            }
            v7 = *(v256_u *)&local_d5c[892];
            v8 = *(v256_u *)&local_d5c[969];
            v9 = *(v256_u *)&local_d5c[956];
            *(v256_u *)&local_7d8[840] = *(v256_u *)&local_d5c[924];
            v10 = *(v256_u *)&local_d5c[1012];
            *(v256_u *)&local_7d8[885] = v8;
            *(v256_u *)&local_7d8[872] = v9;
            *(v256_u *)&local_7d8[808] = v7;
            v11 = *(v256_u *)&local_d5c[1044];
            *(v256_u *)local_438 = v10;
            v12 = *(v256_u *)&local_d5c[1060];
            *(v256_u *)&local_438[32] = v11;
            *(v256_u *)&local_438[48] = v12;
        }
        *(uint64_u *)&local_e08[16] = 0;
        *(ptr_u *)local_8d8 = local_438;
        *(uint128_t *)local_e08 = 0;
        *(uint64_u *)&local_e08[24] = 0x1ffffffff;
        *(uint32_u *)&local_e08[32] = 0;
        *(uint8_t *)&local_e08[36] = 0;
        *(ptr_u *)&local_438[376] = local_e08;
        sub_144ec6720();
        v13 = *(uint16_u *)&local_e08[28];
        v14 = (uint32_t)v13 << 6;
        v15 = (struct s_142fcc9d0_38 *)sub_144f97130(v14);
        if (v13 != 0 && v15 != NULL) {
            v16 = v15;
            do {
                *(v256_u *)(((char *)((void *)v16)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v16 = v256(0, 0, 0, 0);
                v16->f0x20_64 = 0xffffffff00000000;
                v16->f0x28_16 = 0xffff;
                v16 = ((struct s_1400dd220_37 *)(((char *)((void *)v16)) + 64));
            } while ((uint64_t)v16 != (uint64_t)v15 + v14);
        }
        *(ptr_u *)local_e08 = v15;
        sub_144ec6670();
        *(uint8_t *)&local_e08[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_e08)), *(uint16_u *)&local_e08[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e08;
        v17 = *(uint128_t *)v5;
        v18 = (struct s_140f0a560_0 *)sub_144febb80(local_8d8);
        local_e28 = v17;
        local_e18 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
        sub_140f0a560(v18, &local_e28, &local_e18);
        sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
        v19 = v4->f0x3350_64;
        v20 = ((char *)((void *)v4)) + 0x3340;
        local_e38 = *(uint128_t *)(*(uint16_u *)&local_e08[30] == 0 ? (uint64_t)v20 : *(uint64_u *)local_e08 + 16);
        local_e48 = *(uint128_t *)v5;
        sub_141761190(&local_e48, &local_e38, v19, v1, 1, 1);
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        *(uint64_u *)v20 = 0;
        *(uint64_u *)(((char *)(v20)) + 8) = 0x3f800000;
        *(uint128_t *)&v4->f0x3350_64 = 0;
        v4->f0x3360_64 = 0;
        v4->f0x3368_8 = 255;
        v4->f0x336c_32 = 0;
        v4->f0x3370_8 = 0;
        *(uint128_u *)(((char *)((void *)v4)) + 0x3378) = 0;
        v4->f0x3388_64 = 0;
        v4->f0x330c_32 = *(uint32_u *)&g_14abbef40;
        sub_144e510e0(((struct class_1463708a0 *)(local_e08)));
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v21 = *(uint64_u *)&local_438[392];
        if ((uint64_t)local_2a8 != v21 && v21 != 0) {
            sub_144d9c130(v21);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    } else {
        v22 = (struct s_142fcc9d0_34 *)v3->f0x38_64;
        if (v22 == NULL) {
            return;
        }
        v23 = *(ptr_u *)(v22->f0x8_64 + 32);
        if (v23 == NULL) {
            return;
        }
        v24 = VCALL(v23, 10)(v23, 0);
        if (v24 == 0) {
            return;
        }
        sub_1457bd760(((struct s_1457bd760_0 *)(local_e08)));
        v25 = *(uint32_u *)&g_14abb32ec;
        *(ptr_u *)&local_dc8[16] = v3;
        *(uint32_u *)&local_dc8[76] = v25;
        *(uint64_u *)&local_dc8[64] = v24;
        local_e58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_e58, local_dc8);
        *(uint8_t *)&local_d5c[49] = *(uint8_t *)&local_d5c[49] | 1;
        sub_1410d43b0(((struct s_1410d43b0_0 *)(local_d5c)), v24, 0, 1.0f);
        ((struct class_1462a26b0 *)((struct class_1462a26b0 *)local_8d8))->ctor_2(v3, ((struct s_1400016d0_33 *)(v1->f0x30_8 == 3 ? (uint64_t)v1 : 0)));
        sub_140dbdf50(((struct s_140185da0_0 *)(local_910)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_8d8)), ((struct s_140057960_0 *)(local_910)));
        sub_141767760(((struct s_141767760_0 *)(local_e08)));
        *(ptr_u *)local_8d8 = (void *)&g_1467149b0;
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_7d8));
        if (v26 != NULL) {
            sub_1450cb0e0(v26, local_7d8);
        }
        *(uint64_u *)local_7d8 = 0;
        class_146209880__dtor((struct class_146209880 *)local_8d8);
    }
    v27 = ((uint64_t)(sub_1419cdf40(((void *)(a1->f0x2538_64)), a1->f0x2540_32, 0xccedb4e8)));
    if (v27 == 0) {
        return;
    }
    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)v27));
    if (v28 == NULL) {
        return;
    }
    v29 = v28->f0x9c_32;
    if ((uint8_t)sub_144fc3a80(v29) == 0) {
        v30 = (struct s_142fcc9d0_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v28, 23, 0, 1, 5);
        if (v30 == NULL) {
            return;
        }
        v31 = v30->f0x70_64;
        v32 = (void *)(((uint64_t)v30 + 31) & 0xfffffffffffffff0);
        if (v31 != 0) {
            ((fn_t)v31)(v32);
        }
        if (v32 != NULL) {
            *(ptr_u *)(((char *)(v32)) + 8) = v28;
        }
        v30->f0x60_64 = (uint64_t)sub_142fcd020;
        v30->f0x68_64 = (uint64_t)sub_1408d04c0;
        v30->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        sub_1403dd960(((struct class_14650fd50 *)(sub_1403ddb40(v29))), 1, 1);
    }
    return;
}
