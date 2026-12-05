#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213aca0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140e50f00.h"
#include "unsorted/144a68fc0.h"
#include "unsorted/145229b60.h"
#include "unsorted/14532f100.h"

void sub_14213aca0(void *a1, struct s_14522a0c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t local_24;

    v1 = *(uint32_u *)&g_14a15b95c;
    if (v1 == *(uint32_u *)&g_14a15b958) {
        sub_144a776c0((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14a15b95c;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_14a15b960;
    *(uint32_u *)&g_14a15b95c = v2 + 1;
    v4 = (uint64_t)(uint32_t)v2 * 308 + (uint64_t)v3;
    if (v3 != NULL) {
        *(uint32_u *)v4 = 0x7fff;
        sub_140e51380(v4 + 4);
    }
    sub_14532f100(&local_24, a1);
    *(uint32_u *)v4 = local_24;
    sub_14522a0c0(v4 + 4, a2); return;
}
