#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be41f0.h"
#include "unsorted/14010a790.h"

uint64_t class_1463d19d0::vf8(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a2 - 4;
    if (v1 <= 6) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((a3 & 0xfffffffb) == 8);
    }
    if ((uint32_t)a2 != 3) {
        return 0;
    }
    return this->vt->vf33(this, a3);
}
