#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144505c00.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144512ec0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144505c00(struct s_144505c00_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4d8b7d649e5d1135;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144512ec0(*(uint8_t *)a1->f0x0_64);
    return sub_144d9dab0(&g_14aad44e0);
}
