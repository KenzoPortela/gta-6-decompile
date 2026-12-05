#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9d120.h"
#include "unsorted/141967a40.h"
#include "unsorted/14213b5b0.h"

void sub_144a9d120(struct s_144a9d120_0 *a1)
{
    struct s_144a9d120_33 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = (struct s_144a9d120_33 *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0xe0_32;
        v3 = a1->f0x0_8;
        v4 = v2 & 8;
        if ((uint8_t)(v4 >> 3) != v3) {
            v1->f0xe0_32 = (v2 & 0xfffffff7) + ((uint64_t)v3 << 3);
            if ((v1->f0xf8_64 | v1->f0xe8_64) != 0) {
                ((fn_t)v1->f0x100_64)((void *)v1 + 232, 3, v4 >> 3); return;
            }
        }
    }
    return;
}
