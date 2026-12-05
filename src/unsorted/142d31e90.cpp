#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d31e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080df0.h"
#include "unsorted/140114490.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1414f2170.h"
#include "unsorted/141a53340.h"
#include "unsorted/142d31e00.h"
#include "unsorted/144696e30.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144e52850.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144f02c90.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145203960.h"
#include "unsorted/145440dc0.h"
#include "unsorted/145453850.h"

uint64_t class_146375170::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d31e90_32 *v1;
    uint64_t v2, v3, v4, v6, v11, v12, v13, v15, v19, v20, v21, v23;
    bool v5, v14, v22;
    void *v7, *v8, *v16, *v17, *v24;
    struct s_1450caf90_0 *v9;
    struct s_142d31e90_34 *v10;
    struct s_142d31e90_33 *v18;

    if ((uint8_t)sub_145440dc0(a2->f0x9c_32) != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_146517f10 *)((struct class_146517f10 *)v8))->ctor(0);
                goto L_b9;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b9:
    v9 = (struct s_1450caf90_0 *)sub_142d320e0(this->f0x28_8, a2, ((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v9 == NULL) {
        if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
            return 0;
        }
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) {
                __trap("bp");
            }
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = v10->f0x20_64;
            v14 = v11 == v13;
            v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
            if (v11 != v13) {
                v11 = v14 ? v11 : v13;
            } else {
                break;
            }
        }
        v10->f0x10_32 = v10->f0x10_32 + 1;
        v15 = v10->f0x28_64 + v12;
        *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
        v16 = (void *)v10->f0x0_64;
        if (v16 != NULL) {
            v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v17);
            }
            ((struct class_146517f10 *)((struct class_146517f10 *)v17))->ctor(0);
            return (uint64_t)v17;
        }
    } else {
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v19 = v18->f0x20_64;
        for (;;) {
            if ((uint32_t)v19 == 0x1fffe) {
                __trap("bp");
            }
            v20 = (uint64_t)(uint32_t)v19 << 2;
            v21 = v18->f0x20_64;
            v22 = v19 == v21;
            v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
            if (v19 != v21) {
                v19 = v22 ? v19 : v21;
            } else {
                break;
            }
        }
        v18->f0x10_32 = v18->f0x10_32 + 1;
        v23 = v18->f0x28_64 + v20;
        *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
        v24 = (void *)v18->f0x0_64;
        if (v24 != NULL) {
            v17 = ((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v17);
            }
            ((struct class_14665eaa0 *)((struct class_14665eaa0 *)v17))->ctor(v9, 0);
            return (uint64_t)v17;
        }
    }
    __trap("bp");
}

int8_t class_146375170__vf12(uint64_t a1, struct s_142d32070_1 *a2)
{
    struct s_142d32070_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142d32070_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = ((uint64_t)(sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 373, 1)));
        v2 = v3 == 0;
    }
    return v2;
}

int8_t class_146375170::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    bool v1;

    v1 = sub_142d320e0(this->f0x28_8, a2, ((void *)(a3->f0x0_64)), a3->f0x8_32) == 0;
    return v1;
}

void *sub_142d320e0(uint8_t a1, struct s_142d320e0_1 *a2, void *a3, uint32_t a4)
{
    void *v1, *v12;
    uint32_t v2, v9, v10, v11, v13;
    struct s_144f02e30_0 *v3;
    struct s_142d320e0_32 *v4;
    uint64_t v5, v7, v8;
    struct s_142d320e0_33 *v6;

    if ((a1 & 1) == 0) {
        v1 = (void *)sub_1414f2700(a3, a4);
        if (v1 != NULL) {
            v2 = *(uint32_u *)(((char *)(v1)) + 156);
            if ((uint8_t)sub_144db7b20(v2) != 0) {
                return v1;
            }
            if ((uint8_t)sub_144eb1320(v2) != 0) {
                return v1;
            }
        }
    } else {
        v3 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
        if (v3 == NULL) {
            return NULL;
        }
        if (sub_144f02e30(v3, 0) == 0) {
            return NULL;
        }
        v4 = (struct s_142d320e0_32 *)sub_145453850(a2);
        if (v4 == NULL) {
            return NULL;
        }
        v5 = v4->f0x28_16;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = 0;
        v8 = 16;
        do {
            if (v7 >= v5) goto continue_142d321bd;
            v9 = *(uint32_u *)(v4->f0x20_64 + v8);
            if (v9 == 0x1ffff) goto continue_142d321bd;
            v10 = v9 & 0x1ffff;
            v11 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v6->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_142d321bd;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) goto continue_142d321bd;
            v1 = ((char *)(v12)) + v10 * v6->f0x8_32;
            if (v1 == a2) goto continue_142d321bd;
            v13 = *(uint32_u *)(((char *)(v1)) + 156);
            if ((uint8_t)sub_144db7b20(v13) != 0) {
                return v1;
            }
            if ((uint8_t)sub_144eb1320(v13) != 0) {
                return v1;
            }
        continue_142d321bd:
            v7 = v7 + 1;
            v8 = v8 + 24;
        } while (v8 != 208);
    }
    return NULL;
}
