#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14317dd10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003910.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1400fd650.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140269d30.h"
#include "unsorted/14049e200.h"
#include "unsorted/1407cb700.h"
#include "unsorted/140a5d8c0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/140ec24d0.h"
#include "unsorted/1411b5f20.h"
#include "unsorted/141a22760.h"
#include "unsorted/141bf46b0.h"
#include "unsorted/144b096f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144f97130.h"
#include "unsorted/1458dcff0.h"
#include "unsorted/145bde4f0.h"

uint64_t class_1463cf280__vf1(void)
{
    return (uint64_t)&g_146abacb0;
}

void class_1463cf280::vf2()
{
    struct s_14317dd20_32 *v1;
    struct s_140e49850_0 *v2;

    v1 = (struct s_14317dd20_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (this->f0x20_64 == 0) {
            v2 = (struct s_140e49850_0 *)sub_144f97130(48);
            sub_140e49850(v2);
            this->f0x20_64 = (uint64_t)v2;
            sub_140e49910(v2, v1->f0x8_32, 5, 0); return;
        }
    }
    return;
}

void class_1463cf280::vf7(struct s_14317dd80_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14317dd80_36 *v1;
    struct s_14317dd80_32 *v2;
    struct s_14317dd80_34 *v3;
    struct class_1466dac00 *v4, *v13, *v22;
    struct s_14317dd80_35 *v5;
    uint32_t v6;
    uint64_t v7, v8, v9, v11, v14, v16, v17, v18, v20, v23;
    bool v10, v19;
    void *v12, *v21;
    struct s_14317dd80_33 *v15;

    v1 = (struct s_14317dd80_36 *)a5;
    v2 = (struct s_14317dd80_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14317def0(a2->f0x9c_32) == 0) {
        return;
    }
    if (v2->f0x8_32 == 0) {
        v3 = (struct s_14317dd80_34 *)a2->f0x20_64;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v6 = v3->f0x130_32;
            v7 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v7 == 0x1fffe) {
                    __trap("bp");
                }
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = v5->f0x20_64;
                v10 = v7 == v9;
                v5->f0x20_64 = v10 ? (*(uint32_u *)(v5->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
                if (v7 != v9) {
                    v7 = v10 ? v7 : v9;
                } else {
                    break;
                }
            }
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v11 = v5->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v5->f0x30_32;
            v12 = (void *)v5->f0x0_64;
            if (v12 == NULL) {
                __trap("bp");
            }
            v13 = ((struct class_1466dac00 *)(((char *)(v12)) + v5->f0x8_32 * (uint32_t)v7));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v13);
            }
            v14 = v6;
            v4 = v13;
            ((struct class_1466dac00 *)(v13))->ctor_2(v14);
        }
    } else {
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) {
                __trap("bp");
            }
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = v15->f0x20_64;
            v19 = v16 == v18;
            v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        v15->f0x10_32 = v15->f0x10_32 + 1;
        v20 = v15->f0x28_64 + v17;
        *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
        v21 = (void *)v15->f0x0_64;
        if (v21 == NULL) {
            __trap("bp");
        }
        v22 = ((struct class_1466dac00 *)(((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16));
        if (v15->f0x18_64 != 0) {
            sub_14004c030(v15, v22);
        }
        v23 = v2->f0x8_32;
        v4 = v22;
        ((struct class_1466dac00 *)(v22))->ctor_2(v23);
    }
    v1->f0x10_64 = (uint64_t)v4;
    v1->f0x19_16 = 257;
    return;
}

int8_t class_1463cf280__vf8(uint64_t a1, struct s_14317dee0_1 *a2)
{
    return sub_14317def0(a2->f0x9c_32);
}

int8_t sub_14317def0(uint32_t a1)
{
    bool v1;

    v1 = sub_144e58980(a1) == 0;
    return v1;
}

void sub_14317df10(void *a1, uint32_t a2)
{
    struct class_1466d09d0 *v1;
    struct class_14633d7c0 *v2;
    struct s_14317df10_33 *v3;
    uint32_t v4, v5;
    struct s_14317df10_32 *v6;
    struct s_140ec24d0_0 *v7;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v1 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v1 != NULL) {
                ((struct class_1466d09d0 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            } else {
                v2 = NULL;
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v3 != NULL) {
                v4 = v3->f0x8_32;
                v3->f0x8_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = v3->f0xc_32;
                    v3->f0xc_32 = v5 - 1;
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v1;
            *(ptr_u *)&g_14abcdcb0 = v2;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v6 = ((struct s_1411b5f20_35 *)(*(ptr_u *)&g_14abcdca8));
    local_60 = (uint64_t)a1;
    v7 = (struct s_140ec24d0_0 *)v6->f0x8_64;
    *(ptr_u *)local_48 = &local_60;
    *(ptr_u *)&local_48[8] = (void *)sub_14317e040;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_140ec24d0(v7, ((struct s_140ec24d0_1 *)(local_58)), a2, ((struct s_140007b80_0 *)(local_48)), 0);
    return;
}

int32_t sub_14317e040(void *a1, uint64_t a2, struct s_14317e040_2 *a3)
{
    struct s_14317e040_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140003910_0 *)(*(ptr_u *)a1));
    if ((uint32_t)VCALL(a3, 2)(a3)   != 6) {
        if ((uint32_t)VCALL(a3, 2)(a3)   != 7) {
            return 0;
        }
    }
    v2 = a3->f0x14_32;
    if (v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400fd5a0(v1->f0x4_32, ((void *)(v1->f0x8_64)), v2) != 0) {
        return 0;
    }
    sub_1400fd650(v1, v2);
    return 0;
}

void sub_14317e0a0(void)
{
    struct class_146693140 *v1;

    v1 = (struct class_146693140 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146693140 *)(v1))->ctor();
    }
    return;
}

uint64_t class_1463cf3a0__vf1(void)
{
    return (uint64_t)&g_146abacc0;
}
