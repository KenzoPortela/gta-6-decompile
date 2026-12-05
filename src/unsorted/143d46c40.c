#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d46c40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400c8190.h"

int32_t sub_143d46c40(struct s_143d46c40_0 *a1, struct s_143d46c40_1 *a2)
{
    struct s_143d46c40_32 *v1;
    uint32_t v2;
    int32_t v3, v7;
    uint64_t v4, v6;
    struct s_143d46c40_33 *v5;

    v1 = (struct s_143d46c40_32 *)a1->f0x0_64;
    v2 = a2->f0x8_32;
    v3 = v1->f0x170_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)v1 + v4 + 112);
            if (v5 != NULL && v5->f0xc_32 == v2) {
                return 0;
            }
            v4 = v4 + 8;
        } while ((uint64_t)((int64_t)v3 << 3) != v4);
    }
    v6 = VCALL(a2, 1)(a2, a1->f0x8_64, v2);
    v7 = v1->f0x170_32;
    v1->f0x170_32 = v7 + 1;
    *(uint64_u *)((void *)v1 + ((int64_t)v7 << 3) + 112) = v6;
    return 0;
}
