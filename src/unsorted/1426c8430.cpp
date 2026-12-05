#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c8430.h"
#include "unsorted/1426b9210.h"

int32_t class_14628bfd0::vf55()
{
    uint32_t v1;

    if (this->f0x138_32 == 0) {
        v1 = 105;
    } else if (this->f0x140_8 != 1) {
        v1 = 105;
    } else {
        v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v1;
}
