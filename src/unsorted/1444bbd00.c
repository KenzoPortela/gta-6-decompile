#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444bbd00.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444f9720.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444bbd00(struct s_1444bbd00_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x21a883569b05c95e;
    }
    sub_140004b40(&g_14aad44e0);
    sub_1444f9720(*(uint32_u *)a1->f0x0_64);
    return sub_144d9dab0(&g_14aad44e0);
}
