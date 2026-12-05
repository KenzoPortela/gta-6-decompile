#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df3fa0.h"
#include "unsorted/1400773e0.h"

void *class_1466c7160::sub_145df3fa0()
{
    void *v1, *v4, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v5, v7;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = v1;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)v4;
            if ((uint8_t)VCALL(v6, 17)(v6)   != 0) break;
            if (v5 == 8) {
                v4 = ((char *)(v1)) + v3;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
        v1 = (void *)this->f0x18_64;
        v7 = this->f0x14_32;
    } else {
        v7 = 0;
        v4 = v1;
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v7 << 3)) {
        v8 = *(ptr_u *)v4;
    } else {
        v8 = NULL;
    }
    return v8;
}
