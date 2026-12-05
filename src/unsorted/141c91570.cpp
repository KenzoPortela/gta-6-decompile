#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c91570.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14050c660.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1433cfd50.h"
#include "unsorted/1433d33e0.h"

uint64_t class_1463fc780::vf4()
{
    struct s_141c91570_32 *v1;
    uint64_t v2, v3, v4, v6, v15, v16;
    bool v5;
    void *v7, *v9;
    struct s_141c91570_33 *v8;
    uint32_t v10, v12, v13, v14;
    struct s_141c91570_34 *v11;
    uint16_t v17;
    uint8_t v18, v19;

    if (this->f0x130_64 != 0) {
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
                v8 = ((struct class_1463fc780 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                v9 = (void *)this->f0x130_64;
                ((struct class_1463fc780 *)((struct class_1463fc780 *)v8))->ctor(((struct s_1401774e0_36 *)(VCALL(v9, 4)(v9))));
                goto L_b8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v10 = this->f0x138_32;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((v10 ^ v13) <= 0x1ffff && (v14 = v11->f0x30_32, (v13 & v14) == v14)) {
            v15 = v11->f0x0_64;
            if (v15 != 0) {
                v16 = v12 * v11->f0x8_32;
                v8 = (struct s_141c91570_33 *)sub_14130ca10();
                if (v8 == NULL) {
                    return 0;
                }
                ((struct class_1463fc780 *)((struct class_1463fc780 *)v8))->ctor_2(((void *)(v15 + v16)), this->f0x168_16);
                goto L_b8;
            }
        }
    }
    v8 = (struct s_141c91570_33 *)sub_14130ca10();
    ((struct class_1463fc780 *)((struct class_1463fc780 *)v8))->ctor_3();
    v8->f0x138_32 = this->f0x138_32;
    v17 = this->f0x168_16;
    if (v17 != v8->f0x168_16) {
        v8->f0x168_16 = v17;
    }
L_b8:
    v18 = this->f0x180_8;
    if (v8->f0x180_8 != v18) {
        v8->f0x180_8 = v18;
    }
    sub_140e027f0(v8, this->f0x198_8);
    v19 = this->f0x1b0_8;
    if (v8->f0x1b0_8 == v19) {
        return (uint64_t)v8;
    }
    v8->f0x1b0_8 = v19;
    return (uint64_t)v8;
}
