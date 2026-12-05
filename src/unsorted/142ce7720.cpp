#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce7720.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14011bb20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/142cce830.h"
#include "unsorted/142ce76a0.h"
#include "unsorted/1439c0950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f01400.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145800c80.h"

uint64_t class_146359d90::vf20(struct s_14055b390_1 *a2)
{
    void *v1, *v15, *v16, *v18, *v20;
    struct s_142ce7720_32 *v2;
    uint32_t v3, v5;
    uint128_t v4, v8;
    struct s_142ce7720_33 *v6;
    struct s_142ce7720_34 *v7;
    struct s_142ce7720_35 *v9;
    uint64_t v10, v11, v12, v14, v19;
    bool v13;
    uint16_t v17;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[760];
    uint64_t local_128;
    uint8_t local_120[20];

    v1 = (void *)a2->f0x108_64;
    if (v1 != NULL) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x0_64 + (*(uint32_u *)v1 & 0x1ffff) * v2->f0x8_32 + 156);
        v4 = *(uint128_t *)(((char *)(sub_144f01400(v3))) + 1376);
        v5 = this->f0x20_32;
        v6 = (struct s_142ce7720_33 *)sub_144fdf400(v3);
        if (v6 != NULL) {
            v7 = (struct s_142ce7720_34 *)sub_1439c0950(((struct s_140003340_34 *)(v6->f0x3b0_64)), ((struct s_140003340_34 *)(v6->f0x3d0_64)));
            if (v7 != NULL) {
                v5 = v7->f0x164_32;
            }
        }
        v8 = *(uint128_t *)&g_14a954e40;
        local_4f8 = v4;
        local_4e8 = v8;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4d8))->ctor(((struct s_140007b80_0 *)(&local_4e8)), &local_4f8);
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_4d8[756] = v5;
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = v9->f0x20_64;
            v13 = v10 == v12;
            v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
            if (v10 == v12) {
                v9->f0x10_32 = v9->f0x10_32 + 1;
                v14 = v9->f0x28_64 + v11;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
                v15 = (void *)v9->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v16);
                }
                ((struct class_146414ec0 *)((struct class_146414ec0 *)v16))->ctor_21(((struct s_145800d60_1 *)(local_4d8)));
                *(ptr_u *)local_4d8 = (void *)&g_1466e1680;
                v17 = *(uint16_u *)&local_120[18];
                if (v17 != 0) {
                    v18 = *(ptr_u *)&local_120[8];
                    v19 = 0;
                    do {
                        v20 = ((char *)(v18)) + v19;
                        v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)v20));
                        if (v21 != NULL) {
                            sub_1450cb0e0(v21, v20);
                        }
                        v19 = v19 + 8;
                        *(uint64_u *)v20 = 0;
                    } while ((uint32_t)v17 << 3 != v19);
                    if (v18 != NULL) {
                        sub_144d9c130(((uint64_t)(v18)));
                    }
                }
                v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_120));
                if (v22 != NULL) {
                    sub_1450cb0e0(v22, local_120);
                }
                *(uint64_u *)local_120 = 0;
                v23 = (struct s_1450cb0e0_0 *)local_128;
                if (v23 == NULL) {
                    return (uint64_t)v16;
                }
                sub_1450cb0e0(v23, &local_128);
                return (uint64_t)v16;
            }
            v10 = v13 ? v10 : v12;
        }
        __trap("bp");
    }
    return 0;
}
