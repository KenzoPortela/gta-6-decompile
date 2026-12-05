#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd0430.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c10090.h"
#include "unsorted/143ce3ae0.h"
#include "unsorted/144d9dab0.h"

void sub_143cd0430(struct s_143cd0430_0 *a1)
{
    struct s_143cd0430_32 *v1;
    uint128_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4957a61d1c70f2df;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd0430_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_143ce3ae0)(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32,   &v2);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v2;
    sub_144d9dab0(&g_14aad44e0); return;
}
