#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141467470.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140275110.h"
#include "unsorted/140320100.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144fcc320.h"
#include "unsorted/1452f8e30.h"

void class_146514d80::vf22(struct class_14646f650 *a2, uint32_t a3)
{
    uint64_t v1, v9, v15, v16;
    uint32_t v2, v5, v6, v10, v17, v18, v19;
    struct s_141467470_32 *v3;
    struct s_141467470_33 *v4;
    void *v7, *v8, *v13, *v14;
    struct s_141467470_34 *v11;
    int32_t v12;
    uint128_t v20;
    uint8_t local_68[40];

    v1 = sub_1452f8e30(a2->f0x854_32, a2->f0xb14_16, 0);
    v2 = 0;
    for (;;) {
        if ((uint32_t)v1 != v2) goto continue_1414674ab;
        ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
        return;
    continue_1414674ab:
        v3 = (struct s_141467470_32 *)sub_144fcc4b0(a2, v2, 0);
        if (v3->f0x4_32 == 0xd418625e) {
            v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v4 == NULL) {
                ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
                return;
            }
            v5 = v3->f0x0_32;
            if (v5 == 0) {
                ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
                return;
            }
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v6 = v4->f0x14_32;
                if (v6 == 0) {
                    ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
                    return;
                }
                v7 = (void *)v4->f0x18_64;
                v8 = *(ptr_u *)&g_14ab83ec0;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v7)) + v9);
                    v11 = ((struct class_1463e2310 *)(((char *)(v8)) + v10));
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v5) break;
                    v9 = v9 + 4;
                    if ((uint64_t)v6 << 2 == v9) {
                        ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
                        return;
                    }
                }
            } else {
                v12 = v4->f0x14_32 - 1;
                if (v12 < 0) {
                    ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
                    return;
                }
                v13 = (void *)v4->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                    v11 = ((struct class_1463e2310 *)(((char *)(v14)) + v18));
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v5) break;
                    if (v19 > v5) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
                        return;
                    }
                }
            }
            if (v11 == NULL || v11->f0x19_8 != 1) {
                ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
                return;
            }
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_50();
            if ((uint8_t)sub_144e682e0(v11, ((struct s_144e68240_1 *)(local_68))) != 0) {
                ((void (*)(FD_ANYARGS))sub_141467610)(*(uint64_u *)&local_68[32],   &v20);
            } else {
                v20 = 0xbf800000;
            }
            this->f0x308_32 = v20;
            ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
            return;
        }
        v2 = v2 + 1;
    }
}

struct class_1463e2020 *class_1463e2020::ctor_50()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xf7aab285;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 119;
    return this;
}

void sub_141467610(void *a1)
{
    sub_141467630(a1);
    return;
}

void *sub_141467630(void *a1)
{
    return (uint8_t)VCALL(a1, 0)(a1, 0xf7aab285)   != 0 ? a1 : NULL;
}
