#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd1b50.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143ce1980.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143cd1b50(struct s_143cd1b50_0 *a1)
{
    struct s_143cd1b50_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x582304c39fd40485;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd1b50_32 *)a1->f0x0_64;
    v2 = sub_143ce2990(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
