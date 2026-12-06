#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bcd2c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/14088add0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145e8f380.h"

uint64_t sub_144bcd2c0(struct s_144bcd2c0_0 *a1)
{
    struct s_144bcd2c0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_14088b860_0 *v4;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x17cdb10cb8ff5be9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bcd2c0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_14088b860_0 *)sub_14526e340(local_18);
    } else {
        v4 = NULL;
    }
    v5 = sub_145e8f380(v4);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
