#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bd28f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144be6840.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bd28f0(struct s_144bd28f0_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x549d840509e30121;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_144be6840(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
