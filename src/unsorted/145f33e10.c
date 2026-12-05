#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f33e10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14192ce10.h"

void sub_145f33e10(struct s_145f33e10_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    v1 = *(uint32_u *)&g_14a4a0274;
    if (v1 == *(uint32_u *)&g_14a4a0270) {
        sub_14192de80((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14a4a0274;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_14a4a0278;
    *(uint32_u *)&g_14a4a0274 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 48;
    v5 = v4 + 16;
    *(uint64_u *)v4 = a1->f0x0_64;
    *(uint32_u *)(v4 + 8) = a1->f0x8_32;
    *(uint64_u *)v5 = 0;
    *(uint8_t *)(v4 + 24) = 0;
    *(uint128_u *)(v4 + 32) = 0;
    sub_14192d780(v5, (void *)a1 + 16); return;
}
