#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444bea00.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444f6040.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444bea00(struct s_1444bea00_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4d0bfdb9eb2ef3f4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_1444f6040();
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
