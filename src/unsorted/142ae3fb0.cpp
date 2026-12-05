#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae3fb0.h"
#include "unsorted/140656600.h"

int32_t class_1463246b0::vf25()
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = VCALL(v5, 25)(v5);
            }
            v2 = v2 + (uint32_t)v6;
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
    }
    return v2;
}
