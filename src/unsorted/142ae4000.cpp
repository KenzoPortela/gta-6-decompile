#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae4000.h"
#include "unsorted/140656600.h"

void class_1463246b0::vf26(uint64_t a2, uint32_t a3)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3;
    uint32_t v4, v6, v7;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            v7 = (uint32_t)VCALL(v5, 25)(v5)   + v4;
            if (v7 > a3) {
                VCALL(v5, 26)(v5, a2, a3 - v4); return;
            }
            v6 = v7;
        }
        v3 = v3 + 8;
        v4 = v6;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}
