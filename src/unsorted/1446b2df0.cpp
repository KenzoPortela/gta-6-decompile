#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446b2df0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379cb0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405eb640.h"
#include "unsorted/1412129f0.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/1418532d0.h"
#include "unsorted/143d67650.h"
#include "unsorted/1444d6230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14546b690.h"
#include "unsorted/14546c910.h"

int32_t class_146663530::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1446b2df0_32 *v2;

    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                v2 = (struct s_1446b2df0_32 *)this->f0x10_64;
                if (a3 == 1) {
                    sub_1446b2f30(this, v2);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1446b2e70(this, v2->f0x9c_32);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1446b2e70(struct class_146663530 *a1, uint32_t a2)
{
    struct s_1446b2e70_32 *v1;
    struct s_1450caf90_0 *v2;
    struct s_1446b2e70_33 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v10;

    v1 = (struct s_1446b2e70_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1450caf90_0 *)v1->f0x898_64;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v10))->ctor(v2, 0, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v10)), 0); return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

void sub_1446b2f30(struct class_146663530 *a1, struct s_1446b2f30_1 *a2)
{
    struct s_1446b2f30_32 *v1;
    struct s_1446b2f30_33 *v2;
    struct s_14546b690_1 *v3;
    uint32_t v4, v6;
    struct s_1446b2f30_34 *v5;
    uint64_t local_28;
    uint8_t local_1c[9];

    v1 = (struct s_1446b2f30_32 *)a1->f0x118_64;
    if (v1 == NULL) {
        v2 = (struct s_1446b2f30_33 *)sub_144dd7540(a2->f0x9c_32);
        if (v2 == NULL) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
        }
        v3 = (struct s_14546b690_1 *)v2->f0x898_64;
        if (v3 == NULL) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
        }
        sub_14546b690(((char *)((void *)a1)) + 280, v3);
        v1 = (struct s_1446b2f30_32 *)a1->f0x118_64;
        if (v1 == NULL) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
        }
    }
    v4 = a1->f0x120_32;
    if (v4 == 0) {
        v5 = (struct s_1446b2f30_34 *)sub_144fe39f0(v1->f0x9c_32);
        if (v5 == NULL) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
        }
        if (sub_143d67650(((struct s_140003340_34 *)(v5->f0x90_64))) == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
        }
    } else {
        v6 = a1->f0x124_32;
        *(uint32_u *)local_1c = v4;
        *(uint32_u *)&local_1c[4] = v6;
        *(uint8_t *)&local_1c[8] = 0;
        local_28 = ((uint64_t)(sub_140379cb0(((struct s_14006aff0_33 *)(local_1c)), ((uint64_t)v4 & 0xffffffffffffff00) | a1->f0x128_8)));
        sub_1412129f0(((struct s_1400016d0_33 *)(a1->f0x118_64)), &local_28);
        a1->f0x120_32 = 0;
    }
    return;
}
