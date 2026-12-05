#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d276f0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14082a380.h"
#include "unsorted/141a170c0.h"
#include "unsorted/142789f80.h"
#include "unsorted/144d9a260.h"

int32_t sub_141d276f0(struct s_141d276f0_0 *a1, struct s_141d276f0_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        sub_1427a3f40(a1, (uint32_t)(v1 >> 32));
        v2 = a2->f0x4_32;
        memcpy(a1->f0x8_64, a2->f0x8_64, (v2 << 2) + (v2 << 3));
        v3 = a2->f0x0_64;
    } else {
        v3 = v1;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
