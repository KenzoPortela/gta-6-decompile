#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413adb80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14017df60.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140c65620.h"
#include "unsorted/140c65750.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1413adb60.h"
#include "unsorted/144da1090.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1413adb80(uint64_t a1, struct s_1413adcd0_2 *a2)
{
    uint64_t v1, v4;
    struct s_1413adb80_33 *v2;
    struct s_1413adb80_34 *v3;
    struct s_140c65750_1 *v5;
    uint32_t v6;
    uint8_t local_c0[24];
    uint8_t local_a8[24];
    uint8_t local_90[24];
    uint8_t local_78[24];
    uint8_t local_60[24];
    uint8_t local_48[24];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return 6;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || (v2->f0x154_8 & 1) == 0) {
        return 6;
    }
    v3 = (struct s_1413adb80_34 *)v2->f0x48_64;
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return 6;
    }
    v4 = sub_1413adca0(v3->f0x9c_32);
    if (v4 != 0) {
        return sub_1413adcd0(a1, v4, a2);
    }
    v5 = (struct s_140c65750_1 *)sub_140c65620(v3);
    if (v5 == NULL) {
        v6 = 6;
    } else {
        sub_1413adb60(local_c0);
        sub_1413adb60(local_a8);
        sub_1413adb60(local_90);
        sub_1413adb60(local_78);
        sub_1413adb60(local_60);
        sub_1413adb60(local_48);
        sub_140c65750(v3, v5, local_c0);
        v6 = (uint32_t)sub_1413adcd0(a1, local_c0, a2);
    }
    return v6;
}

void *sub_1413adca0(uint32_t a1)
{
    struct s_1413adca0_32 *v1;
    void *v2;

    v1 = (struct s_1413adca0_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1->f0x20_64 + 392);
    }
    return v2;
}

int32_t sub_1413adcd0(uint64_t a1, uint64_t a2, struct s_1413adcd0_2 *a3)
{
    bool v1, v22, v25, v28, v31, v34;
    uint64_t v2, v3, v10, v14, v16, v18, v37;
    struct s_1413adcd0_34 *v4;
    struct s_1413adcd0_35 *v5;
    uint8_t v6;
    struct s_1400746e0_0 *v7;
    uint32_t v8, v9, v15;
    struct s_1413adcd0_36 *v11;
    struct s_1413adcd0_38 *v12;
    struct s_1413adcd0_39 *v13;
    struct class_14651c7e0 *v17;
    struct s_1413adcd0_40 *v19;
    int32_t v20, v21, v24, v27, v30, v33, v36;
    struct s_1413adcd0_41 *v23;
    struct s_1413adcd0_42 *v26;
    struct s_1413adcd0_43 *v29;
    struct s_1413adcd0_44 *v32;
    struct s_1413adcd0_45 *v35;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a3 == NULL;
    if (!v1) {
        if (*(int32_u *)&g_147bdd1f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147bdd1f0);
            if (*(uint32_u *)&g_147bdd1f0 == -1) {
                sub_1413adb60(&g_147bdd1d8);
                sub_1455db934(&g_147bdd1f0);
            }
        }
        a3->f0x10_64 = *(uint64_u *)&g_147bdd1e8;
        *(uint128_u *)a3 = *(uint128_u *)&g_147bdd1d8;
    }
    v2 = (uint32_t)(uint16_t)a1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
        return 6;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return 6;
    }
    if ((v4->f0x154_8 & 1) == 0) {
        return 6;
    }
    v5 = (struct s_1413adcd0_35 *)v4->f0x48_64;
    if (v5 == NULL) {
        return 6;
    }
    v6 = v5->f0x30_8;
    *(uint64_u *)&local_4c[4] = a2;
    if (v6 != 3) {
        return 6;
    }
    v7 = (struct s_1400746e0_0 *)VCALL(v5, 21)(v5);
    if (v7 == NULL) {
        return 6;
    }
    v8 = v5->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        if ((uint8_t)sub_144e725b0(v8) != 0) {
            v9 = 1;
        } else {
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
            if (*(uint16_u *)(v10 + 8) == (uint16_t)(a1 >> 16)) {
                v11 = *(ptr_u *)v10;
                if (v11 != NULL) {
                    v12 = *(ptr_u *)(v11->f0x8_64 + 32);
                    if (v12 != NULL) {
                        if ((uint16_t)(a1 >> 32) == 0xfffe || v12->f0x10_8 != 6) {
                            v13 = *(ptr_u *)&local_4c[4];
                        } else {
                            v14 = sub_1403dc2f0(v11, a1 >> 32);
                            v13 = *(ptr_u *)&local_4c[4];
                            if ((uint16_t)v14 == 0xffff || (uint16_t)v14 >= v12->f0x9a_16) goto L_b26;
                            v12 = *(ptr_u *)(v12->f0x70_64 + ((uint64_t)(uint16_t)v14 << 3));
                            if (v12 == NULL) goto L_b26;
                        }
                        v15 = a1 >> 48;
                        VCALL(v12, 9)(v12, v15 != 0xffff ? v15 : 0,   &v16);
                        goto L_b27;
                    }
                }
            }
            v13 = *(ptr_u *)&local_4c[4];
        L_b26:
            v16 = 0;
        L_b27:
            v17 = *(ptr_u *)&g_14a9b33c0;
            if ((uint8_t)v17->vt->vf13(v17, v16, 0xf534a97e)   == 0) {
                return 6;
            }
            v18 = sub_14108d2a0(a1);
            v19 = (struct s_1413adcd0_40 *)v13->f0x10_64;
            if (v19 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v19->f0x4_32, &local_50) == 0) {
                    v20 = 0xffffffff;
                    v9 = 6;
                } else {
                    v21 = local_50;
                    if ((int32_t)v18 > *(uint16_u *)(sub_144da1090(v7, (uint32_t)v21, local_4c) + 78)) {
                        v20 = 0xffffffff;
                        v9 = 6;
                    } else {
                        v22 = (((int32_t)v18 >= v21) & (v21 > -1)) != 0;
                        v20 = v22 ? v21 : -1;
                        v9 = v22 ? (uint32_t)0 : 6;
                    }
                }
            } else {
                v20 = 0xffffffff;
                v9 = 6;
            }
            v23 = (struct s_1413adcd0_41 *)v13->f0x28_64;
            if (v23 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v23->f0x4_32, &local_50) != 0) {
                    v24 = local_50;
                    if ((int32_t)v18 <= *(uint16_u *)(sub_144da1090(v7, (uint32_t)v24, local_4c) + 78)) {
                        v25 = (((int32_t)v18 >= v24) & (v20 < v24)) != 0;
                        v20 = v25 ? v24 : v20;
                        v9 = v25 ? 1 : v9;
                    }
                }
            }
            v26 = (struct s_1413adcd0_42 *)v13->f0x40_64;
            if (v26 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v26->f0x4_32, &local_50) != 0) {
                    v27 = local_50;
                    if ((int32_t)v18 <= *(uint16_u *)(sub_144da1090(v7, (uint32_t)v27, local_4c) + 78)) {
                        v28 = (((int32_t)v18 >= v27) & (v20 < v27)) != 0;
                        v20 = v28 ? v27 : v20;
                        v9 = v28 ? 2 : v9;
                    }
                }
            }
            v29 = (struct s_1413adcd0_43 *)v13->f0x58_64;
            if (v29 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v29->f0x4_32, &local_50) != 0) {
                    v30 = local_50;
                    if ((int32_t)v18 <= *(uint16_u *)(sub_144da1090(v7, (uint32_t)v30, local_4c) + 78)) {
                        v31 = (((int32_t)v18 >= v30) & (v20 < v30)) != 0;
                        v20 = v31 ? v30 : v20;
                        v9 = v31 ? 3 : v9;
                    }
                }
            }
            v32 = (struct s_1413adcd0_44 *)v13->f0x70_64;
            if (v32 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v32->f0x4_32, &local_50) != 0) {
                    v33 = local_50;
                    if ((int32_t)v18 <= *(uint16_u *)(sub_144da1090(v7, (uint32_t)v33, local_4c) + 78)) {
                        v34 = (((int32_t)v18 >= v33) & (v20 < v33)) != 0;
                        v20 = v34 ? v33 : v20;
                        v9 = v34 ? 4 : v9;
                    }
                }
            }
            v35 = (struct s_1413adcd0_45 *)v13->f0x88_64;
            if (v35 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v35->f0x4_32, &local_50) != 0) {
                    v36 = local_50;
                    if ((int32_t)v18 <= *(uint16_u *)(sub_144da1090(v7, (uint32_t)v36, local_4c) + 78)) {
                        v9 = (int32_t)v18 >= v36 ? (v20 >= v36 ? v9 : 5) : v9;
                    }
                }
            }
        }
    } else {
        v9 = 1;
    }
    if (!v1) {
        if (v9 != 6) {
            v37 = *(uint64_u *)&local_4c[4] + (uint64_t)v9 * 24;
            a3->f0x10_64 = *(uint64_u *)(v37 + 16);
            *(uint128_u *)a3 = *(uint128_u *)v37;
        }
    }
    return v9;
}
