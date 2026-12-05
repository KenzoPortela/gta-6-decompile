#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e8bfd0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143ea0030.h"
#include "unsorted/144d9dab0.h"

void sub_143e8bfd0(struct s_143e8bfd0_0 *a1)
{
    struct s_143e8bfd0_32 *v1;
    uint64_t v2;
    uint8_t local_20[12];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9c41ae345c272f36;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8bfd0_32 *)a1->f0x0_64;
    *(uint32_u *)&local_20[8] = v1->f0x8_32;
    *(uint64_u *)local_20 = v1->f0x0_64;
    v2 = sub_143ea03c0(local_20);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    sub_144d9dab0(&g_14aad44e0); return;
}
