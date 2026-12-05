#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14445dde0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144484d20.h"
#include "unsorted/144d9dab0.h"

void sub_14445dde0(struct s_14445dde0_0 *a1)
{
    uint64_t local_20;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe3ff9b99dc3c21a1;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144484d20(&local_20, *(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = local_20;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
