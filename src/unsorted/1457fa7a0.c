#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457fa7a0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140151a80.h"
#include "unsorted/1419d5110.h"
#include "unsorted/144f97130.h"

void sub_1457fa7a0(void)
{
    struct s_1419d5110_0 *v1;

    v1 = (struct s_1419d5110_0 *)sub_144f97130(0x39b0);
    sub_1419d5110(v1, *(uint64_u *)&g_14ab56e30);
    *(ptr_u *)&g_1499aad30 = v1;
    sub_1457fa800(v1, 4, 1);
    sub_1457fa800(v1, 3, 1);
    sub_1457fa800(v1, 2, 1); return;
}

void sub_1457fa800(struct s_1457fa800_0 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x39a8_32 = (a1->f0x39a8_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}
