#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142106690.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/140218100.h"
#include "unsorted/144f62d70.h"
#include "unsorted/145026bd0.h"

void sub_142106690(struct class_1462e6510 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_142106690_32 *v3;
    struct s_142106690_33 *v4;

    v1 = class_1462e6510__vf36(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        *(uint8_t *)a2 = 0;
    } else {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        *(uint8_t *)a2 = 0;
        if (v3 != NULL) {
            v4 = (struct s_142106690_33 *)sub_144f62d70(v3->f0x28_64);
            if (v4 != NULL) {
                *(uint8_t *)a2 = (v4->f0xe8_8 >> 2) & 1;
            }
        }
    }
    return;
}
