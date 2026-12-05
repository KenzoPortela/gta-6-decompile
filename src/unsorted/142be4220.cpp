#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be4220.h"
#include "unsorted/14010a790.h"

uint64_t class_1463d19d0::vf9(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a2 - 4;
    if (v1 <= 6) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((a3 == 4) | (a3 == 1));
    }
    if ((uint32_t)a2 != 3) {
        return 0;
    }
    return this->vt->vf34(this, a3);
}
