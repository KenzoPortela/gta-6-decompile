#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c101c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c2a530.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c101c0(struct s_143c101c0_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2fad4e388f044cc2;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143c2a530(*(uint64_u *)a1->f0x0_64);
    return sub_144d9dab0(&g_14aad44e0);
}
