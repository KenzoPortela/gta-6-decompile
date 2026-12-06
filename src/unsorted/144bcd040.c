#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bcd040.h"
#include "unsorted/140004b40.h"
#include "unsorted/140052c00.h"
#include "unsorted/140350170.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144be97f0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bcd040(struct s_144bcd040_0 *a1)
{
    struct s_144bcd040_32 *v1;
    void *v2;
    uint64_t v3, v4;
    struct s_144be97f0_1 *v5;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1a1ea23ed253f291;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bcd040_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x10_64;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144be97f0_1 *)sub_140350170(local_28);
    }
    sub_144be97f0(local_28, v5, v2);
    *(uint128_u *)a1->f0x8_64 = *(uint128_u *)local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
