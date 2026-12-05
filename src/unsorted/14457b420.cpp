#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457b420.h"
#include "unsorted/14457b2b0.h"

void class_146633480::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint32_t local_4c;
    uint8_t local_48[48];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_48 = v3;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = a3;
    *(uint32_u *)&local_48[24] = 0;
    *(uint128_u *)&local_48[32] = 0;
    VCALL(v3, 1)(v3, local_48);
    v4 = *(ptr_u *)local_48;
    VCALL(v4, 2)(v4, local_48, this->f0x14_32);
    if (this->f0x18_64 != 0) {
        v5 = *(ptr_u *)local_48;
        VCALL(v5, 5)(v5, &local_4c, local_48, this->f0x10_32);
        *(uint32_u *)this->f0x18_64 = local_4c;
    }
    return;
}
