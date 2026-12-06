#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c13020.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1458f1020.h"

uint64_t sub_144c13020(struct s_144c13020_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc3144654613674a9;
    }
    sub_140004b40(&g_14aad44e0);
    sub_1458f1020(*(uint32_u *)a1->f0x0_64 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
