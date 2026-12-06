#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bd2a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144be6800.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bd2a10(struct s_144bd2a10_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfc4479f9ad84683d;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144be6800(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = 1;
    return sub_144d9dab0(&g_14aad44e0);
}
