#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c09ed0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/140051d40.h"
#include "unsorted/140350170.h"
#include "unsorted/1403501b0.h"
#include "unsorted/142084fa0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c09ed0(struct s_143c09ed0_0 *a1)
{
    struct s_143c09ed0_32 *v1;
    uint64_t v2, v3;
    struct s_140350210_0 *v4;
    uint128_t v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x91d0aaf83dcf226a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c09ed0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_140350210_0 *)sub_140350170(local_18);
    }
    v5 = sub_142084fa0(v4);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return sub_144d9dab0(&g_14aad44e0);
}
