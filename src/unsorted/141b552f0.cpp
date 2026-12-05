#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b552f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400053d0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14027f120.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1406ca840.h"
#include "unsorted/14084bd50.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141421f80.h"
#include "unsorted/141a597c0.h"
#include "unsorted/141b12ef0.h"
#include "unsorted/141b55860.h"
#include "unsorted/1431506a0.h"
#include "unsorted/143168d50.h"
#include "unsorted/143c4c7f0.h"
#include "unsorted/14488a3c0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efd710.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"

void class_146688110::vf43(struct class_1463cd830 *a2)
{
    void *v1;
    uint8_t v2, v3;

    if ((uint8_t)sub_1414220b0(((struct class_146687200 *)(this))) != 0) {
        sub_14488a3c0(((struct s_14487c880_1 *)(a2)), ((struct class_146687200 *)(this)));
    }
    if (this->f0x10c_8 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 276;
    v2 = (uint8_t)sub_141b55620(this, v1, a2);
    v3 = v2 ^ 1;
    this->f0x110_8 = v3;
    sub_141b55370(this, *(uint32_u *)(v2 != 0 ? (uint64_t)v1 : this->f0x8_64 + 56), 1, v3); return;
}

void sub_141b55370(struct s_141b55370_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    struct s_141b55370_32 *v1;
    float v2, v3, v5, v9;
    struct s_141b55370_33 *v4;
    bool v6, v7;
    uint32_t v8;
    struct s_141b55370_34 *v10;

    if (a1->f0x10d_8 != 0) {
        return;
    }
    v1 = (struct s_141b55370_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = as_f32((uint32_t)a2);
    } else {
        v3 = v1->f0x40_f32;
        v2 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v1->f0x3c_f32, as_f32((uint32_t)a2)))));
    }
    v4 = (struct s_141b55370_33 *)a1->f0x128_64;
    if (v4 != NULL) {
        v5 = v4->f0x20_f32;
        if (a3 == 0) {
            v4->f0x20_f32 = v2;
            v6 = !f32_lessgreater(v5, v2);
            v7 = f32_unordered(v5, v2);
            goto L_b16;
        }
        a1->f0x108_f32 = v2;
        v4->f0x20_f32 = v2;
        v4->f0x24_f32 = v2;
        v8 = -(int32_t)(v2 != v5);
    } else {
        v9 = a1->f0x108_f32;
        a1->f0x108_f32 = v2;
        if (a3 == 0) {
            v6 = !f32_lessgreater(v9, v2);
            v7 = f32_unordered(v9, v2);
            goto L_b16;
        }
        v8 = -(int32_t)(v2 != v9);
    }
    v10 = (struct s_141b55370_34 *)a1->f0x48_64;
    a1->f0x118_32 = (uint32_t)sub_145228e90(v10->f0x497_8);
    a1->f0x10f_8 = (v10->f0x494_8 >> 3) & 1;
    a1->f0x10c_8 = 1;
    if ((uint8_t)(v8 & 1) == 0) {
        return;
    L_b16:
        a1->f0x10c_8 = 1;
        if (v6 && !v7) {
            return;
        }
    }
    if (*(uint32_u *)(a1->f0x48_64 + 120) == 1) {
        sub_141b554b0(((struct s_140385840_0 *)(a1)), a2);
    }
    if (a4 != 0) {
        sub_141b55860(a1, a2, ((struct class_1463cd830 *)(a1->f0x48_64)));
    }
    *(uint8_t *)(a1->f0x48_64 + 3680) = 1;
    return;
}

void sub_141b554b0(struct s_141b554b0_0 *a1, float a2)
{
    void *v1, *v5, *v11, *v12;
    uint32_t v2, v3, v6, v8;
    uint64_t v4, v10, v13, v15;
    int32_t v7;
    int64_t v9;
    struct s_141b554b0_32 *v14;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_78[32];

    if (a1->f0x8c_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x90_64;
    v2 = a1->f0x88_32;
    local_98 = (uint64_t)a1;
    v3 = (uint32_t)sub_1406ca840(v2, v1, 2);
    if (v3 == -1) {
        return;
    }
    sub_140644b10(((struct s_140005030_32 *)(local_90)), 2);
    v4 = (uint64_t)v1 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24;
    v5 = (void *)(v4 + 28);
    v6 = *(uint32_u *)v5;
    v7 = v6 - 1;
    if (v7 < 0) {
        v8 = v6;
    } else {
        v9 = (uint64_t)(uint32_t)v7 + 1;
        v10 = ~(uint64_t)(uint32_t)v7 << 3;
        for (;;) {
            v11 = (void *)(*(uint64_u *)(v4 + 32) + (v9 << 3));
            v12 = ((char *)(v11)) - 8;
            v13 = *(uint64_u *)v12;
            if (v13 == 0) {
                memmove(v12, v11, v10 + ((uint64_t)*(uint32_u *)v5 << 3));
                *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
            } else {
                *(float_u *)local_88 = a2;
                *(uint64_u *)&local_88[8] = v13;
                *(ptr_u *)local_78 = local_88;
                *(ptr_u *)&local_78[8] = (void *)sub_143168d50;
                *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_140242550(local_78);
            }
            if (v9 > 1) {
                v9 = v9 - 1;
                v10 = v10 + 8;
            } else {
                break;
            }
        }
        v8 = *(uint32_u *)v5;
    }
    if (v8 == 0) {
        v14 = (struct s_141b554b0_32 *)local_98;
        v15 = sub_1406ca840(v14->f0x88_32, ((void *)(v14->f0x90_64)), 2);
        if ((uint32_t)v15 != -1) {
            sub_14084bd50(((struct s_140003fc0_0 *)(local_98 + 136)), (uint32_t)v15);
        }
    }
    sub_140644920(((struct s_140005030_32 *)(local_90)));
    return;
}

int32_t sub_141b55620(struct class_146688110 *a1, void *a2, struct s_140240750_0 *a3)
{
    struct s_141b55620_33 *v1, *v3, *v7, *v14;
    uint64_t v2, v5, v6, v11, v13, v18, v19;
    uint32_t v4, v8, v15;
    struct s_141b55620_36 *v9;
    struct s_141b55620_37 *v10;
    struct s_14027f120_0 *v12;
    struct s_141b55620_34 *v16;
    struct s_141b55620_35 *v17;
    void *v20, *v23;
    uint8_t v21, v22, v24, v25, v26, v27, v28;
    uint64_t local_28;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (v2 == *(uint64_u *)&g_146dea750) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            v5 = sub_1431506a0(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v4, a2, &local_28);
            if ((uint8_t)v5 != 0) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v6 = VCALL(v3, 1)(v3);
        v7 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
        if (v6 == *(uint64_u *)&g_146dea858) {
            if (v7->f0x18_32 == 0) {
                return 0;
            }
            v8 = v7->f0x10_32;
            if (v8 == 0) {
                return 0;
            }
            sub_140240750(a3, &local_28, v8, 1, 0);
            v9 = (struct s_141b55620_36 *)local_28;
            if (v9 == NULL) {
                return 0;
            }
            if ((uint32_t)VCALL(v9, 6)(v9)   == 2) {
                v10 = (struct s_141b55620_37 *)sub_1450fb340(v9->f0x110_32);
                if (v10 != NULL) {
                    v11 = sub_144e6ea40(v10->f0x9c_32);
                    if (v11 != 0) {
                        v12 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v11)));
                        return sub_143c4c7f0(v12, v7->f0x1c_32, v7->f0x18_32, a2);
                    }
                }
            }
        } else {
            v13 = VCALL(v7, 1)(v7);
            if (v13 != *(uint64_u *)&g_146dea8d8) {
                return 0;
            }
            v14 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
            if (v14->f0x18_32 == 0) {
                return 0;
            }
            v15 = v14->f0x10_32;
            if (v15 == 0) {
                return 0;
            }
            sub_140240750(a3, &local_28, v15, 1, 0);
            v16 = (struct s_141b55620_34 *)local_28;
            if (v16 == NULL) {
                return 0;
            }
            if ((uint8_t)VCALL(v16, 17)(v16)   == 0) {
                return 0;
            }
            v17 = (struct s_141b55620_35 *)sub_144dd0bd0(v16->f0x110_32);
            if (v17 == NULL) {
                return 0;
            }
            v18 = sub_144d9fa40(v17->f0x9c_32);
            if (v18 == 0) {
                return 0;
            }
            v19 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v20 = (void *)(v18 + v19);
            v21 = *(uint8_t *)(((char *)(v20)) + 24);
            if (v21 != 30) {
                v22 = v21;
                v23 = *(ptr_u *)(v18 + ((uint64_t)v22 << 3) + 160);
                if (v23 == NULL) {
                    return 0;
                }
                return sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v23)) + 168)), v14->f0x18_64, a2);
            }
            v24 = *(uint8_t *)(((char *)(v20)) + 25);
            if (v24 != 30) {
                v22 = v24;
            } else {
                v25 = *(uint8_t *)(((char *)(v20)) + 26);
                if (v25 != 30) {
                    v22 = v25;
                } else {
                    v26 = *(uint8_t *)(((char *)(v20)) + 27);
                    if (v26 != 30) {
                        v22 = v26;
                    } else {
                        v27 = *(uint8_t *)(((char *)(v20)) + 28);
                        if (v27 != 30) {
                            v22 = v27;
                        } else {
                            v28 = *(uint8_t *)(((char *)(v20)) + 29);
                            if (v28 == 30) {
                                return 0;
                            }
                            v22 = v28;
                        }
                    }
                }
            }
            v23 = *(ptr_u *)(v18 + ((uint64_t)v22 << 3) + 160);
            if (v23 != NULL) {
                return sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v23)) + 168)), v14->f0x18_64, a2);
            }
        }
    }
    return 0;
}
