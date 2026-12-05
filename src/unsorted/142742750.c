#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142742750.h"
#include "unsorted/140b870b0.h"

uint64_t sub_142742750(struct s_142742750_0 *a1, uint32_t a2)
{
    uint16_t v1;

    v1 = a1->f0x128_16;
    if (v1 <= a2) {
        return   v1;
    }
    *(uint32_u *)(a1->f0x120_64 + ((uint64_t)a2 << 2)) = 0x1ffff;
    return ((uint64_t (*)(FD_ANYARGS))sub_140b87220)(a1);
}
