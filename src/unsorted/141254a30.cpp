#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141254a30.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140051d40.h"
#include "unsorted/140070340.h"
#include "unsorted/140073030.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14031ff90.h"
#include "unsorted/1403dde50.h"
#include "unsorted/1403dde80.h"
#include "unsorted/1404a94c0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1407f6940.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a5db50.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/141254e70.h"
#include "unsorted/141256450.h"
#include "unsorted/1412759d0.h"
#include "unsorted/142133560.h"
#include "unsorted/142133600.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/14523f890.h"
#include "unsorted/14534af80.h"

void class_1466a5ca0::vf12()
{
    struct class_1466a5ca0 *self = this;
    struct s_141254a30_32 *v1, *v21;
    uint32_t v2, v6, v10;
    struct s_141254a30_35 *v3;
    struct s_141254a30_37 *v4;
    struct s_141254a30_36 *v5;
    void *v7;
    uint64_t v8, v13, v14, v15, v16, v20, v24, v25, v26, v27;
    struct s_141254a30_38 *v9;
    struct s_141254a30_39 *v11;
    int32_t v12;
    struct s_141256450_3 *v17;
    bool v18;
    struct s_141256450_1 *v19;
    struct s_141254df0_1 *v22;
    struct s_141254e70_0 *v23;
    struct s_1450bc1b0_1 *v28;
    struct s_141254df0_0 *v29;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[56];

    local_80 = 0;
    local_88 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_142133560)), 0, &local_80)));
    sub_140bdcb40(((struct s_14016e410_0 *)(self)), &local_88);
    local_90 = 0;
    local_98 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_142133600)), 0, &local_90)));
    sub_140bdcb10(((void *)(self->f0x10_64)), &local_98);
    v1 = (struct s_141254a30_32 *)self->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(v1))))) + 156);
    v3 = ((struct s_14031ff90_0 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v2))) + 7856)));
    if (v1 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_141254a30_36 *)v1->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b32;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v4 = ((struct s_141254a30_37 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v4 != NULL) {
                    if ((uint8_t)VCALL(v4, 0)(v4, 0x9a60256d)   != 0) goto break_b6;
                }
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b32:
            v5 = (struct s_141254a30_36 *)v5->f0x28_64;
            if (v5 == NULL) {
                v4 = NULL;
                break;
            }
        }
    }
break_b6:
    if (v3 == NULL) {
        return;
    }
    *(uint128_u *)&v3->f0x380_64 = 0;
    if (v3->f0x108_32 == 0x407ce5ef) {
        v9 = (struct s_141254a30_38 *)v3->f0x10_64;
        if (v9 != NULL) {
            v10 = v3->f0x504_32;
            if ((int32_t)v10 >= 0) {
                if (v10 < v9->f0x18_16) {
                    v11 = (struct s_141254a30_39 *)v3->f0x8_64;
                    if (v11 != NULL) {
                        v12 = v3->f0x50c_32;
                        if (v12 < 0 || v12 >= v11->f0x18_16) {
                            v13 = 0;
                        } else {
                            v13 = *(uint64_u *)(v11->f0x10_64 + ((int64_t)v12 << 3));
                        }
                    } else {
                        v13 = 0;
                    }
                    v3->f0x380_64 = *(uint64_u *)(v9->f0x10_64 + ((int64_t)(int32_t)v10 << 3));
                    v3->f0x388_64 = v13;
                }
            }
        }
    }
    *(uint128_u *)&local_78[20] = 0;
    *(uint128_u *)&local_78[8] = 0;
    *(ptr_u *)local_78 = (void *)&g_1466a69c0;
    *(uint128_u *)&local_78[40] = 0;
    v14 = sub_1405faa30(((struct s_1405faa30_0 *)(((char *)((void *)v3)) + 896)), ((struct class_1466a69c0 *)(local_78)));
    local_b0 = 0;
    local_a0 = 0;
    local_a8 = 0;
    v15 = ((uint64_t)(sub_14534af80(v3, 2, 0, &local_a0, ((uint64_t)(&local_a8)), ((uint64_t)(&local_b0)))));
    if (v3->f0x360_64 != 0) {
        self->f0x78_32 = v3->f0x458_32;
    }
    if (v15 != 0) {
        sub_1408e2250(((struct s_14002cd70_41 *)(v3)), ((void *)(v15)));
    }
    v3->f0x10c_32 = v3->f0x108_32;
    v3->f0x108_32 = 0;
    v16 = sub_14523f890(((void *)(self->f0x10_64)));
    v17 = (struct s_141256450_3 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    v18 = (uint8_t)v14 != 0;
    if (v18) {
        v19 = (struct s_141256450_1 *)sub_1404a94f0(*(uint32_u *)&local_78[28], *(uint32_u *)&local_78[32]);
    } else {
        v19 = NULL;
    }
    sub_141256450(((struct s_1403ddef0_0 *)(((char *)((void *)self)) + 56)), v19, 2, v17, v16, 1);
    v20 = sub_1403dde50(((void *)(self->f0x10_64)));
    v21 = (struct s_141254a30_32 *)self->f0x10_64;
    local_c8 = v20;
    local_c0 = sub_14523f890(v21);
    if (v18) {
        v22 = (struct s_141254df0_1 *)sub_1404a94d0(*(uint32_u *)&local_78[12], *(uint32_u *)&local_78[16]);
    } else {
        v22 = NULL;
    }
    v23 = (struct s_141254e70_0 *)self->f0x30_64;
    local_b8 = v15;
    if (v23 != NULL) {
        v24 = local_b0;
        v25 = local_a8;
        v26 = local_a0;
        v27 = v3->f0x20_64;
        v28 = (struct s_1450bc1b0_1 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
        sub_141254e70(v23, v28, v4, v27, v26, v25, v24, ((uint64_t)(v22)), local_c8, local_c0, 1);
    }
    v29 = (struct s_141254df0_0 *)local_b8;
    if (v4 != NULL) {
        sub_141254e20(((struct s_140051d40_34 *)(v4->f0x8_64)), ((struct s_1412759d0_0 *)(v4->f0xb8_64)), ((struct s_1402018a0_1 *)(local_c8)));
    }
    if ((uint8_t)sub_141254df0(v29, v22) != 0) {
        VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149feefb8, 0);
    }
    return;
}

int8_t sub_141254df0(struct s_141254df0_0 *a1, struct s_141254df0_1 *a2)
{
    uint8_t v1;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (a1->f0x10_64 == 0) {
    } else if (a2->f0x10_32 == 0) {
        return 1;
    }
    if (a1->f0x18_64 != 0) {
        v1 = a2->f0x14_32 == 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_141254e20(struct s_144ecff10_0 *a1, struct s_1412759d0_0 *a2, struct s_1412759d0_3 *a3)
{
    struct class_1462e6510 *v1;
    uint8_t local_11;

    if (a2 != NULL) {
        v1 = (struct class_1462e6510 *)sub_144ecff10(a1);
        local_11 = 1;
        sub_1412759d0(a2, v1, 1, a3, ((uint64_t)(&local_11)), 0);
    }
    return;
}
