#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c81f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144464ff0.h"
#include "unsorted/1444de860.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14526e340.h"

uint64_t sub_1444c81f0(struct s_1444c81f0_0 *a1)
{
    struct s_1444c81f0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_1450caf90_0 *v6;
    uint8_t local_38[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x590a808ddabeee4a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c81f0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x10_64;
    v5 = v1->f0x18_64;
    *(uint64_u *)local_38 = v4;
    *(uint64_u *)&local_38[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1450caf90_0 *)sub_14526e340(local_38);
        v1 = (struct s_1444c81f0_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_38 = *(uint128_u *)v1;
    sub_1444de860(local_38, v6, v3 != 0, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
