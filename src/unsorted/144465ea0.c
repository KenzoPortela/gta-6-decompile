#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144465ea0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144465b40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14591dca0.h"

void sub_144465ea0(struct s_144465ea0_0 *a1)
{
    struct s_144465ea0_32 *v1;
    uint32_t v2;
    uint8_t local_18[7];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x83b0df0ffcbe9c28;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144465ea0_32 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    *(uint32_u *)&local_18[3] = v1->f0xb_32;
    *(uint32_u *)local_18 = v2;
    sub_14591dca0(v1->f0x0_32, local_18);
    sub_144d9dab0(&g_14aad44e0); return;
}
