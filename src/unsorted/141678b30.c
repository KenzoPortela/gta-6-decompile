#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141678b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/14006bb80.h"
#include "unsorted/1400792d0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1404a94c0.h"
#include "unsorted/1406f8640.h"
#include "unsorted/1407348f0.h"
#include "unsorted/140981bd0.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/141678f00.h"
#include "unsorted/1440a4180.h"
#include "unsorted/144da1090.h"
#include "unsorted/144dacd30.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f43dd0.h"
#include "unsorted/144f4f860.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141678b30(struct s_141678b30_0 *a1, struct s_141678b30_1 *a2, uint32_t a3)
{
    struct s_141678b30_33 *v1;
    void *v2, *v19, *v21;
    struct s_141678e30_0 *v3;
    struct s_141678b30_35 *v4;
    uint64_t v5, v17, v20, v22, v23, v25, v33;
    struct s_141678b30_34 *v6;
    uint32_t v7, v9, v10, v24, v26, v27, v29, v31;
    uint8_t v8;
    struct s_141678b30_42 *v11;
    struct s_141678b30_36 *v12;
    struct s_141678b30_37 *v13;
    struct s_141678b30_39 *v14;
    uint16_t v15, v18;
    struct s_141678b30_40 *v16;
    int32_t v28, v30, v34;
    int16_t v32;
    uint8_t local_e8[32];
    uint32_t local_c8;
    uint8_t local_c4[4];
    uint64_t local_c0;
    uint8_t local_b8[128];

    if (a2->f0x92_16 != 0xffff) {
        v1 = (struct s_141678b30_33 *)a2->f0x80_64;
        if (v1 != NULL) {
            if ((v1->f0x94_8 & 1) != 0) {
                v2 = (void *)sub_144e3bfa0(v1);
                v3 = (struct s_141678e30_0 *)sub_144e8f430(v2, *(uint32_u *)&g_14999af8c);
                if (v3 != NULL) {
                    v4 = (struct s_141678b30_35 *)sub_141678e30(v3, a1, a2);
                    if ((uint8_t)(uint64_t)v4 != 0) {
                        return (uint64_t)v4;
                    }
                }
            }
        }
    }
    local_c0 = 0;
    v5 = sub_140981ea0(&local_c8, a2, &local_c0);
    v6 = (struct s_141678b30_34 *)local_c0;
    v7 = local_c8;
    v8 = v6 == NULL;
    if (((v7 == 0) | v8) != 0) {
        return (v5 & 0xffffffffffffff00) | v8;
    }
    v4 = (struct s_141678b30_35 *)VCALL(a2, 82)(a2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    if ((uint8_t)a3 == 0) {
        if (v4->f0x6c_16 != 0) {
            v9 = 0;
            do {
                sub_144f4f860(v4->f0x28_64, v4->f0x38_64, v9, local_b8);
                sub_1440a4660(a1->f0x0_64, a1->f0x1d8_32, v9, local_b8);
                v10 = v9 + 1;
                v9 = v10;
            } while (v9 < v4->f0x6c_16);
        }
        v11 = (struct s_141678b30_42 *)a2->f0x28_64;
        if (v11 != NULL) {
            v11->f0x127_8 = v11->f0x127_8 | 0xc;
        }
    }
    v12 = (struct s_141678b30_36 *)a2->f0x20_64;
    v13 = (struct s_141678b30_37 *)sub_144e4c850(v12->f0x58_32, v12->f0x84_8);
    if (v13 == NULL) {
        return (uint64_t)v13;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v14->f0x1448_64 == 0) {
        *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    }
    v15 = v6->f0x38_16;
    if (v15 == 0) {
        return (uint64_t)v14;
    }
    v16 = (struct s_141678b30_40 *)v6->f0x30_64;
    v17 = (uint64_t)((uint32_t)v15 << 3) * 3;
    while (v16->f0x10_32 != v7) {
        v16 = (void *)v16 + 24;
        if (v17 == 24) {
            return (uint64_t)v16;
        }
        v17 = v17 - 24;
    }
    v18 = v16->f0x8_16;
    if (v18 == 0) {
        return (uint64_t)v16;
    }
    v19 = (void *)v16->f0x0_64;
    v20 = 0;
    do {
        v21 = v19 + v20;
        if (*(uint8_t *)(v21 + 4) != 1) goto continue_b21;
        v22 = sub_14006bb80(v13->f0x20_64, v13->f0x34_16, *(uint32_u *)v21);
        if ((uint16_t)v22 != 0xffff) {
            v23 = (uint64_t)local_e8 + ((uint64_t)((uint32_t)(int16_t)v22 >> 5) << 2) + 48;
            *(uint32_u *)v23 = *(uint32_u *)v23 | ((uint32_t)1 << ((uint8_t)v22 & 0x1f));
        }
    continue_b21:
        v20 = v20 + 8;
    } while ((uint32_t)v18 << 3 != v20);
    v24 = *(uint32_u *)&local_b8[4] | *(uint32_u *)local_b8;
    if (v24 != 0) {
        v25 = v24;
    } else if (ne1_256(or256(*(v256_u *)&local_b8[40], *(v256_u *)&local_b8[8]), v256(0, 0, 0, 0))) {
        v25 = v24;
    } else {
        v26 = ~movemask32x8(v_eq32x8(*(v256_u *)&local_b8[72], v256(0, 0, 0, 0)));
        if ((uint8_t)v26 != 0) {
            v25 = v26;
        } else {
            v27 = movemask32x4(v_eq32x4(*(uint128_u *)&local_b8[104], 0)) ^ 0xf;
            if ((uint8_t)v27 == 0 && *(uint32_u *)&local_b8[120] == 0 && *(uint32_u *)&local_b8[124] == 0) {
                return v27;
            }
            v25 = v27;
        }
    }
    v28 = a1->f0x1d4_32;
    if (v28 < 1) {
        return v25;
    }
    v29 = 0;
    v30 = v28;
    do {
        v31 = *(uint32_u *)(sub_144da1090(a1, v29, local_c4) + 28);
        v32 = (uint16_t)sub_1400b8cd0(v13->f0x20_64, v13->f0x34_16, v4, v31);
        if ((*(uint32_u *)(local_e8 + ((uint64_t)((uint32_t)v32 >> 5) << 2) + 48) >> ((uint32_t)(uint16_t)v32 & 0x1f)) & 1) {
            v33 = sub_144f43dd0(a1, v29);
            v30 = a1->f0x1d4_32;
        } else {
            v33 = (uint32_t)v32;
        }
        v34 = v29 + 1;
        v29 = v34;
    } while ((int32_t)v29 < v30);
    return v33;
}

int32_t sub_141678e30(struct s_141678e30_0 *a1, struct s_141678e30_1 *a2, struct s_141678e30_2 *a3)
{
    uint64_t rbx;
    uint16_t v1;
    uint32_t v2, v6, v7;
    struct s_141678e30_32 *v3;
    struct s_141678e30_33 *v4;
    int32_t v5, v8, v9;

    v1 = a1->f0x30_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (int16_t)a3->f0x92_16;
    if (v1 <= v2) {
        return 0;
    }
    if (*(uint8_t *)(a1->f0x28_64 + v2) != 1) {
        return 0;
    }
    if (a1->f0x20_16 <= v2) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)v2 << 3));
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = (struct s_141678e30_33 *)sub_144e258f0(a3);
    if (v4 != NULL && v4->f0x8_64 != 0) {
        sub_141360630(v4);
    }
    v5 = a2->f0x1d4_32;
    v6 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v5 != v3->f0x1d4_32) {
        return v6;
    }
    if (v5 < 1) {
        sub_141678f00(a2, v3);
        return v6;
    }
    v7 = 0;
    v8 = v5;
    do {
        if ((uint8_t)sub_144dacd30(v3, v7) != 0) {
            sub_144f43dd0(a2, v7);
            v8 = v3->f0x1d4_32;
        }
        v9 = v7 + 1;
        v7 = v9;
    } while ((int32_t)v7 < v8);
    sub_141678f00(a2, v3);
    return v6;
}
