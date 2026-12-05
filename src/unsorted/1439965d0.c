#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439965d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140a6c450.h"
#include "unsorted/145026bd0.h"

void sub_1439965d0(uint64_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1439965d0_32 *v3;

    v1 = class_1462e6510__vf36((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0));
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v2 != 255) {
            v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
            if (v3 != NULL) {
                sub_140a6c450(v3->f0x20_64, 0x369f66cd); return;
            }
        }
    }
    return;
}
