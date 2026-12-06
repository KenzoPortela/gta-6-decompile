#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a801a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/142210390.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a801a0(struct s_144a801a0_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x51891f834418971c;
    }
    sub_140004b40(&g_14aad44e0);
    sub_1422106e0();
    *(uint64_u *)a1->f0x8_64 = 0xffffffffffffffff;
    return sub_144d9dab0(&g_14aad44e0);
}
