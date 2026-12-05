#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141293be0.h"
#include "unsorted/140001000.h"
#include "unsorted/14080e5f0.h"
#include "unsorted/144f21050.h"
#include "unsorted/144f97130.h"
#include "unsorted/1453eb490.h"
#include "unsorted/1455db8cc.h"

void sub_141293be0(void *a1, uint64_t a2)
{
    struct s_141293be0_33 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1453eb490(v1, "initHashValue", a2, 1);
        sub_144f21050(*(uint64_u *)a1); return;
    }
    v1 = (struct s_141293be0_33 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_16 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x12_16 = 0;
        }
    }
    *(ptr_u *)a1 = v1;
    sub_1453eb490(v1, "initHashValue", a2, 1);
    sub_144f21050(*(uint64_u *)a1); return;
}
