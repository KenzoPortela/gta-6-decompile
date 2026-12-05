#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145743580.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140da58e0.h"
#include "unsorted/14120aea0.h"

uint64_t sub_145743580(void *a1, struct s_14120d200_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    *(uint8_t *)&g_14a9454c8 = 0;
    v1 = *(uint16_u *)&g_14a9454d8;
    if (v1 == *(uint16_u *)&g_14a9454da) {
        sub_14120d310((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_14a9454d8;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_14a9454d0;
    *(uint16_u *)&g_14a9454d8 = v2 + 1;
    v4 = v3 + ((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 6);
    *(uint64_u *)v4 = *(uint64_u *)a1;
    return sub_14120d200(v4 + 16, a2);
}
