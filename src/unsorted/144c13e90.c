#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c13e90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c13e90(struct s_144c13e90_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3b2296a3689a826f;
    }
    sub_140004b40(&g_14aad44e0);
    *(uint64_u *)a1->f0x8_64 = 1;
    return sub_144d9dab0(&g_14aad44e0);
}
