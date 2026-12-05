#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9d530.h"
#include "unsorted/141967a40.h"
#include "unsorted/14213b5b0.h"

void sub_144a9d530(struct s_144a9d530_0 *a1)
{
    struct s_144a9d530_33 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = (struct s_144a9d530_33 *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0xe0_32;
        v3 = a1->f0x0_8;
        v4 = v2 & 2;
        if ((uint8_t)(v4 >> 1) != v3) {
            v1->f0xe0_32 = (v2 & 0xfffffffd) + ((uint64_t)v3 << 1);
            if ((v1->f0xf8_64 | v1->f0xe8_64) != 0) {
                ((fn_t)v1->f0x100_64)((void *)v1 + 232, 1, v4 >> 1); return;
            }
        }
    }
    return;
}
