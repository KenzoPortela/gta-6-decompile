#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144500690.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1445175f0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144500690(struct s_144500690_0 *a1)
{
    uint128_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5eb85dca9490f214;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_1445175f0();
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
