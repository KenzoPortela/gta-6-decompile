#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be4370.h"
#include "unsorted/14010a790.h"

uint64_t class_1463d19d0::vf19(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a2 - 4;
    if (v1 <= 6) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(a3 == 22);
    }
    if ((uint32_t)a2 != 3) {
        return 0;
    }
    return this->vt->vf26(this, a3);
}
