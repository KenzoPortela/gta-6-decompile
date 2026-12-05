#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b8fd20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14012c1f0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14092c480.h"
#include "unsorted/140dd7e00.h"
#include "unsorted/14213fc30.h"
#include "unsorted/14213fc90.h"
#include "unsorted/14213fd60.h"
#include "unsorted/14213fd90.h"
#include "unsorted/14213ffe0.h"
#include "unsorted/1421400a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1455a6bb0.h"
#include "unsorted/1455d9a60.h"

int32_t sub_144b8fd20(struct s_144b8fd20_0 *a1)
{
    uint32_t v1, v9, v10, v14, v16, v17, v20, v21, v22, v23, v28;
    uint64_t v2, v8, v11, v13, v24, v25;
    struct s_144b8fd20_34 *v3;
    struct s_144b8fd20_36 *v4;
    uint16_t v5, v6;
    struct s_144b8fd20_37 *v7;
    void *v12, *v18, *v27;
    uint128_t v15, v19;
    struct s_144b8fd20_38 *v26;
    uint8_t local_28[6];

    if (a1 == NULL) {
        return 0;
    }
    sub_144e43940(local_28, a1);
    v1 = *(uint32_u *)local_28;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = *(ptr_u *)(v3->f0x8_64 + 32);
            if (v4 != NULL) {
                if (v4->f0x10_8 == 6) {
                    v5 = *(uint16_u *)&local_28[4];
                    if (v5 != 0xfffe) {
                        v6 = (uint16_t)sub_1403dc2f0(v3, v5);
                        if (v6 == 0xffff || v6 >= v4->f0x9a_16) goto L_b11;
                        v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3));
                        if (v4 == NULL) goto L_b11;
                    }
                }
                if (v4->f0x18_32 == 0xf80f565e) {
                    return 0;
                }
            }
        }
    }
L_b11:
    sub_140004b40(&g_14a9582f8);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v7->f0x1440_8 = 1;
        v8 = sub_1400063f0();
        v7->f0x1438_64 = v8;
    } else {
        v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v9 = *(uint32_u *)&g_14a958338;
    if (v9 == 0) {
        v10 = 0;
        sub_144d9dab0(&g_14a9582f8);
        return v10;
    }
    v11 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
    v12 = *(ptr_u *)&g_14a958340;
    v13 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
    v14 = (v13 >> 33) ^ v13;
    v15 = (uint8_t)v14 & 0x7f;
    v16 = v14 >> 7;
    for (;;) {
        v17 = v16 & (v9 - 1);
        v18 = v12 + (uint64_t)v17 * 912;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = (uint16_t)v20;
            do {
                v22 = ctz32(v21);
                if (*(uint64_u *)(v18 + 16 + (uint64_t)v22 * 56) != v8) goto continue_144b8fe9b;
                v23 = (v17 << 4) | v22;
                v24 = (uint64_t)(v22 & 0xf) * 56 + ((uint64_t)v12 + (uint64_t)(v23 >> 4) * 912);
                v25 = v23 != -1 ? v24 + 16 : 0;
                if (v23 == -1) {
                    v10 = 0;
                    sub_144d9dab0(&g_14a9582f8);
                    return v10;
                }
                if ((uint8_t)sub_1455d9a60(a1, *(uint8_t *)(v24 + 60)) != 0) {
                    v10 = 0;
                    sub_144d9dab0(&g_14a9582f8);
                    return v10;
                }
                if ((uint8_t)sub_1455a6bb0(a1, *(uint64_u *)(v25 + 24)) != 0) {
                    v10 = 0;
                    sub_144d9dab0(&g_14a9582f8);
                    return v10;
                }
                v26 = (struct s_144b8fd20_38 *)a1->f0x48_64;
                if (((v26 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0 && v26->f0x20_64 != 0) {
                    v27 = (void *)(v25 + 8);
                    if ((uint8_t)sub_144b90420(v26, *(uint64_u *)v27) != 0) {
                        v10 = 0;
                        sub_144d9dab0(&g_14a9582f8);
                        return v10;
                    }
                    if ((uint8_t)sub_14213ffe0(v26, v27) != 0) {
                        v10 = 0;
                        sub_144d9dab0(&g_14a9582f8);
                        return v10;
                    }
                }
                if (*(uint8_t *)(v24 + 63) == 0) {
                    if ((uint8_t)sub_1421400a0(a1, *(uint64_u *)(v24 + 40)) != 0) {
                        v10 = 0;
                        sub_144d9dab0(&g_14a9582f8);
                        return v10;
                    }
                }
                v10 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_14a9582f8);
                return v10;
            continue_144b8fe9b:
                v28 = (v21 - 1) & v21;
                v21 = v28;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
        v16 = v17 + 1;
    }
    v10 = 0;
    sub_144d9dab0(&g_14a9582f8);
    return v10;
}

int32_t sub_144b8ffb0(struct s_144b8ffb0_0 *a1)
{
    struct s_144b8ffb0_33 *v1;
    uint64_t v2, v4, v6, v17, v18;
    uint32_t v3, v7, v9, v10, v13, v14, v15, v16, v21, v23;
    void *v5, *v11, *v22;
    uint128_t v8, v12;
    struct s_144b8ffb0_34 *v19;
    uint8_t v20;

    if (a1 == NULL) {
        return 0;
    }
    sub_140004b40(&g_14a9582f8);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v3 = *(uint32_u *)&g_14a958338;
    if (v3 == 0) {
        sub_144d9dab0(&g_14a9582f8);
        return 0;
    }
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = *(ptr_u *)&g_14a958340;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v3 - 1);
        v11 = v5 + (uint64_t)v10 * 912;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 56) != v2) goto continue_144b9009d;
                v16 = (v10 << 4) | v15;
                v17 = (uint64_t)(v15 & 0xf) * 56 + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 912);
                v18 = v16 != -1 ? v17 + 16 : 0;
                if (v16 == -1) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((a1->f0x154_8 & 1) == 0) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_144b8ffb0_34 *)a1->f0x48_64;
                }
                if (v19 == NULL || *(uint8_t *)(v17 + 63) == 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return sub_144b8fd20(a1);
                }
                if (v19->f0x20_64 == 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return sub_144b8fd20(a1);
                }
                v20 = v19->f0x30_8;
                v21 = v19->f0x9c_32;
                v22 = (void *)(v18 + 8);
                if ((uint8_t)sub_14213fc90(v20, v21, *(uint64_u *)v22, *(uint8_t *)(v18 + 45)) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_144b903c0(v19) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_14213fd60(v20, v21) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_14213fd90(v20, v21, *(uint64_u *)(v17 + 40)) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_144b903f0(v19->f0x20_64, *(uint32_u *)(v17 + 52)) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_14213fc30(v19, v22) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                if ((uint8_t)sub_140dd7e00(v19->f0x20_64) != 0) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                sub_144d9dab0(&g_14a9582f8);
                return sub_144b8fd20(a1);
            continue_144b9009d:
                v23 = (v14 - 1) & v14;
                v14 = v23;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(&g_14a9582f8);
    return 0;
}

int32_t sub_144b90200(struct s_144b90200_0 *a1)
{
    struct s_144b90200_33 *v1;
    uint64_t v2, v4, v6;
    uint32_t v3, v7, v9, v10, v13, v14, v15, v16, v18;
    void *v5, *v11;
    uint128_t v8, v12;
    struct s_144b90200_34 *v17;

    if (a1 == NULL) {
        return 0;
    }
    sub_140004b40(&g_14a9582f8);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v3 = *(uint32_u *)&g_14a958338;
    if (v3 == 0) {
        sub_144d9dab0(&g_14a9582f8);
        return 0;
    }
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = *(ptr_u *)&g_14a958340;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v3 - 1);
        v11 = v5 + (uint64_t)v10 * 912;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 56) != v2) goto continue_144b902e7;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    sub_144d9dab0(&g_14a9582f8);
                    return 0;
                }
                v17 = (struct s_144b90200_34 *)a1->f0x48_64;
                if (((v17 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0 && v17->f0x20_64 != 0) {
                    if ((uint8_t)sub_14213fc30(v17, (v16 != -1 ? (uint64_t)(v15 & 0xf) * 56 + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 912) + 16 : 0) + 8) != 0) {
                        sub_144d9dab0(&g_14a9582f8);
                        return 0;
                    }
                }
                sub_144d9dab0(&g_14a9582f8);
                return sub_144b8fd20(a1);
            continue_144b902e7:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(&g_14a9582f8);
    return 0;
}

int8_t sub_144b903c0(struct s_144b903c0_0 *a1)
{
    struct s_144b903c0_32 *v1;
    uint8_t v2;

    if (a1->f0x30_8 == 2 && a1->f0xfa_8 != 9) {
        v1 = (struct s_144b903c0_32 *)a1->f0x20_64;
        v2 = 1;
        if (v1 == NULL || *(uint8_t *)(v1->f0x3b8_64 + 73) != 1) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_144b903f0(struct s_144b903f0_0 *a1, float a2)
{
    uint8_t v1;
    uint128_t v2;

    if (a1 == NULL || (a1->f0x52_8 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 64), *(uint128_u *)((void *)a1 + 48));
        v1 = a2 > f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)));
    }
    return v1;
}

int8_t sub_144b90420(void *a1, struct s_144b90420_1 *a2)
{
    uint8_t v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a2->f0x8_64;
        v3 = a2->f0x4_32;
        v4 = (uint64_t)v3 << 3;
        v5 = v2 + v4;
        if (v3 == 0) {
            return v2 != v5;
        }
        do {
            if (*(uint64_u *)v2 == (uint64_t)a1) {
                return v2 != v5;
            }
            v2 = v2 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        v2 = v5;
        v1 = v2 != v5;
    }
    return v1;
}
