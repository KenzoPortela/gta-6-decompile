#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f95e00.h"
#include "unsorted/14003bf10.h"
#include "unsorted/144e89be0.h"

void class_146505270::vf8(uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = this->f0x38_64 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
    sub_144e89be0(a2); return;
}
