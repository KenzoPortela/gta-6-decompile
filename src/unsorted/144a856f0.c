#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a856f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140253860.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144aadf40.h"
#include "unsorted/144d9dab0.h"

void sub_144a856f0(struct s_144a856f0_0 *a1)
{
    struct s_144a856f0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x790b3aceb11c5d0e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a856f0_32 *)a1->f0x0_64;
    sub_144aadf40(v1->f0x0_32, v1->f0x8_64);
    sub_144d9dab0(&g_14aad44e0); return;
}
