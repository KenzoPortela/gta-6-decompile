#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426afad0.h"
#include "unsorted/1406768f0.h"
#include "unsorted/140be7770.h"

void class_14651fbb0::vf2()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;
    v256_t v5;

    v1 = this->f0x14c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 300) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x14c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    this->f0x14c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 264) = v5;
    this->f0x128_16 = 16;
    return;
}
