#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144389010.h"
#include "unsorted/14001bb90.h"

uint64_t class_1465ea650::vf22()
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x38_64 == 0) {
        return 0;
    }
    if (this->f0x40_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1)   != 0) {
            v2 = (void *)this->f0x38_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 12))(v2)   != 0) {
                v3 = (void *)this->f0x40_64;
                return VCALL(v3, 22)(v3);
            }
        }
    }
    return 0;
}
