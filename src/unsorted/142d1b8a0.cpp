#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d1b8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400686d0.h"
#include "unsorted/14012afe0.h"
#include "unsorted/140731720.h"
#include "unsorted/140826460.h"
#include "unsorted/141c38c50.h"
#include "unsorted/141c38d10.h"
#include "unsorted/142d19770.h"
#include "unsorted/142d19940.h"
#include "unsorted/142d19bc0.h"
#include "unsorted/142d1b590.h"
#include "unsorted/143a94d10.h"
#include "unsorted/143aa1120.h"
#include "unsorted/1446a0590.h"
#include "unsorted/1446a9680.h"
#include "unsorted/1453a7680.h"

void class_1463766a0::vf18(void *a2, struct s_142d19770_2 *a3)
{
    uint16_t v1, v7;
    uint64_t v2, v14, v16, v19;
    struct s_1453a7b60_0 *v3;
    uint32_t v4, v5, v12;
    struct s_1446a0f30_0 *v6;
    void *v8, *v10, *v11, *v18;
    v256_t v9;
    int32_t v13, v15, v21;
    uint8_t v17;
    struct s_143aa1120_3 *v20;
    uint128_t local_268;
    uint8_t local_258[32];
    uint8_t local_238[417];

    v1 = a3->f0xa_16;
    v2 = *(uint64_u *)a2 + 0x2a070;
    v3 = ((struct s_140068730_0 *)(*(ptr_u *)v2));
    v4 = (uint32_t)sub_1453a7b60(v3) + v1;
    if (v4 > v1) {
        sub_142d19940(a3, v4, a3->f0x8_16);
        v3 = ((struct s_140068730_0 *)(*(ptr_u *)v2));
    }
    if ((int32_t)sub_1453a7b60(v3) < 1) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = (struct s_1446a0f30_0 *)sub_1453a7bd0(v3, v5);
        if (v6 == NULL) goto continue_b14;
        if ((uint8_t)sub_1446a0f30(v6) == 0) goto continue_b14;
        ((struct class_1465283b0 *)((struct class_1465283b0 *)local_258))->ctor();
        v7 = a3->f0x8_16;
        v8 = (void *)a3->f0x0_64;
        a3->f0x8_16 = v7 + 1;
        v9 = *(v256_u *)local_238;
        v10 = ((char *)(v8)) + (uint64_t)v7 * 464;
        *(v256_u *)(((char *)(v10)) + 64) = *(v256_u *)&local_238[32];
        *(v256_u *)(((char *)(v10)) + 32) = v9;
        *(uint128_t *)(((char *)(v10)) + 96) = *(uint128_t *)&local_238[64];
        *(uint128_t *)(((char *)(v10)) + 112) = *(uint128_t *)&local_238[80];
        *(uint128_t *)(((char *)(v10)) + 128) = *(uint128_t *)&local_238[96];
        *(uint32_u *)(((char *)(v10)) + 16) = *(uint32_u *)&local_258[16];
        v11 = ((char *)(v10)) + 448;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
        v12 = *(uint32_u *)&local_238[259];
        *(uint32_u *)(((char *)(v10)) + 288) = *(uint32_u *)&local_238[256];
        *(uint32_u *)(((char *)(v10)) + 291) = v12;
        if ((void *)v10 != local_258) {
            v13 = *(uint32_u *)&local_238[240];
            *(uint32_u *)(((char *)(v10)) + 272) = v13;
            if (v13 != 0) {
                v14 = 0;
                do {
                    *(uint128_t *)(((char *)(v10)) + 144 + v14) = *(uint128_t *)(local_238 + v14 + 112);
                    v14 = v14 + 16;
                } while ((uint64_t)((int64_t)v13 << 4) != v14);
            }
            v15 = *(uint32_u *)&local_238[400];
            *(uint32_u *)(((char *)(v10)) + 432) = v15;
            if (v15 != 0) {
                v16 = 0;
                do {
                    *(v256_u *)(((char *)(v10)) + 304 + v16) = *(v256_u *)(local_238 + v16 + 272);
                    v16 = v16 + 32;
                } while ((uint64_t)((int64_t)v15 << 5) != v16);
            }
        }
        v17 = (*(uint8_t *)v11 & 0xfe) | (*(uint8_t *)&local_238[416] & 1);
        *(uint8_t *)v11 = v17;
        *(uint8_t *)v11 = (v17 & 0xfb) | (*(uint8_t *)&local_238[416] & 4);
        ((struct class_1465283b0 *)((struct class_1465283b0 *)local_258))->dtor();
        v18 = (void *)((uint64_t)((uint32_t)a3->f0x8_16 - 1) * 464 + a3->f0x0_64);
        sub_1446a9680(&local_238[16], v6);
        *(uint64_u *)local_258 = 0x3f800000;
        *(uint64_u *)&local_258[8] = 0;
        *(uint64_u *)&local_258[16] = 0x3f80000000000000;
        *(uint64_u *)&local_258[24] = 0;
        *(uint64_u *)local_238 = 0;
        *(uint64_u *)&local_238[8] = 0x3f800000;
        v19 = sub_142d19bc0(this->f0x28_8);
        v20 = (struct s_143aa1120_3 *)((struct class_14669c1d0 *)((struct class_14669c1d0 *)this))->sub_140731720();
        local_268 = u128(0x4000000040000000, 0x4000000040000000);
        sub_143aa1120(((struct s_143aa1120_0 *)(v18)), local_258, &local_268, v20, (uint32_t)v19);
    continue_b14:
        v3 = ((struct s_140068730_0 *)(*(ptr_u *)v2));
        v21 = v5 + 1;
        if (v21 < (int32_t)sub_1453a7b60(v3)) {
            v5 = v21;
        } else {
            break;
        }
    }
    return;
}
