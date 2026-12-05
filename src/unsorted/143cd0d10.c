#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd0d10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14208dcf0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

void sub_143cd0d10(struct s_143cd0d10_0 *a1)
{
    uint128_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x26ae368712401da;
    }
    sub_140004b40(&g_14aad44e0);
    ((void (*)(FD_ANYARGS))sub_14208dcf0)(  &v1);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    sub_144d9dab0(&g_14aad44e0); return;
}
