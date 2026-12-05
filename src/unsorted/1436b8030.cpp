#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b8030.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/14194a1d0.h"
#include "unsorted/142fec420.h"
#include "unsorted/143694bc0.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/14546b690.h"
#include "unsorted/1458f2860.h"

int8_t class_1464a6000::vf24(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4, v5, v26, v27, v28;
    struct s_1436b8030_32 *v2;
    struct s_1436b8030_33 *v6;
    uint64_t v7, v9, v10, v11, v13, v17, v18, v19, v21, v24, v29, v30, v31;
    uint8_t v8, v33;
    bool v12, v20, v32;
    void *v14, *v15, *v22, *v23;
    struct s_1436b8030_34 *v16;
    struct s_1436b8030_35 *v25;

    v1 = this->f0x58_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
    v7 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0;
    v8 = *(uint8_t *)(v7 + 48);
    v9 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = v6->f0x20_64;
        v12 = v9 == v11;
        v6->f0x20_64 = v12 ? (*(uint32_u *)(v6->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
        if (v9 == v11) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v13 = v6->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v9;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1463b4f30 *)((struct class_1463b4f30 *)v15))->ctor_3(a2, ((struct s_1400016d0_33 *)(((uint32_t)28 >> ((uint32_t)v8 & 0x1f)) & 1 ? v7 : 0)));
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v17 = v16->f0x20_64;
            for (;;) {
                if ((uint32_t)v17 == 0x1fffe) break;
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = v16->f0x20_64;
                v20 = v17 == v19;
                v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
                if (v17 == v19) {
                    v16->f0x10_32 = v16->f0x10_32 + 1;
                    v21 = v16->f0x28_64 + v18;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
                    v22 = (void *)v16->f0x0_64;
                    if (v22 == NULL) break;
                    v23 = ((char *)(v22)) + v16->f0x8_32 * (uint32_t)v17;
                    if (v16->f0x18_64 != 0) {
                        sub_14004c030(v16, v23);
                    }
                    ((struct class_1463b0070 *)((struct class_1463b0070 *)v23))->ctor(8200, ((struct class_1463b5c60 *)(v15)));
                    v24 = this->f0x988_64;
                    if (v24 == 0) {
                        sub_1458f2860(((struct s_1404f4ef0_43 *)(v23)));
                        v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v26 = ((uint64_t)v23 - v25->f0x0_64) / v25->f0x8_32;
                        v27 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                        v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
                        v29 = v25->f0x20_64;
                        v25->f0x10_32 = v25->f0x10_32 - 1;
                        v30 = v28 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v25->f0x28_64 + (v30 << 2)) = ((uint32_t)v29 & 0x1ffff) | (v28 & 0xfffe0000);
                            v31 = v25->f0x20_64;
                            v32 = v29 == v31;
                            v25->f0x20_64 = v32 ? (v29 & 0xffffffff00000000) + v30 + 0x100000000 : v31;
                            if (v29 != v31) {
                                v29 = v32 ? v29 : v31;
                            } else {
                                break;
                            }
                        }
                        if (v25->f0x18_64 != 0) {
                            sub_140189080(v25, v23);
                        }
                        v33 = 0;
                    } else {
                        sub_14194ab90(((struct class_1463b5c60 *)(v15)), v24);
                        sub_1452dfc40(((char *)((void *)this)) + 144, ((struct s_1401774e0_36 *)(v23)));
                        v33 = 1;
                    }
                    return v33;
                }
                v17 = v20 ? v17 : v19;
            }
            __trap("bp");
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
}
