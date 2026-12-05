#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457c260.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1413367a0.h"
#include "unsorted/14457c030.h"

void class_1466335c0::vf7(void *a2, struct s_140724e30_0 *a3, void *a4)
{
    struct s_1413367a0_0 *v1;
    void *v2, *v3, *v4, *v5, *v7, *v8, *v11, *v12, *v14, *v16, *v24;
    uint64_t v6, v15;
    int32_t v9, v25;
    uint32_t v10, v13, v17, v18, v20, v21, v22, v23;
    bool v19;
    uint8_t local_124[4];
    uint8_t local_120[8];
    uint8_t local_118[16];
    uint8_t local_100[8];
    uint8_t local_f8[48];
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = ((struct s_140724e30_0 *)(*(ptr_u *)a4));
    sub_1413367a0(a3, 0, ((struct s_1413367a0_2 *)(local_78)));
    sub_1413367a0(v1, 0, ((struct s_1413367a0_2 *)(local_98)));
    *(uint128_t *)local_118 = 0;
    if ((uint8_t)this->vt->vf9(this, local_118, local_100)   == 0) {
        return;
    }
    v2 = *(ptr_u *)a2;
    v3 = (void *)VCALL(v2, 37)(v2);
    v4 = (void *)VCALL(v3, 18)(v3);
    *(ptr_u *)local_c8 = v4;
    *(uint64_u *)&local_c8[8] = 0;
    *(ptr_u *)&local_c8[16] = a3;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint128_u *)&local_c8[32] = 0;
    VCALL(v4, 1)(v4, local_c8);
    v5 = *(ptr_u *)a2;
    v6 = *(uint64_u *)a4;
    v7 = (void *)VCALL(v5, 37)(v5);
    v8 = (void *)VCALL(v7, 18)(v7);
    *(ptr_u *)local_f8 = v8;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = v6;
    *(uint32_u *)&local_f8[24] = 0;
    *(uint128_u *)&local_f8[32] = 0;
    VCALL(v8, 1)(v8, local_f8);
    v9 = *(uint32_u *)&local_118[4];
    if (v9 >= *(int32_u *)&local_118[12]) {
        return;
    }
    v10 = v9;
    do {
        v11 = *(ptr_u *)local_c8;
        VCALL(v11, 2)(v11, local_c8, v10);
        v12 = *(ptr_u *)local_f8;
        *(uint32_u *)&local_120[4] = v10;
        VCALL(v12, 2)(v12, local_f8, v10 - *(uint32_u *)&local_100[4]);
        v13 = *(uint32_u *)local_118;
        for (;;) {
            if ((int32_t)v13 >= *(int32_u *)&local_118[8]) break;
            v14 = *(ptr_u *)local_c8;
            v15 = v13;
            VCALL(v14, 5)(v14, local_120, local_c8, v15);
            v16 = *(ptr_u *)local_f8;
            VCALL(v16, 5)(v16, local_124, local_f8, v13 - *(uint32_u *)local_100);
            if (*(uint8_t *)(this->f0x10_64 + 80) != 0) {
                v17 = *(uint8_t *)&local_124[3];
            } else {
                v17 = 255;
            }
            v18 = this->f0x3c_32;
            v19 = *(uint8_t *)(this->f0x8_64 + 80) == 0;
            if (v19) {
                v20 = 255;
            } else {
                v20 = *(uint8_t *)&local_120[3];
            }
            v21 = this->f0x38_32;
            v22 = this->f0x30_32;
            v23 = this->f0x34_32;
            v24 = *(ptr_u *)local_c8;
            VCALL(v24, 3)(v24, local_c8, v15, (uint8_t)(((256 - v21) * *(uint8_t *)local_120 + *(uint8_t *)local_124 * v21) >> 8) | (v19 ? 0xff000000 : (((256 - v18) * v20 + v17 * v18) << 16) & 0xff000000) | (((256 - v23) * *(uint8_t *)&local_120[1] + *(uint8_t *)&local_124[1] * v23) & 0xff00) | ((((256 - v22) * *(uint8_t *)&local_120[2] + *(uint8_t *)&local_124[2] * v22) << 8) & 0xff0000));
            v13 = v13 + 1;
        }
        v25 = *(uint32_u *)&local_120[4] + 1;
        v10 = v25;
    } while ((int32_t)v10 < *(int32_u *)&local_118[12]);
    return;
}
