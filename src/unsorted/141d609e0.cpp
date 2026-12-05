#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d609e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140688910.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140c81290.h"
#include "unsorted/14111d360.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/141aec700.h"
#include "unsorted/14244ed20.h"
#include "unsorted/142c16750.h"
#include "unsorted/142f828a0.h"
#include "unsorted/14337ed30.h"
#include "unsorted/143ae6420.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1452f7180.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145cc8a50.h"
#include "unsorted/145ec5080.h"
#include "unsorted/145ef7bc0.h"

int32_t sub_141d609e0(struct s_141d609e0_0 *a1, void *a2, struct s_141d609e0_2 *a3, struct s_141d609e0_3 *a4)
{
    uint64_t r15;
    struct s_141d609e0_33 *v1;
    uint8_t v2, v3, v11;
    uint64_t v4, v8, v13;
    uint32_t v5, v7, v9, v12;
    bool v6, v16;
    uint128_t v10, v20, v21;
    struct s_141d609e0_41 *v14;
    struct s_141d609e0_42 *v15;
    struct s_141d609e0_3 *v17;
    struct s_141d609e0_37 *v18;
    void *v19;
    struct class_14622d090 *v22;
    uint8_t local_f4[12];
    uint8_t local_e8[32];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141d609e0_33 *)sub_1452f7180(a3->f0x4_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v1->f0x10_64 + 840) & 0x10) == 0) {
        return 0;
    }
    v2 = a1->f0x97_8;
    v3 = v2 & 4;
    local_58 = *(uint128_t *)a2;
    v4 = sub_143ae6420(a1, &local_58);
    v5 = ((uint64_t)(uint32_t)((r15 & 0xffffffffffffff00) | v2) & 0xffffffffffffff00) | 1;
    if (((uint8_t)v4 | (v3 >> 2)) != 1) {
        return v5;
    }
    v6 = v3 != 0;
    if (!v6) {
        v7 = *(uint32_u *)(a1->f0x40_64 + 52);
        if ((v7 & 0x200040) != 64 && (v7 & 0x200080) != 128) {
            return v5;
        }
    }
    if ((uint8_t)sub_14111f400(a3->f0x4_32, 10) == 0) {
        *(uint16_u *)&local_e8[8] = 257;
        v8 = (uint64_t)&g_1465293a8;
    } else {
        *(uint16_u *)&local_e8[8] = 258;
        v8 = (uint64_t)&g_1465293a0;
    }
    *(uint64_u *)local_e8 = v8;
    sub_142c17eb0(((struct class_146303640 *)(a1->f0x40_64)), local_e8);
    if ((a1->f0x90_8 & 4) != 0) {
        v9 = 6;
    } else {
        if ((uint8_t)sub_140c83910(a1->f0x8_64) == 0) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 224),   &v10);
            if (!(0.0f >= as_f32((uint32_t)v10))) {
                if (v6) {
                    v11 = 1;
                    goto L_b19;
                }
                v9 = 6;
                goto L_b35;
            }
        }
        if (v6) {
            v11 = 1;
        } else {
            v12 = *(uint32_u *)(a1->f0x40_64 + 52);
            v11 = ((v12 & 0x280000) != 0x80000) & (uint8_t)v12;
        }
    L_b19:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v13 = a1->f0x40_64;
                *(uint32_u *)local_f4 = 1;
                *(uint32_u *)&local_f4[4] = 0;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v13 = a1->f0x40_64;
                    *(uint32_u *)local_f4 = 1;
                    *(uint32_u *)&local_f4[4] = 0;
                } else {
                    sub_1455db994();
                    v13 = a1->f0x40_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint64_u *)local_f4 = 1;
                    } else {
                        sub_1455db994();
                        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)local_f4 = 1;
                        if (v14->f0x8_8 != 0) {
                            *(uint32_u *)&local_f4[4] = 0;
                            goto L_b22;
                        }
                        sub_1455db994();
                        v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)&local_f4[4] = 0;
                        if (v15->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    }
                }
            }
        } else {
            v13 = a1->f0x40_64;
            *(uint32_u *)local_f4 = 1;
            *(uint32_u *)&local_f4[4] = 0;
        }
    L_b22:
        *(uint32_u *)&local_f4[8] = 0;
        sub_141360120(((struct class_146303640 *)(v13)), 10, ((struct s_1401ba120_1 *)(local_f4)), 0);
        sub_145ef7bc0(a1, 2);
        v16 = a4 == NULL;
        if (v16) {
            v17 = NULL;
        } else {
            v17 = a4->f0x30_8 == 3 ? a4 : NULL;
        }
        sub_143ae6460(a1->f0x8_64, v17, 0x672aa989);
        if (*(uint16_u *)(a1->f0x40_64 + 32) != 1) {
            if (v16) {
                sub_143ae64c0(a1, 1.0f, 0, 2, 0);
            } else {
                local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                sub_144dc3790(&local_a8, local_68);
                sub_140688910(a1, 1.0f, 0, local_68, 2);
            }
        } else {
            v18 = (struct s_141d609e0_37 *)sub_145310cd0(a1->f0x8_64);
            if (v18 != NULL) {
                v19 = (void *)sub_1450bb780(v18->f0x9c_32);
                if (v19 != NULL) {
                    VCALL(v19, 59)(v19, 0, 0, 0);
                }
            }
        }
        if (v11 == 0) {
            v9 = 7;
        } else {
            local_78 = *(uint128_t *)a2;
            sub_14244ed20(((struct s_1400016d0_33 *)(sub_145310cd0(a1->f0x8_64))), a4, &local_78, 0.3f, 1);
            if (v16) {
                v9 = 7;
            } else {
                v20 = *(uint128_t *)a2;
                if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) == 7) {
                    v9 = 7;
                } else {
                    local_b8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                    sub_144dc3790(&local_b8, local_e8);
                    v21 = *(uint128_t *)local_e8;
                    local_98 = v20;
                    local_88 = v_fsub32x4(v21, v20);
                    sub_1433874f0(((struct class_1462e6510 *)(sub_145310cd0(a1->f0x8_64))), &local_98, &local_88);
                    v9 = 7;
                }
            }
        }
    }
L_b35:
    v22 = (struct class_14622d090 *)sub_140871a00();
    if (v22 != NULL) {
        ((struct class_14622d090 *)(v22))->ctor_2(a4, sub_145310cd0(a1->f0x8_64), v9);
    }
    *(ptr_u *)local_e8 = &local_c0;
    *(ptr_u *)&local_e8[8] = (void *)sub_142f885b0;
    *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
    local_c0 = (uint64_t)v22;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
    sub_145ec5080(((struct class_146303640 *)(a1->f0x40_64)), v9);
    return v5;
}
