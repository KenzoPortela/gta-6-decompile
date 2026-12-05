#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f8970.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1443f8900.h"
#include "unsorted/144dc06c0.h"

int8_t class_146618d30::vf4(struct s_1443f8970_1 *a2)
{
    struct s_1443f8970_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1443f8970_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144dc06c0(v1->f0x90_32);
        v2 = (uint32_t)v3 < this->f0x10_32;
    }
    return v2;
}
