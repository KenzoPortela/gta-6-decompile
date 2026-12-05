#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ad420.h"
#include "unsorted/14088add0.h"

int8_t sub_1455ad420(struct s_1455ad420_0 *a1, struct s_1455ad420_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    bool v3;

    a1->f0x10_32 = a2->f0x10_32;
    v1 = a2->f0x3e90_32;
    a1->f0x8_32 = v1;
    v2 = (a1->f0x18_8 & 0xfd) | (((~v1 & 0x1ffff) != 0) << 1);
    a1->f0x18_8 = v2;
    a1->f0x0_32 = a2->f0x3df4_32;
    a1->f0x4_32 = a2->f0x3e04_32;
    a1->f0xc_32 = a2->f0x3df8_32;
    v3 = a2->f0x3de0_32 != 0;
    a1->f0x18_8 = (v2 & 0xfe) | v3;
    a1->f0x14_32 = a2->f0x3e0c_32;
    return v3;
}
