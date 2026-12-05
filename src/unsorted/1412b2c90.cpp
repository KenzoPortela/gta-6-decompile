#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b2c90.h"
#include "unsorted/14005c400.h"
#include "unsorted/1400715f0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f2070.h"
#include "unsorted/1402ec6e0.h"
#include "unsorted/141226960.h"
#include "unsorted/1448aa100.h"
#include "unsorted/145088850.h"

void class_146678c90::vf5(struct s_14005c400_0 *a2)
{
    sub_1412b2cb0(a2, ((struct s_140081150_36 *)(((char *)((void *)this)) + 208))); return;
}

void sub_1412b2cb0(struct s_1412b2cb0_0 *a1, struct s_1412b2cb0_1 *a2)
{
    uint32_t v1, v7, v8, v9, v10, v11, v14;
    struct s_1412b2cb0_37 *v2;
    struct s_1412b2cb0_38 *v3;
    uint8_t v4, v15, v18;
    struct s_1412b2cb0_36 *v5, *v19;
    uint64_t v6, v16, v20;
    struct s_1412b2cb0_32 *v12;
    struct s_1412b2cb0_33 *v13;
    struct s_1412b2cb0_34 *v17;

    if (a2->f0x40_8 != 4) {
        v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
        v2 = (struct s_1412b2cb0_37 *)sub_1400f2070(a1, 1);
        v2->f0x0_64 = a2->f0x40_8 == 2 ? (uint64_t)sub_1448b1710 : (uint64_t)sub_1448b1760;
        v2->f0xc_16 = 1280;
        v2->f0x8_32 = 0;
        v3 = ((struct s_1400715f0_34 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
        v4 = v3->f0xa_8;
        v3->f0xa_8 = v4 + 1;
        *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v4 << 3) + 16) = v2;
        v2->f0x8_16 = 1;
        v2->f0x28_32 = v1;
        v2->f0x30_32 = 0xffffffff;
        v5 = ((struct s_1402ec6e0_34 *)(*(ptr_u *)(a1->f0x28_64 + 128)));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x40_64;
        }
        v2->f0x38_64 = v6;
        v2->f0x40_64 = ((uint64_t)(sub_145089470(((struct s_14002dec0_33 *)(a1->f0x20_64)))));
        v2->f0x48_64 = (uint64_t)a2;
        v2->f0x50_16 = *(uint16_u *)(a1->f0x20_64 + 200);
        v2->f0x52_16 = *(uint16_u *)(a1->f0x20_64 + 202);
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v2;
    } else {
        v7 = a1->f0x14_32;
        v8 = a1->f0x10_32;
        v9 = v7 - 1;
        v10 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 2) + 0x156c8);
        v11 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v9 << 2) + 0x156c8);
        v12 = (struct s_1412b2cb0_32 *)sub_1400f2070(a1, 3);
        v12->f0x0_64 = (uint64_t)sub_1448b17b0;
        v12->f0x8_32 = 0;
        v12->f0xc_16 = 1280;
        v13 = ((struct s_1400715f0_34 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 3) + 0x13148)));
        v14 = v8 - 1;
        v15 = v13->f0xa_8;
        v13->f0xa_8 = v15 + 1;
        *(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)v15 << 3) + 16) = v12;
        v16 = (uint64_t)a1 + ((uint64_t)v14 << 3) + 0x13148;
        v17 = ((struct s_1400715f0_34 *)(*(ptr_u *)v16));
        v18 = v17->f0xa_8;
        v17->f0xa_8 = v18 + 1;
        *(ptr_u *)(((char *)((void *)v17)) + ((uint64_t)v18 << 3) + 16) = v12;
        v12->f0x8_16 = 2;
        v12->f0x28_32 = v11;
        v12->f0x30_32 = v10;
        v19 = ((struct s_1402ec6e0_34 *)(*(ptr_u *)(a1->f0x28_64 + 128)));
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v20 = v19->f0x40_64;
        }
        v12->f0x38_64 = v20;
        v12->f0x40_64 = ((uint64_t)(sub_145089470(((struct s_14002dec0_33 *)(a1->f0x20_64)))));
        v12->f0x48_64 = (uint64_t)a2;
        v12->f0x50_16 = *(uint16_u *)(a1->f0x20_64 + 200);
        v12->f0x52_16 = *(uint16_u *)(a1->f0x20_64 + 202);
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 3) + 0x14a48) = v12;
        *(ptr_u *)v16 = v12;
        a1->f0x10_32 = v14;
        a1->f0x14_32 = v9;
    }
    return;
}
