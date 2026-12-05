#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f97000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"

struct s_1402c5990_0 *class_146208640::vf125(struct s_1402c5990_0 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_141f97000_33 *v2;
    uint32_t v3;

    if ((uint16_t)(a3 >> 32) == 0xfffe) {
        a2->f0x0_64 = 0xffffffff00000000;
        return a2;
    }
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a3 >> 16)) {
        a2->f0x0_64 = 0xffffffff00000000;
        return a2;
    }
    v2 = ((struct s_141f97000_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        a2->f0x0_64 = 0xffffffff00000000;
        return a2;
    }
    if ((uint8_t)VCALL(v2, 22)(v2, (uint32_t)a3 >> 16)   != 0 && v2->f0x1a8_64 == this->f0x1a8_64) {
        a2->f0x4_16 = (uint16_t)(a3 >> 32);
        a2->f0x6_16 = 0xffff;
        v3 = this->f0x10_32;
        if (v3 == 0) {
            a2->f0x0_32 = 1;
            return a2;
        }
        a2->f0x0_32 = v3;
        return a2;
    }
    a2->f0x0_64 = 0xffffffff00000000;
    return a2;
}
