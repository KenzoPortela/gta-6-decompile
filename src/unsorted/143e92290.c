#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e92290.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e92290(struct s_143e92290_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfcb571b66b36854d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_142edb690();
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
