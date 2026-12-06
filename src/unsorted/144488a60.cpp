#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144488a60.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/144488a40.h"

int16_t class_146623120::vf1(uint16_t a2)
{
    struct s_144488a60_32 *v1;
    uint16_t v2;

    v1 = *(ptr_u *)(this->f0x10_64 + ((uint64_t)a2 << 3));
    v1->f0x22_16 = this->f0xe_16;
    v2 = v1->f0x20_16;
    this->f0xe_16 = v2;
    return v2;
}
