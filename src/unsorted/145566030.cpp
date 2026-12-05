#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145566030.h"
#include "unsorted/14003bf10.h"
#include "unsorted/144e929d0.h"

uint64_t class_146505270::vf13(uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    if ((*(uint32_u *)(this->f0x38_64 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1) {
        return ((uint64_t)(sub_144e929d0(a2)));
    }
    return 0;
}
