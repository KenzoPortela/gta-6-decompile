#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457f070.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1413367a0.h"
#include "unsorted/14457ee70.h"

void class_1466338a0::vf7(void *a2, struct s_140724e30_0 *a3, void *a4)
{
    struct s_1413367a0_0 *v1;
    void *v2, *v3, *v4, *v5, *v7, *v8, *v11, *v12, *v14, *v24, *v25;
    uint64_t v6, v23;
    int32_t v9, v26;
    uint32_t v10, v13, v15, v16, v18, v19, v20, v21;
    uint8_t v17;
    bool v22;
    uint8_t local_10c[4];
    uint8_t local_108[16];
    uint8_t local_f0[8];
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = ((struct s_140724e30_0 *)(*(ptr_u *)a4));
    sub_1413367a0(a3, 0, ((struct s_1413367a0_2 *)(local_68)));
    sub_1413367a0(v1, 0, ((struct s_1413367a0_2 *)(local_88)));
    *(uint128_t *)local_108 = 0;
    *(uint32_u *)this->f0x48_64 = 0;
    if ((uint8_t)this->vt->vf9(this, local_108, local_f0)   == 0) {
        return;
    }
    v2 = *(ptr_u *)a2;
    v3 = (void *)VCALL(v2, 37)(v2);
    v4 = (void *)VCALL(v3, 18)(v3);
    *(ptr_u *)local_b8 = v4;
    *(uint64_u *)&local_b8[8] = 0;
    *(ptr_u *)&local_b8[16] = a3;
    *(uint32_u *)&local_b8[24] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    VCALL(v4, 1)(v4, local_b8);
    v5 = *(ptr_u *)a2;
    v6 = *(uint64_u *)a4;
    v7 = (void *)VCALL(v5, 37)(v5);
    v8 = (void *)VCALL(v7, 18)(v7);
    *(ptr_u *)local_e8 = v8;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = v6;
    *(uint32_u *)&local_e8[24] = 0;
    *(uint128_u *)&local_e8[32] = 0;
    VCALL(v8, 1)(v8, local_e8);
    v9 = *(uint32_u *)&local_108[4];
    if (v9 >= *(int32_u *)&local_108[12]) {
        return;
    }
    v10 = v9;
    do {
        v11 = *(ptr_u *)local_b8;
        VCALL(v11, 2)(v11, local_b8, v10);
        v12 = *(ptr_u *)local_e8;
        VCALL(v12, 2)(v12, local_e8, v10 - *(uint32_u *)&local_f0[4]);
        v13 = *(uint32_u *)local_108;
        for (;;) {
            if ((int32_t)v13 >= *(int32_u *)&local_108[8]) break;
            v14 = *(ptr_u *)local_e8;
            VCALL(v14, 5)(v14, local_10c, local_e8, v13 - *(uint32_u *)local_f0);
            v15 = this->f0x30_32;
            v16 = *(uint32_u *)local_10c;
            if (v15 > 5) {
                v17 = 0;
            } else {
                v18 = this->f0x3c_32;
                v19 = this->f0x34_32 & v18;
                v20 = v18 & v16;
                switch ((uint64_t)v15) {
                case 0:
                    v17 = v20 < v19;
                    break;
                case 1:
                    v17 = v20 <= v19;
                    break;
                case 2:
                    v17 = v20 > v19;
                    break;
                case 3:
                    v17 = v20 >= v19;
                    break;
                case 4:
                    v17 = v20 == v19;
                    break;
                case 5:
                    v17 = v20 != v19;
                    break;
                default:
                    __unreachable();
                }
            }
            if (*(uint8_t *)(this->f0x10_64 + 80) != 0) {
                v21 = v16;
            } else {
                *(uint8_t *)&local_10c[3] = 255;
                v21 = *(uint32_u *)local_10c;
            }
            v22 = v17 == 0;
            if (!v22) {
                v21 = this->f0x38_32;
            }
            v23 = *(uint8_t *)(this->f0x8_64 + 80) != 0 ? v21 : v21 | 0xff000000;
            if (((this->f0x40_8 | v17) & 1) == 0) goto continue_b22;
            if (!v22) {
                v24 = (void *)this->f0x48_64;
                *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
            }
            v25 = *(ptr_u *)local_b8;
            VCALL(v25, 3)(v25, local_b8, v13, v23);
        continue_b22:
            v13 = v13 + 1;
        }
        v26 = v10 + 1;
        v10 = v26;
    } while ((int32_t)v10 < *(int32_u *)&local_108[12]);
    return;
}
