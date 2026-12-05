#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d39150.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/142d2b080.h"
#include "unsorted/144dd7160.h"

void class_1463734b0::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t rbp;
    uint32_t v1, v2;
    uint128_t v3, v4;

    v1 = a5;
    v2 = (rbp & 0xffffffffffffff00) | (uint8_t)(sub_144dd7510(a2->f0x9c_32) != 0);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xbea14366,   &v3);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x84addb40,   &v4);
    this->vt->vf36(this, a2, a3, v2, (uint32_t)v3, (uint32_t)v4, v1);
    return;
}
