#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457a8d0.h"
#include "unsorted/14225be70.h"
#include "unsorted/14457a6e0.h"

void class_146633390::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v18, *v21, *v23;
    struct s_14457a8d0_32 *v4;
    int32_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v24;
    uint32_t v13, v15, v17, v19, v20, v22, v25;
    uint8_t local_70[48];
    uint8_t local_40[8];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_70 = v3;
    *(uint64_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = a3;
    *(uint32_u *)&local_70[24] = 0;
    *(uint128_u *)&local_70[32] = 0;
    VCALL(v3, 1)(v3, local_70);
    v4 = (struct s_14457a8d0_32 *)this->f0x8_64;
    VCALL(v4, 5)(v4, local_40);
    v5 = this->f0x1c_32;
    v6 = *(uint32_u *)&local_40[4];
    v7 = this->f0x14_32;
    v8 = this->f0x18_32;
    v9 = *(uint32_u *)local_40;
    v10 = this->f0x10_32;
    if (((v9 >= v10) & (v6 >= v7) & ((v5 | v8) > -1)) != 1) {
        return;
    }
    v11 = v9 < v8 ? v9 : v8;
    v12 = ~(v7 >> 31) & v7;
    v13 = this->f0x20_32;
    v14 = v6 < v5 ? v6 : v5;
    v15 = *(uint8_t *)(this->f0x8_64 + 80) != 0 ? v13 : v13 | 0xff000000;
    if (v12 >= v14) {
        return;
    }
    v16 = ~(v10 >> 31) & v10;
    if (v16 >= v11) {
        v17 = v12;
        for (;;) {
            v18 = *(ptr_u *)local_70;
            VCALL(v18, 2)(v18, local_70, v17);
            v19 = v17 + 1;
            if ((uint32_t)v14 == v19) {
                return;
            }
            v17 = v19;
        }
    }
    v20 = v12;
    do {
        v21 = *(ptr_u *)local_70;
        VCALL(v21, 2)(v21, local_70, v20);
        v22 = v16;
        do {
            v23 = *(ptr_u *)local_70;
            VCALL(v23, 3)(v23, local_70, v22, v15);
            v24 = v22 + 1;
            v22 = v24;
        } while ((int32_t)v22 < v11);
        v25 = v20 + 1;
        v20 = v25;
    } while (v20 != (uint32_t)v14);
    return;
}
