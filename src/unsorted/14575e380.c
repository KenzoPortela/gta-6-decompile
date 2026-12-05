#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575e380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140613120.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14530f2d0.h"
#include "unsorted/1453f7240.h"

void sub_14575e380(void *a1, void *a2)
{
    uint16_t v1;
    uint16_t local_12;

    sub_14575e3d0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), &local_12, a2);
    v1 = local_12;
    if (v1 < 2048) {
        *(uint128_t *)a1 = *(uint128_t *)(sub_1453105f0(v1) + 48);
    } else {
        *(uint128_t *)a1 = 0;
    }
    return;
}

void sub_14575e3d0(struct s_1453f7240_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    struct s_14575e3d0_33 *v2;
    uint16_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_14575e3d0_33 *)sub_1453f7240(a1, a3);
    if (v2 != NULL) {
        v3 = v2->f0x30_16;
    } else {
        v3 = 0xffff;
    }
    *(uint16_u *)a2 = v3;
    sub_144d9dab0(v1); return;
}
