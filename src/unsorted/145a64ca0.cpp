#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a64ca0.h"
#include "unsorted/140154070.h"
#include "unsorted/140350610.h"
#include "unsorted/1404f1ae0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141b8b340.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/14548f140.h"
#include "unsorted/1458ed6e0.h"

void class_1465bdcb0::vf9()
{
    sub_145a64cd0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_145a64cd0(struct class_1465bdcb0 *a1)
{
    struct s_145a64cd0_32 *v1;
    struct s_145a64cd0_33 *v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_145a64cd0_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 0, ((char *)((void *)a1)) + 96);
        v2 = (struct s_145a64cd0_33 *)sub_145073c10();
        if (v2->f0x910_64 == a1->f0x58_64) {
            sub_145a64d30(); return;
        }
    }
    return;
}

void sub_145a64d30(void)
{
    sub_145a64d50(((struct s_140154180_32 *)(sub_1458ed6e0()))); return;
}

void sub_145a64d50(struct s_145a64d50_0 *a1)
{
    if ((a1->f0x36_8 & 1) == 0) {
        sub_1453e9f50();
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)&g_1498c13b0;
    }
    sub_145a64d90(sub_145073c10()); return;
}

void sub_145a64d90(void *a1)
{
    sub_1453e9f50();
    *(uint128_t *)(((char *)(a1)) + 2528) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)(a1)) + 2544) = *(uint128_t *)&g_1498c13b0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(a1)) + 2616)), 0); return;
}
