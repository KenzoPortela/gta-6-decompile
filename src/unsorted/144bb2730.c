#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bb2730.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140989c90.h"
#include "unsorted/1433d6ab0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void sub_144bb2730(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v7, v11, v12, v25, v38, v40, v45, v53, v54;
    int32_t v3;
    uint128_t v4, v47;
    void *v6, *v8, *v14, *v18, *v26, *v41, *v44, *v48, *v50, *v51;
    struct s_144bb2730_34 *v9;
    struct s_144bb2730_36 *v10;
    uint16_t v13, v17, v23, v30, v39, v52;
    struct s_144bb2730_38 *v15;
    struct s_144bb2730_40 *v16;
    struct s_144bb2730_42 *v19, *v20;
    uint32_t v21, v31, v37, v46;
    struct s_144bb2730_46 *v22;
    struct s_144bb2730_47 *v24;
    struct s_144bb2730_48 *v27;
    uint8_t v28, v33, v34, v49;
    struct s_144bb2730_49 *v29;
    struct s_144bb2730_50 *v32;
    struct s_144bb2730_51 *v35;
    struct s_144bb2730_52 *v36;
    struct s_140004b40_0 *v42, *v43;
    uint8_t local_168[136];
    uint8_t local_e0[56];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint32_u *)&local_168[116] = a3;
    *(ptr_u *)&local_e0[32] = a1;
    *(uint64_u *)&local_e0[48] = 0x100000000;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_e0[24] = a2 + 48;
    *(ptr_u *)&local_e0[16] = a2 + 16;
    *(uint64_u *)&local_168[96] = v1 + 5028;
    *(uint64_u *)&local_168[128] = v1 + 5026;
    *(uint64_u *)&local_168[120] = v1 + 5176;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(local_168 + v2 + 184);
        if (*(uint8_t *)(a2 + v3 + 104) != 1) goto continue_b70;
        v4 = *(uint128_t *)(a2 + 80);
        if (v3 == 0) {
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v5 = *(uint64_u *)(a2 + ((int64_t)v3 << 3));
        v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v7 = (uint32_t)(uint16_t)v5 << 4;
        v8 = v6 + v7;
        if (*(uint16_u *)(v8 + 8) != (uint16_t)(v5 >> 16)) goto continue_b70;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) goto continue_b70;
        v10 = *(ptr_u *)(v9->f0x8_64 + 32);
        if (v10 == NULL) goto continue_b70;
        v11 = 1 - v3;
        v12 = *(uint64_u *)(a2 + (v11 << 3));
        *(uint64_u *)&local_e0[40] = v11;
        if ((uint16_t)(v5 >> 32) != 0xfffe && v10->f0x10_8 == 6) {
            v13 = (uint16_t)sub_1403dc2f0(v9, v5 >> 32);
            if (v13 == 0xffff || v13 >= v10->f0x9a_16) goto continue_b70;
            if (*(uint64_u *)(v10->f0x70_64 + ((uint64_t)v13 << 3)) == 0) goto continue_b70;
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
        v14 = v6 + ((uint32_t)(uint16_t)v12 << 4);
        if (*(uint16_u *)(v14 + 8) != (uint16_t)(v12 >> 16)) goto continue_b70;
        v15 = *(ptr_u *)v14;
        if (v15 == NULL) goto continue_b70;
        v16 = *(ptr_u *)(v15->f0x8_64 + 32);
        if (v16 == NULL) goto continue_b70;
        if (v16->f0x10_8 == 6) {
            if ((uint16_t)(v12 >> 32) != 0xfffe) {
                v17 = (uint16_t)sub_1403dc2f0(v15, v12 >> 32);
                if (v17 == 0xffff || v17 >= v16->f0x9a_16) goto continue_b70;
                if (*(uint64_u *)(v16->f0x70_64 + ((uint64_t)v17 << 3)) == 0) goto continue_b70;
                v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            }
        }
        v18 = v6 + v7;
        if (*(uint16_u *)(v18 + 8) != (uint16_t)(v5 >> 16)) {
            v19 = NULL;
        } else {
            v19 = *(ptr_u *)v18;
        }
        if ((v19->f0x1c_8 & 8) == 0) {
            v20 = v19;
        } else {
            v20 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v19->f0x38_64 + 168) + 128);
        }
        v21 = v20->f0x10_32;
        v22 = *(ptr_u *)(*(uint64_u *)&local_e0[32] + 16);
        v23 = *(uint16_u *)(v22->f0x10_64 + ((uint64_t)(uint16_t)v21 << 1));
        if (v23 >= (uint16_t)v22->f0x1c_32) goto continue_b70;
        if (*(uint32_u *)(v22->f0x20_64 + ((uint64_t)v23 << 2)) != v21) goto continue_b70;
        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v24->f0x8_8 == 0) {
            sub_1455db994();
            v25 = *(uint64_u *)&local_168[96];
            v26 = *(ptr_u *)&local_168[128];
            v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint16_u *)v25 = *(uint16_u *)v25 + 1;
            v28 = v27->f0x8_8;
            if (v28 != 0) {
                v24 = (struct s_144bb2730_47 *)(((uint64_t)v27 & 0xffffffffffffff00) | v28);
            } else {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v24);
            }
        } else {
            v25 = *(uint64_u *)&local_168[96];
            v26 = *(ptr_u *)&local_168[128];
            *(uint16_u *)v25 = *(uint16_u *)v25 + 1;
        }
        if (*(uint16_u *)v26 == 0) {
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v29->f0x8_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v29);
            }
            v30 = *(uint16_u *)v25;
            *(uint64_u *)local_e0 = 0;
            *(uint8_t *)&local_e0[8] = v30 == 0;
            if (v30 != 0) {
                v31 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
            } else {
                *(ptr_u *)local_e0 = (void *)&g_14aad4568;
                sub_1400fd6e0(&g_14aad4568);
                v31 = 0;
            }
        } else {
            *(uint64_u *)local_e0 = 0;
            *(uint8_t *)&local_e0[8] = 0;
            v31 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)&local_168[112] = v31;
        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v33 = v32->f0x8_8;
        if (v33 != 0) {
            v34 = v33;
        } else {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v35->f0x8_8;
        }
        if (*(uint16_u *)v26 == 0) {
            if (v34 == 0) {
                sub_1455db994();
                v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = v36->f0x8_8;
            }
            v37 = (v25 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)v25 != 0);
        } else {
            v37 = 0;
        }
        if (v34 == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_168[108] = v37;
        if ((uint8_t)v37 == 0) {
            *(uint64_u *)&local_168[80] = 0;
            *(uint64_u *)&local_168[88] = 0;
        } else {
            v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v39 = *(uint16_u *)v38;
            *(uint16_u *)v38 = (uint32_t)v39 + 1;
            if (v39 == 0) {
                sub_1400716e0(&g_14aad4568);
                v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_168[80] = (void *)&g_14aad4568;
                *(uint64_u *)&local_168[88] = v40 + 5024;
            } else {
                *(uint64_u *)&local_168[88] = v38;
                *(ptr_u *)&local_168[80] = (void *)&g_14aad4568;
            }
        }
        v41 = (void *)VCALL(v19, 3)(v19);
        v42 = (struct s_140004b40_0 *)VCALL(v41, 133)(v41);
        if (v42 != NULL) {
            sub_140004b40(v42);
        }
        v43 = (struct s_140004b40_0 *)VCALL(v19, 133)(v19);
        if (v43 != NULL && v43 != v42) {
            sub_144d9dab0(v42);
            sub_140004b40(v43);
            v42 = v43;
        }
        v44 = *(ptr_u *)&local_e0[24];
        v45 = (int64_t)v3 << 4;
        v46 = *(uint32_u *)&local_168[116];
        local_78 = *(uint128_t *)(v44 + (*(uint64_u *)&local_e0[40] << 4));
        v47 = *(uint128_t *)(v44 + v45);
        v48 = *(ptr_u *)&local_e0[16];
        local_98 = v4;
        local_88 = v47;
        local_a8 = *(uint128_t *)(v48 + v45);
        VCALL(v19, 63)(v19, v5, &local_a8, &local_98, &local_88, &local_78, v12, 0, v46);
        v49 = *(uint32_u *)&local_168[108];
        if (v42 != NULL) {
            sub_144d9dab0(v42);
        }
        v50 = *(ptr_u *)&local_168[96];
        if (v49 != 0) {
            v51 = *(ptr_u *)&local_168[88];
            v52 = *(uint16_u *)v51;
            *(uint16_u *)v51 = v52 - 1;
            if (v52 == 1) {
                v53 = *(uint64_u *)(*(uint64_u *)&local_168[80] + 24);
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v54 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_168[120] = v54;
                } else {
                    v54 = *(uint64_u *)*(uint64_u *)&local_168[120];
                }
                if (v54 != v53) {
                    sub_1402c59f0(*(uint64_u *)&local_168[80]);
                }
            }
        }
        if (*(uint8_t *)&local_168[112] == 0) {
            sub_14098cf70(local_e0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v50 = *(uint16_u *)v50 - 1;
    continue_b70:
        v2 = v2 + 4;
    } while (v2 != 8);
    return;
}
