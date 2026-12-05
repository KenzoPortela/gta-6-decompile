#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a1a070.h"
#include "unsorted/140049600.h"
#include "unsorted/142104130.h"

void sub_144a1a070(struct s_144a1a070_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x29a_8 = ((uint32_t)v2 & 0x7fff) < 0x3fff;
    return;
}
