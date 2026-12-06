#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd7050.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143cddf20.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143cd7050(struct s_143cd7050_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2f6158cf3b9bb53c;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143cddf20(*(uint32_u *)a1->f0x0_64 != 0);
    *(uint64_u *)a1->f0x8_64 = 1;
    return sub_144d9dab0(&g_14aad44e0);
}
