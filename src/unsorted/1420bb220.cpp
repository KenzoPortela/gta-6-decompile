#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bb220.h"
#include "unsorted/1400773e0.h"

void *class_1466c7160::sub_1420bb220()
{
    void *v1, *v4, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5, v6;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = *(ptr_u *)v4;
            if ((uint8_t)VCALL(v7, 17)(v7)   != 0) break;
            if (v6 == 8) {
                v4 = ((char *)(v1)) + v5;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v6 = v6 - 8;
        }
        v1 = (void *)this->f0x18_64;
        v3 = this->f0x14_32;
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        v8 = *(ptr_u *)v4;
    } else {
        v8 = NULL;
    }
    return v8;
}
