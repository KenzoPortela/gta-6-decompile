#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ed430.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ff2c0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140c87890.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/14194a1d0.h"
#include "unsorted/142fec420.h"
#include "unsorted/1436ddf40.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/14546b690.h"

int8_t class_1464aac10::vf24(struct s_1400016d0_33 *a2)
{
    struct s_1400ff2c0_3 *v1;
    struct s_1436ed430_32 *v2;
    uint64_t v3, v4, v5, v7, v11, v12, v13, v15;
    bool v6, v14;
    void *v8, *v9, *v16, *v17;
    struct s_1436ed430_33 *v10;

    v1 = (struct s_1400ff2c0_3 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_1463b4f30 *)((struct class_1463b4f30 *)v9))->ctor_3(a2, v1);
                v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v11 = v10->f0x20_64;
                for (;;) {
                    if ((uint32_t)v11 == 0x1fffe) break;
                    v12 = (uint64_t)(uint32_t)v11 << 2;
                    v13 = v10->f0x20_64;
                    v14 = v11 == v13;
                    v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
                    if (v11 == v13) {
                        v10->f0x10_32 = v10->f0x10_32 + 1;
                        v15 = v10->f0x28_64 + v12;
                        *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
                        v16 = (void *)v10->f0x0_64;
                        if (v16 == NULL) break;
                        v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
                        if (v10->f0x18_64 != 0) {
                            sub_14004c030(v10, v17);
                        }
                        ((struct class_1463b0070 *)((struct class_1463b0070 *)v17))->ctor(8712, ((struct class_1463b5c60 *)(v9)));
                        sub_14194ab90(((struct class_1463b5c60 *)(v9)), ((uint64_t)(sub_1436e01d0(((struct s_140d23550_0 *)(((char *)((void *)this)) + 2432)), v1, a2))));
                        sub_1452dfc40(((char *)((void *)this)) + 144, ((struct s_1401774e0_36 *)(v17)));
                        return 1;
                    }
                    v11 = v14 ? v11 : v13;
                }
                __trap("bp");
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    return 0;
}
