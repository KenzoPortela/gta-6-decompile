#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fcba90.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14053bb40.h"

void sub_144fcba90(void *a1)
{
    struct s_144fcba90_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14a9ec948;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint64_u *)&g_1477be8d8 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    return;
}
