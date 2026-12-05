#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d60e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140019da0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14036d6c0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140e7be90.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/14173ca00.h"
#include "unsorted/141aec700.h"
#include "unsorted/14244ed20.h"
#include "unsorted/142f828a0.h"
#include "unsorted/143ae6420.h"
#include "unsorted/143ae6a30.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145cc8a50.h"
#include "unsorted/145ec5080.h"
#include "unsorted/145ef7bc0.h"

void sub_141d60e80(struct s_141d60e80_0 *a1, uint128_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v7;
    uint8_t v3, v6, v17;
    struct s_141d60e80_34 *v4, *v19;
    bool v8;
    struct s_141d60e80_33 *v9;
    struct s_141d60e80_45 *v10;
    uint64_t v11, v18;
    struct s_141d60e80_46 *v12;
    struct s_141d60e80_40 *v13;
    struct s_141d60e80_41 *v14;
    uint128_t v15, v16;
    struct class_14622d090 *v20;
    uint8_t local_b8[8];
    uint8_t local_ac[8];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = a5;
    sub_140019da0(v1, local_68);
    if (*(uint32_u *)local_68 != 0x27f25c0e) {
        if ((uint32_t)sub_1452f70d0(a4, v1, 0, 0) != 7) {
            return;
        }
    }
    v2 = *(uint32_u *)(a1->f0x40_64 + 52) & 0x202000;
    if ((uint8_t)sub_140e7d2d0(a1) == 0) {
        v3 = 0;
    } else {
        v3 = (*(uint32_u *)(a1->f0x40_64 + 52) & 0x200100) == 256;
    }
    v4 = (struct s_141d60e80_34 *)a6;
    v5 = ((uint64_t)(10.0f >= as_f32((uint32_t)a2)) << 1) + 8;
    if (v2 == 8192 || v3 != 0) {
        if ((uint8_t)sub_143ae7e50(a1, a2) != 0) {
            if (v2 != 8192) {
                if (v3 == 0) {
                    v6 = 0;
                    goto L_b21;
                }
                v7 = *(uint32_u *)(a1->f0x40_64 + 52);
                v8 = (v7 & 0x280000) != 0x80000;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v9 = (struct s_141d60e80_33 *)a1->f0x40_64;
                        *(uint32_u *)local_b8 = 1;
                        *(uint32_u *)&local_b8[4] = 0;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v9 = (struct s_141d60e80_33 *)a1->f0x40_64;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                *(uint64_u *)local_b8 = 1;
                            } else {
                                sub_1455db994();
                                v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)local_b8 = 1;
                                if (v10->f0x8_8 != 0) {
                                    *(uint32_u *)&local_b8[4] = 0;
                                    v11 = (uint64_t)local_b8;
                                    v6 = v8 & (uint8_t)v7;
                                    goto L_b19;
                                }
                                sub_1455db994();
                                v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)&local_b8[4] = 0;
                                if (v12->f0x8_8 == 0) {
                                    sub_1455db994();
                                }
                            }
                            v11 = (uint64_t)local_b8;
                            v6 = v8 & (uint8_t)v7;
                            goto L_b19;
                        }
                        v9 = (struct s_141d60e80_33 *)a1->f0x40_64;
                        *(uint32_u *)local_b8 = 1;
                        *(uint32_u *)&local_b8[4] = 0;
                    }
                } else {
                    v9 = (struct s_141d60e80_33 *)a1->f0x40_64;
                    *(uint32_u *)local_b8 = 1;
                    *(uint32_u *)&local_b8[4] = 0;
                }
                v11 = (uint64_t)local_b8;
                v6 = v8 & (uint8_t)v7;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v9 = (struct s_141d60e80_33 *)a1->f0x40_64;
                        *(uint32_u *)local_ac = 0x180000;
                        *(uint32_u *)&local_ac[4] = 0x80000;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v9 = (struct s_141d60e80_33 *)a1->f0x40_64;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                *(uint64_u *)local_ac = 0x8000000180000;
                            } else {
                                sub_1455db994();
                                v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)local_ac = 0x180000;
                                if (v13->f0x8_8 != 0) {
                                    *(uint32_u *)&local_ac[4] = 0x80000;
                                    v11 = (uint64_t)local_ac;
                                    v6 = 0;
                                    goto L_b19;
                                }
                                sub_1455db994();
                                v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)&local_ac[4] = 0x80000;
                                if (v14->f0x8_8 == 0) {
                                    sub_1455db994();
                                }
                            }
                            v11 = (uint64_t)local_ac;
                            v6 = 0;
                            goto L_b19;
                        }
                        v9 = (struct s_141d60e80_33 *)a1->f0x40_64;
                        *(uint32_u *)local_ac = 0x180000;
                        *(uint32_u *)&local_ac[4] = 0x80000;
                    }
                } else {
                    v9 = (struct s_141d60e80_33 *)a1->f0x40_64;
                    *(uint32_u *)local_ac = 0x180000;
                    *(uint32_u *)&local_ac[4] = 0x80000;
                }
                v11 = (uint64_t)local_ac;
                v6 = 0;
            }
        L_b19:
            *(uint32_u *)(v11 + 8) = 0;
            sub_141360120(v9, 10, ((struct s_1401ba120_1 *)(v11)), 0);
        L_b21:
            sub_145ef7bc0(a1, 4);
            if (a3 != NULL) {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 234),   &v15);
                if (0.0f > as_f32((uint32_t)v15)) {
                    v15 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (0.005f > as_f32((uint32_t)v15)) {
                    v16 = sub_143ae7ee0(((struct s_1401cd480_32 *)(a1->f0x50_64)), a1->f0x88_32, a2);
                    v17 = (uint8_t)sub_143ae7f70(a1->f0x8_64);
                    if (v17 == 1) {
                        local_88 = *(uint128_t *)a3;
                        sub_143ae7ff0(a1, __noarg, 0, (__clobbered_r9 & 0xffffffffffffff00) | 3, ((uint64_t)(&local_88)));
                    } else if (v17 == 2) {
                        local_78 = *(uint128_t *)a3;
                        sub_143ae7c20(a1, v16, 0, (__clobbered_r9 & 0xffffffffffffff00) | 3, ((uint64_t)(&local_78)));
                    }
                    v18 = sub_14036d6c0(5);
                    if (v18 != 0) {
                        sub_14173ca00(((struct class_146303640 *)(a1->f0x40_64)), v18, 3);
                    }
                    if (v6 != 0) {
                        local_98 = *(uint128_t *)a3;
                        sub_14244ed20(((struct s_1400016d0_33 *)(sub_145310cd0(a1->f0x8_64))), v4, &local_98, v16, 1);
                    }
                }
            }
            if (v4 == NULL) {
                v19 = NULL;
            } else {
                v19 = v4->f0x30_8 == 3 ? v4 : NULL;
            }
            sub_143ae6460(a1->f0x8_64, v19, 0xb262b71f);
            v5 = 9;
        }
    }
    v20 = (struct class_14622d090 *)sub_140871a00();
    if (v20 != NULL) {
        ((struct class_14622d090 *)(v20))->ctor_2(v4, sub_145310cd0(a1->f0x8_64), v5);
    }
    *(ptr_u *)local_68 = &local_a0;
    *(ptr_u *)&local_68[8] = (void *)sub_142f885b0;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    local_a0 = (uint64_t)v20;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    sub_145ec5080(((struct class_146303640 *)(a1->f0x40_64)), v5);
    return;
}
