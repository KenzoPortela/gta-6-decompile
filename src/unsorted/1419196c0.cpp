#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419196c0.h"
#include "unsorted/1408f7020.h"

uint64_t class_146394710::vf17()
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = this->f0x16c_32;
    if (v1 == 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)this->f0x170_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            v2 = VCALL(v5, 22)(v5);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
    }
    return v2;
}
