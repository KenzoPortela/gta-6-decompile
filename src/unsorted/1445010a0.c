#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445010a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144516fa0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1445010a0(struct s_1445010a0_0 *a1)
{
    struct s_1445010a0_32 *v1;
    uint128_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xedc25d1410ab9091;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1445010a0_32 *)a1->f0x0_64;
    v2 = sub_144516fa0(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
