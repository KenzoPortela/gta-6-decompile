#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457b630.h"
#include "unsorted/14457b4c0.h"

void class_1466334d0::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v6, *v8, *v9;
    int32_t v4, v10;
    uint32_t v5, v7;
    uint32_t local_64;
    uint8_t local_60[48];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_60 = v3;
    *(uint64_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[16] = a3;
    *(uint32_u *)&local_60[24] = 0;
    *(uint128_u *)&local_60[32] = 0;
    VCALL(v3, 1)(v3, local_60);
    v4 = this->f0x14_32;
    if (v4 >= (int32_t)this->f0x1c_32) {
        return;
    }
    v5 = v4;
    do {
        v6 = *(ptr_u *)local_60;
        VCALL(v6, 2)(v6, local_60, v5);
        v7 = this->f0x10_32;
        for (;;) {
            if ((int32_t)v7 >= (int32_t)this->f0x18_32) break;
            v8 = *(ptr_u *)local_60;
            v9 = (void *)this->f0x20_64;
            VCALL(v8, 5)(v8, &local_64, local_60, v7);
            VCALL(v9, 3)(v9, local_64);
            v7 = v7 + 1;
        }
        v10 = v5 + 1;
        v5 = v10;
    } while ((int32_t)v5 < (int32_t)this->f0x1c_32);
    return;
}
