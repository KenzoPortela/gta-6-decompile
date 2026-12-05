#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144355d30.h"
#include "unsorted/144d9a260.h"

int32_t sub_144355d30(struct s_144355d30_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x14_8 == 1) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x20_16 = 0;
    a1->f0x8_64 = 0;
    a1->f0xd_64 = 0;
    if (a1->f0x24_8 == 1) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    a1->f0x10_16 = 0;
    a1->f0x18_64 = 0;
    a1->f0x1d_64 = 0;
    return 0;
}
