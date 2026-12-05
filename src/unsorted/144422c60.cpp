#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144422c60.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140080b90.h"
#include "unsorted/1400f1800.h"
#include "unsorted/140947ff0.h"
#include "unsorted/140a652c0.h"
#include "unsorted/140adf130.h"
#include "unsorted/142cc3ee0.h"
#include "unsorted/144422bf0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/1451ab600.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145311e80.h"

int8_t class_146605b70::vf4(struct s_14002dec0_36 *a2)
{
    struct s_144422c60_32 *v1;
    struct s_144422c60_33 *v2;
    struct s_144422c60_34 *v3;
    uint32_t v4, v7, v10, v13, v14;
    uint8_t v5, v6;
    struct s_144422c60_35 *v8;
    struct s_144422c60_36 *v9;
    uint64_t v11, v17;
    struct s_144422c60_37 *v12;
    void *v15;
    struct s_145224ba0_1 *v16;
    uint32_t local_6c;
    uint8_t local_68[72];

    v1 = (struct s_144422c60_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144422c60_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    sub_1400f1800(v2->f0x128_32, &local_6c);
    v3 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
    v4 = v3->f0x80_32;
    if (v4 == 0) {
        v5 = __clobbered_rcx;
        v6 = 0;
        return v6 & v5;
    }
    v7 = local_6c;
    v8 = ((struct s_144422c60_35 *)(*(ptr_u *)(v3->f0x78_64 + ((uint64_t)(v7 % v4) << 3))));
    if (v8 == NULL) {
        v6 = 0;
        v5 = v7;
        return v6 & v5;
    }
    while (v8->f0x0_32 != v7) {
        v8 = (struct s_144422c60_35 *)v8->f0x199e0_64;
        if (v8 == NULL) {
            v5 = v7;
            v6 = 0;
            return v6 & v5;
        }
    }
    sub_142cc3ee0(a2->f0x80_64);
    v9 = (struct s_144422c60_36 *)sub_140a66d80(((char *)((void *)v8)) + 16, v1);
    if (v9 == NULL) {
        v5 = __clobbered_rcx;
        v6 = 0;
        return v6 & v5;
    }
    if (this->f0x18_8 == 1) {
        v10 = v9->f0x6280_32;
        if (v10 == 0x1ffff) {
            v11 = 0;
        } else {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = v10 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v11 = 0;
            } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v11 = 0;
            } else {
                v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
            }
        }
        if ((uint64_t)v1 != v11) {
            v6 = 1;
            v5 = 0;
            return v6 & v5;
        }
    }
    if (this->f0x1a_8 == 1 && (v9->f0x6168_8 & 2) != 0) {
        v6 = 1;
        v5 = 0;
        return v6 & v5;
    }
    v15 = ((char *)((void *)v9)) + 0x62a0;
    if (this->f0x19_8 != 1) {
        v16 = (struct s_145224ba0_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
        if (v16 == NULL) {
            v5 = __clobbered_rcx;
            v6 = 0;
            return v6 & v5;
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v16);
        v17 = sub_1451ab600(((struct s_1401013c0_1 *)(v15)), ((struct s_1401013c0_1 *)(local_68)), 1.1920929e-7f);
    } else {
        v17 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v15)))));
    }
    v6 = 1;
    v5 = v17;
    return v6 & v5;
}
