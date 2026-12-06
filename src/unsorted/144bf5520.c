#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf5520.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1421467e0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bf5520(struct s_144bf5520_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfe6a1905d353621;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_1421467e0(*(uint32_u *)a1->f0x0_64 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
