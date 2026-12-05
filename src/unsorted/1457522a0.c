#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457522a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/140118050.h"
#include "unsorted/140218100.h"
#include "unsorted/144f62380.h"
#include "unsorted/145026bd0.h"

void *sub_1457522a0(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1457522a0_32 *v3;
    struct s_1457522a0_33 *v4;

    v1 = class_1462e6510__vf36(a1);
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            v4 = (struct s_1457522a0_33 *)sub_144f62380(v3->f0x28_64);
            if (v4 != NULL) {
                return (void *)v4->f0x90_64;
            }
        }
    }
    return NULL;
}
