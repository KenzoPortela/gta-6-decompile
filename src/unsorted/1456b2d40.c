#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456b2d40.h"
#include "unsorted/140058f30.h"
#include "unsorted/140dcd960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145530cd0.h"

int32_t sub_1456b2d40(struct s_1456b2d40_0 *a1, struct s_1456b2d40_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        sub_145530cd0(a1, (uint32_t)(v1 >> 32));
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 2);
        v2 = a2->f0x0_64;
    } else {
        v2 = v1;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
