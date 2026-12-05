#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e3fab0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140038380.h"

uint64_t sub_144e3fab0(struct s_144e3fab0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    struct s_140038380_0 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t local_20;
    uint8_t local_18[24];

    v1 = (struct s_140038380_0 *)a1->f0x10_64;
    v2 = a1->f0x18_8;
    v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 2) + 128) & a3;
    if (v3 >= 256 && (uint8_t)v3 != 0) {
        local_20 = (uint64_t)a1;
        *(uint32_u *)&local_18[8] = 0;
        *(ptr_u *)local_18 = (void *)&g_1462eb420;
        *(ptr_u *)&local_18[16] = &local_20;
        a1 = (struct s_144e3fab0_0 *)sub_140038380(v1, a2, 3, local_18, a3, v2, a4);
    }
    return (uint64_t)a1;
}
