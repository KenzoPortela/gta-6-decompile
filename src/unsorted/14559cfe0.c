#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559cfe0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/145026bd0.h"

int8_t sub_14559cfe0(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14559cfe0_32 *v3;

    v1 = class_1462e6510__vf36(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            return (v3->f0x90_8 & 0x20) >> 5;
        }
    }
    return 0;
}
