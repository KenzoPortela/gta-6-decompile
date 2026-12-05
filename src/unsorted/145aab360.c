#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aab360.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/140ad3b10.h"
#include "unsorted/1418b7760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145aab440.h"

uint128_t sub_145aab360(void)
{
    struct s_145aab3f0_0 *v1;

    if (*(uint64_u *)&g_147c26480 == 0) {
        v1 = (struct s_145aab3f0_0 *)sub_144d9c160(312);
        if (v1 != NULL) {
            sub_145aab3f0(v1);
        }
        *(ptr_u *)&g_147c26480 = v1;
    }
    sub_145aab3d0();
    return sub_145aab3b0();
}

uint128_t sub_145aab3b0(void)
{
    *(uint64_u *)&g_147c24d40 = 0xc00000000;
    *(uint64_u *)((void *)&g_147c24d40 + 8) = 0x1b00000011;
    return u128(0x1b00000011, 0xc00000000);
}

uint128_t sub_145aab3d0(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461672a0;
    *(v256_t *)&g_147c24d20 = v1;
    return trunc128_256(v1);
}

struct s_145aab3f0_0 *sub_145aab3f0(struct s_145aab3f0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    *(uint128_u *)((void *)a1 + 16) = 0;
    sub_145aab440((void *)a1 + 32);
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x120_8 = 1;
    return a1;
}
