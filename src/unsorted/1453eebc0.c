#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453eebc0.h"
#include "unsorted/140014650.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140825100.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/1453d3ca0.h"

int8_t sub_1453eebc0(struct s_1453eebc0_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_1453eebc0_32 *v3;
    uint8_t local_11;
    uint64_t local_10;

    local_11 = 0;
    v1 = a1->f0x20_64;
    v2 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v2 == 0) {
        return 0 & 1;
    }
    v3 = (struct s_1453eebc0_32 *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0);
    v4 = (v2 << 3) + (v2 << 6);
    while (v3->f0x40_32 != 0x7b0e93b8) {
        if (v4 == 72) {
            return 0 & 1;
        }
        v3 = (void *)v3 + 72;
        v4 = v4 - 72;
    }
    sub_144debac0(&local_10, sub_144d9e2f0(v3, 0x7b0e93b8));
    sub_1453d3ca0(local_10, &local_11);
    return local_11 & 1;
}
