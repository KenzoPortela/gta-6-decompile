#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144324cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140057650.h"
#include "unsorted/141558d80.h"
#include "unsorted/141cffef0.h"
#include "unsorted/142043930.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/142c3f490.h"
#include "unsorted/142c8a0f0.h"
#include "unsorted/142da2470.h"
#include "unsorted/142da95c0.h"
#include "unsorted/142daf880.h"
#include "unsorted/142daf890.h"
#include "unsorted/144313940.h"
#include "unsorted/1443144f0.h"
#include "unsorted/144322ce0.h"
#include "unsorted/144324c60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/14520f7a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459b7050.h"

int32_t class_1465d3380::vf4(struct s_14002dec0_36 *a2)
{
    struct s_144324cd0_33 *v1;
    struct s_144324cd0_34 *v2, *v9;
    uint32_t v3;
    float v4, v5, v7;
    uint128_t v6;
    uint8_t v8;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    v1 = (struct s_144324cd0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144314ee0(((struct s_142c3e400_36 *)(v1))) == 0) {
        return 0;
    }
    v2 = (struct s_144324cd0_34 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        if ((uint8_t)sub_144324eb0(a2) == 0) {
            return 0;
        }
    }
    v3 = this->f0x10_32;
    if (v3 != 0) {
        if ((uint8_t)sub_144324fc0(v1, v3) != 0) {
            return 0;
        }
    }
    local_4c = 0;
    local_50 = 0;
    sub_144315220(((struct s_142c3e400_36 *)(v1)), &local_4c, &local_50, 0);
    sub_142daf890(v2, &local_50, 0);
    v4 = as_f32(local_50) - as_f32(local_4c);
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v9 = ((struct s_142c3e400_36 *)(*(ptr_u *)(((char *)(sub_142da4c20(v2, 1))) + 8)));
        if (v8 == 0) {
            sub_1455db994();
            v2 = v9;
        }
    } else {
        v9 = ((struct s_142c3e400_36 *)(*(ptr_u *)(((char *)(sub_142da4c20(v2, 1))) + 8)));
    }
    local_54 = 8;
    if (as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v6, as_u32(v7), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)sub_142c8b340(v1, ((struct s_140067d10_33 *)(v9)), &local_54))) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

struct class_14659e650 *class_1465d3380__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbe490));
}

int32_t sub_144324eb0(struct s_144324eb0_0 *a1)
{
    struct s_144314fb0_0 *v1;
    struct s_144324eb0_32 *v2;
    struct s_144324eb0_33 *v3;
    struct s_144324eb0_34 *v4;
    uint32_t v5, v12;
    void *v6, *v13;
    uint64_t v7, v14;
    struct s_144324eb0_35 *v8;
    struct s_144314fb0_1 *v9;
    struct s_144324eb0_36 *v10;
    struct s_144324eb0_37 *v11;

    v1 = (struct s_144314fb0_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a1)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144324eb0_32 *)sub_144f96a30(a1->f0x80_64);
    if (v2 == NULL) {
        return sub_144314fb0(v1, 0);
    }
    v3 = (struct s_144324eb0_33 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = (struct s_144324eb0_34 *)v3->f0x20_64;
        do {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b9;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = ((struct s_1443230f0_39 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x9515e90a)   != 0) {
                        v9 = (struct s_144314fb0_1 *)v8->f0x30_64;
                        return sub_144314fb0(v1, v9);
                    }
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b9:
            v4 = (struct s_144324eb0_34 *)v4->f0x28_64;
        } while (v4 != NULL);
        return sub_144314fb0(v1, 0);
    }
    v10 = (struct s_144324eb0_36 *)v2->f0x10_64;
    if (v10 == NULL) {
        return sub_144314fb0(v1, 0);
    }
    v11 = (struct s_144324eb0_37 *)v10->f0x20_64;
    do {
        v12 = v11->f0xc_32;
        if (v12 == 0) goto continue_b19;
        v13 = (void *)v11->f0x10_64;
        v14 = 0;
        do {
            v8 = ((struct s_1443230f0_39 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v8 != NULL) {
                if ((uint8_t)VCALL(v8, 0)(v8, 0x9515e90a)   != 0) {
                    v9 = (struct s_144314fb0_1 *)v8->f0x30_64;
                    return sub_144314fb0(v1, v9);
                }
            }
            v14 = v14 + 8;
        } while ((uint64_t)v12 << 3 != v14);
    continue_b19:
        v11 = (struct s_144324eb0_37 *)v11->f0x28_64;
    } while (v11 != NULL);
    return sub_144314fb0(v1, 0);
}

int8_t sub_144324fc0(struct s_144324fc0_0 *a1, uint32_t a2)
{
    struct s_142dae610_0 *v1;
    struct s_144314fb0_1 *v2;
    struct s_142c4f920_0 *v3;

    v1 = (struct s_142dae610_0 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
        v2 = (struct s_144314fb0_1 *)sub_142c4f920(v3, ((struct s_140067900_33 *)(sub_142dae610(v1))), a2, a1);
    }
    return sub_144314fb0(((struct s_142c3e400_36 *)(a1)), v2);
}

void sub_144325020(void)
{
    struct class_1465d3320 *v1;

    v1 = (struct class_1465d3320 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1465d3320_vtbl *)((void *)&g_1465d3320));
    }
    return;
}

int8_t class_1465d3320__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xb560d92c);
}

void *class_1465d3320__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb560d92c;
    return a2;
}

int32_t class_1465d3320__vf4(uint64_t a1, struct s_144325090_1 *a2)
{
    struct s_144325090_32 *v1;
    struct s_144325090_33 *v2;

    if (sub_144f96a30(a2->f0x80_64) != 0) {
        v1 = (struct s_144325090_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_144325090_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x1c00_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1443250f0(void)
{
    struct class_1465c5450 *v1;

    v1 = (struct class_1465c5450 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465c5450 *)(v1))->ctor();
    }
    return;
}

int8_t class_1465c5450__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xda1371e5);
}

void *class_1465c5450__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xda1371e5;
    return a2;
}

int32_t class_1465c5450::vf4(struct s_14002dec0_36 *a2)
{
    struct s_144325150_32 *v1;
    struct s_144325150_33 *v2;
    struct s_144325150_34 *v3;
    struct s_144325150_35 *v4;
    struct s_144325150_38 *v5;
    struct s_144325150_39 *v6;
    uint32_t v7, v12, v16, v17, v18, v19;
    void *v8, *v13, *v15;
    uint64_t v9, v14;
    struct s_144325150_37 *v10;
    struct s_144325150_36 *v11;

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    v1 = (struct s_144325150_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144325150_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142daf880(v2->f0x14_32, v2->f0x58_32) != 0) {
        return 0;
    }
    v3 = (struct s_144325150_34 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144325150_35 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_144325150_38 *)v3->f0x10_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_144325150_39 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b21;
            v8 = (void *)v6->f0x10_64;
            v9 = 0;
            do {
                v10 = ((struct s_144325150_37 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                if (v10 != NULL) {
                    if ((uint8_t)VCALL(v10, 0)(v10, 0x9515e90a)   != 0) goto break_b23;
                }
                v9 = v9 + 8;
            } while ((uint64_t)v7 << 3 != v9);
        continue_b21:
            v6 = (struct s_144325150_39 *)v6->f0x28_64;
            if (v6 == NULL) {
                return 0;
            }
        }
    } else {
        v11 = (struct s_144325150_36 *)v4->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b12;
            v13 = (void *)v11->f0x10_64;
            v14 = 0;
            do {
                v10 = ((struct s_144325150_37 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                if (v10 != NULL) {
                    if ((uint8_t)VCALL(v10, 0)(v10, 0x9515e90a)   != 0) goto break_b23;
                }
                v14 = v14 + 8;
            } while ((uint64_t)v12 << 3 != v14);
        continue_b12:
            v11 = (struct s_144325150_36 *)v11->f0x28_64;
            if (v11 == NULL) {
                return 0;
            }
        }
    }
break_b23:
    if ((v10->f0x20_8 & 0x10) == 0) {
        return 0;
    }
    v15 = (void *)v10->f0x58_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = this->f0x10_32;
    v17 = *(uint32_u *)v15;
    if (v16 == 0) {
        v18 = v17;
    } else {
        if (v16 != v17) {
            return 0;
        }
        v18 = v16;
    }
    v19 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    if (v18 != 3) {
        return v19;
    }
    if ((uint8_t)sub_144324eb0(a2) != 0) {
        return v19;
    }
    return 0;
}
