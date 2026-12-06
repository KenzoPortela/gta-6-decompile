#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e87a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143eaf9a0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e87a10(struct s_143e87a10_0 *a1)
{
    uint128_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xac6fa54338a21472;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_143eaf9a0();
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
