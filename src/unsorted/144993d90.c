#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144993d90.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14030c4a0.h"
#include "unsorted/145026bd0.h"

uint64_t sub_144993d90(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144993d90_32 *v3;

    v1 = class_1462e6510__vf36(a1);
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v2 != 255) {
            v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
            if (v3 != NULL) {
                return sub_14030c4a0(v3->f0x20_64, 0x2cc4ceb8);
            }
        }
    }
    return 0;
}
