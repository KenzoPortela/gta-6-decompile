#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418a9210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"

void *class_146353400::vf16(void *a2)
{
    struct s_1418a9240_0 *v1;

    v1 = (struct s_1418a9240_0 *)this->f0x170_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        sub_1418a9240(v1, a2);
    }
    return a2;
}

void sub_1418a9240(struct s_1418a9240_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_1418a9240_32 *v3;
    uint16_t v4;
    bool v6;
    void *v7;

    v1 = a1->f0x14_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 < v4 && ((v4 != 0) | v6) != 0) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            *(uint128_t *)a2 = *(uint128_u *)(((char *)(v7)) + (uint64_t)v5 * 52);
            return;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)a1;
    return;
}
