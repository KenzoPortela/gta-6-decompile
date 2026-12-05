#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dad820.h"
#include "unsorted/140260450.h"
#include "unsorted/140341610.h"
#include "unsorted/14192ce10.h"
#include "unsorted/141be5e00.h"
#include "unsorted/143ccc8e0.h"
#include "unsorted/1451fb610.h"
#include "unsorted/145b63240.h"

uint64_t sub_145dad820(struct s_145dad820_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    v1 = *(uint32_u *)&g_1492df6a4;
    if (v1 == *(uint32_u *)&g_1492df6a0) {
        sub_145b63410((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_1492df6a4;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_1492df6a8;
    *(uint32_u *)&g_1492df6a4 = v2 + 1;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 56;
    v5 = v4 + 8;
    *(uint64_u *)v4 = a1->f0x0_64;
    *(uint64_u *)v5 = 0;
    *(uint8_t *)(v4 + 16) = 0;
    *(uint128_u *)(v4 + 24) = 0;
    sub_14192d780(v5, (void *)a1 + 8);
    *(uint64_u *)(v4 + 40) = a1->f0x28_64;
    return sub_1451fb610(v4 + 48, (void *)a1 + 48);
}
