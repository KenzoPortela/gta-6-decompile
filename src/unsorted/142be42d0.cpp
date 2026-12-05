#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be42d0.h"
#include "unsorted/14010a790.h"

uint64_t class_1463d19d0::vf14(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint32_t)(a2 - 4) <= 6) {
        v1 = a3 & 0xfffffffe;
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((a3 == 1) | (v1 == 2));
    }
    if ((uint32_t)a2 != 3) {
        return 0;
    }
    return this->vt->vf13(this, a3);
}
