#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0db00.h"
#include "unsorted/140005970.h"
#include "unsorted/1404320e0.h"
#include "unsorted/1409f22f0.h"

int8_t class_1465e35e0::vf12(struct s_1409f2300_32 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a2->f0xe0_32 != this->f0xe0_32) {
        v1 = 0;
    } else {
        v2 = sub_140005970(((uint64_t)this & 0xffffffffffffff00) | a2->f0xe4_8);
        v3 = sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0xe4_8);
        v1 = (uint8_t)v3 ^ (uint8_t)v2 ^ 1;
    }
    return v1;
}
