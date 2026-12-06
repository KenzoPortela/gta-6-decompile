#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d3120.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1418343e0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1422d3120(struct s_1422d3120_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbe0f39bfdf49c015;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_1418343e0();
    *(uint64_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
