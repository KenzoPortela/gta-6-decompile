#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ca440.h"
#include "unsorted/1440ca400.h"

void class_1465a47a0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = (uint64_t)this + (uint64_t)v1 * 24 + 56;
        do {
            *(uint128_u *)v2 = 0;
            *(uint32_u *)(v2 + 16) = 0xffffffff;
            v2 = v2 + 24;
        } while (v2 != (uint64_t)this + (uint64_t)a2 * 24 + 56);
    }
    this->f0x34_32 = a2;
    return;
}
