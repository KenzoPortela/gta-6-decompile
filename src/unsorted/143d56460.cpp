#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d56460.h"
#include "unsorted/143d56420.h"

void class_1465463b0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = (uint64_t)v1 << 5;
        do {
            v3 = (uint64_t)this + 56 + v2;
            *(uint128_u *)(v3 + 13) = 0;
            *(uint128_u *)v3 = 0;
            v2 = v2 + 32;
        } while ((uint64_t)a2 << 5 != v2);
    }
    this->f0x34_32 = a2;
    return;
}
