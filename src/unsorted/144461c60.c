#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144461c60.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1429cc1d0.h"
#include "unsorted/14447f090.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144461c60(struct s_144461c60_0 *a1)
{
    struct s_144461c60_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb776f68ab1521e6b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144461c60_32 *)a1->f0x0_64;
    v2 = sub_14447f0e0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_64, v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
