#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d1c2a0.h"
#include "unsorted/140067d10.h"
#include "unsorted/14012afe0.h"
#include "unsorted/140358ae0.h"
#include "unsorted/14072fa90.h"
#include "unsorted/14072fac0.h"
#include "unsorted/140731720.h"
#include "unsorted/140826460.h"
#include "unsorted/141c38c50.h"
#include "unsorted/141c38d10.h"
#include "unsorted/142d19770.h"
#include "unsorted/142d19940.h"
#include "unsorted/142d19bc0.h"
#include "unsorted/142d1c100.h"
#include "unsorted/143a94d10.h"
#include "unsorted/143aa1120.h"
#include "unsorted/144ef36c0.h"

void class_1463764a0::vf18(void *a2, struct s_142d19770_2 *a3)
{
    struct s_142d1c2a0_32 *v1;
    uint128_t v2, v21, v23;
    uint16_t v3, v8;
    uint32_t v4, v5, v13;
    struct s_144ef3e20_0 *v6;
    uint64_t v7, v15, v17, v24;
    void *v9, *v11, *v12, *v20;
    v256_t v10, v19;
    int32_t v14, v16, v26;
    uint8_t v18;
    struct class_14669c1d0 *v22;
    struct s_143aa1120_3 *v25;
    uint64_t local_250;
    uint128_t local_248;
    uint8_t local_238[449];

    v1 = ((struct s_140358ae0_32 *)(*(ptr_u *)a2));
    v2 = this->f0x3c_32;
    local_250 = (uint64_t)this;
    v3 = a3->f0xa_16;
    v4 = (uint32_t)sub_14072fa90(((void *)(v1->f0x2a070_64))) + v3;
    if (v4 > a3->f0xa_16) {
        sub_142d19940(a3, v4, a3->f0x8_16);
    }
    if ((int32_t)sub_14072fa90(((void *)(v1->f0x2a070_64))) < 1) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = (struct s_144ef3e20_0 *)sub_14072fc80(v1->f0x2a070_64, v5);
        if (v6 == NULL) goto continue_b14;
        v7 = ((uint64_t)(sub_144ef3e20(v6)));
        if (v7 == 0) goto continue_b14;
        ((struct class_1465283b0 *)((struct class_1465283b0 *)local_238))->ctor();
        v8 = a3->f0x8_16;
        v9 = (void *)a3->f0x0_64;
        a3->f0x8_16 = v8 + 1;
        v10 = *(v256_u *)&local_238[32];
        v11 = ((char *)(v9)) + (uint64_t)v8 * 464;
        *(v256_u *)(((char *)(v11)) + 64) = *(v256_u *)&local_238[64];
        *(v256_u *)(((char *)(v11)) + 32) = v10;
        *(uint128_t *)(((char *)(v11)) + 96) = *(uint128_t *)&local_238[96];
        *(uint128_t *)(((char *)(v11)) + 112) = *(uint128_t *)&local_238[112];
        *(uint128_t *)(((char *)(v11)) + 128) = *(uint128_t *)&local_238[128];
        *(uint32_u *)(((char *)(v11)) + 16) = *(uint32_u *)&local_238[16];
        v12 = ((char *)(v11)) + 448;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
        v13 = *(uint32_u *)&local_238[291];
        *(uint32_u *)(((char *)(v11)) + 288) = *(uint32_u *)&local_238[288];
        *(uint32_u *)(((char *)(v11)) + 291) = v13;
        if ((void *)v11 != local_238) {
            v14 = *(uint32_u *)&local_238[272];
            *(uint32_u *)(((char *)(v11)) + 272) = v14;
            if (v14 != 0) {
                v15 = 0;
                do {
                    *(uint128_t *)(((char *)(v11)) + 144 + v15) = *(uint128_t *)(&local_238[32] + v15 + 112);
                    v15 = v15 + 16;
                } while ((uint64_t)((int64_t)v14 << 4) != v15);
            }
            v16 = *(uint32_u *)&local_238[432];
            *(uint32_u *)(((char *)(v11)) + 432) = v16;
            if (v16 != 0) {
                v17 = 0;
                do {
                    *(v256_u *)(((char *)(v11)) + 304 + v17) = *(v256_u *)(&local_238[32] + v17 + 272);
                    v17 = v17 + 32;
                } while ((uint64_t)((int64_t)v16 << 5) != v17);
            }
        }
        v18 = (*(uint8_t *)v12 & 0xfe) | (*(uint8_t *)&local_238[448] & 1);
        *(uint8_t *)v12 = v18;
        *(uint8_t *)v12 = (v18 & 0xfb) | (*(uint8_t *)&local_238[448] & 4);
        ((struct class_1465283b0 *)((struct class_1465283b0 *)local_238))->dtor();
        v19 = *(v256_u *)(v7 + 64);
        v20 = (void *)((uint64_t)((uint32_t)a3->f0x8_16 - 1) * 464 + a3->f0x0_64);
        *(v256_u *)&local_238[16] = *(v256_u *)(v7 + 80);
        *(v256_u *)local_238 = v19;
        v21 = *(uint128_t *)(v7 + 112);
        v22 = (struct class_14669c1d0 *)local_250;
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_238[48] = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21);
        v24 = sub_142d19bc0(v22->f0x28_8);
        v25 = (struct s_143aa1120_3 *)((struct class_14669c1d0 *)(v22))->sub_140731720();
        local_248 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        sub_143aa1120(((struct s_143aa1120_0 *)(v20)), local_238, &local_248, v25, (uint32_t)v24);
    continue_b14:
        v26 = v5 + 1;
        if (v26 < (int32_t)sub_14072fa90(((void *)(v1->f0x2a070_64)))) {
            v5 = v26;
        } else {
            break;
        }
    }
    return;
}
