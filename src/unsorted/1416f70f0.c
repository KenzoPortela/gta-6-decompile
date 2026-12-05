#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f70f0.h"
#include "unsorted/1403441f0.h"
#include "unsorted/140bccab0.h"
#include "unsorted/1416f7250.h"
#include "unsorted/1416f7280.h"

void sub_1416f70f0(uint64_t a1, uint64_t a2, struct s_1416f7100_2 *a3, void *a4)
{
    sub_1416f7100(a1, a2, a3, a4); return;
}

void sub_1416f7100(uint64_t a1, uint64_t a2, struct s_1416f7100_2 *a3, void *a4)
{
    v256_t v1, v2;
    uint64_t v3, v5, v10, v11, v13, v17, v18, v20, v21;
    uint8_t v4, v6, v8, v9, v15, v23;
    uint16_t v7, v16;
    void *v12, *v22;
    uint32_t v14, v19, v24, v25;
    uint8_t local_90[24];
    uint8_t local_78[56];

    v1 = *(v256_u *)a4;
    v2 = *(v256_u *)(a4 + 24);
    *(uint64_u *)&local_90[16] = a2;
    *(uint64_u *)&local_90[8] = a1;
    *(v256_u *)&local_78[24] = v2;
    *(v256_u *)local_78 = v1;
    XGCreateTextureComputer(local_78, local_90,   &v3);
    v4 = a3->f0x7_8;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    v6 = (uint8_t)(v5 - 70) < 15;
    v7 = a3->f0x4_16;
    v8 = (uint8_t)(v5 - 94) < 6;
    v9 = a3->f0x6_8;
    if (((v9 != 3) & (v7 == 0)) != 0) {
        v10 = (__clobbered_rdx & 0xffffffffffffff00) | v6;
        v11 = (__clobbered_r8 & 0xffffffffffffff00) | v8;
        v12 = *(ptr_u *)local_90;
        VCALL(v12, 1)(v12, v10, v11);
        return;
    }
    v10 = (__clobbered_rdx & 0xffffffffffffff00) | a3->f0xa_8;
    v13 = 0;
    v14 = 0;
    v15 = v9;
    v16 = v7;
    for (;;) {
        if ((uint8_t)v10 == 0) {
            v10 = 0;
            v11 = 0;
        } else {
            v17 = 0;
            do {
                v18 = v13 + (uint32_t)v17;
                v19 = shl32((uint32_t)sub_1416f7250(a3->f0x0_16, a3->f0x7_8, v17), (uint8_t)((v6 | v8 | ((uint8_t)(v4 - 121) < 4)) << 1));
                v20 = sub_1416f7280(a3, (uint8_t)v17);
                v21 = sub_140bccab0(a3, (uint32_t)v17, v14);
                v22 = *(ptr_u *)local_90;
                VCALL(v22, 8)(v22, *(uint64_u *)&local_90[8], 0, (uint32_t)v18, (uint32_t)v21 + *(uint64_u *)&local_90[16], v19, (uint32_t)v20);
                v23 = a3->f0xa_8;
                v24 = (uint32_t)v17 + 1;
                v17 = v24;
            } while (v24 < v23);
            v15 = a3->f0x6_8;
            v16 = a3->f0x4_16;
            v10 = v23;
            v13 = (uint32_t)(v18 + 1);
            v11 = v24;
        }
        if (v15 == 3) break;
        v25 = v14 + 1;
        if (v25 >= v16) {
            v11 = v16;
            break;
        }
        v14 = v25;
    }
    v12 = *(ptr_u *)local_90;
    VCALL(v12, 1)(v12, v10, v11);
    return;
}
