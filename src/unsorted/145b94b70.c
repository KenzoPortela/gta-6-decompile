#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b94b70.h"
#include "unsorted/1402d9f70.h"
#include "unsorted/1408064a0.h"
#include "unsorted/141da8700.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/144e6d7e0.h"

void class_1465d5920__vf14(uint64_t a1, struct s_145b94b70_1 *a2, struct s_145b94b70_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;
    uint32_t local_14;

    sub_141da8700(&local_14, sub_144e6ea00(a3->f0x20_64, 0), 0x1fdfcd7c);
    v1 = local_14;
    v2 = a2->f0x1a4_32;
    if (v2 != a2->f0x1a0_32) {
        v3 = v2;
    } else {
        sub_1402dcf90((void *)a2 + 416, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a2->f0x1a4_32;
    }
    v4 = (void *)a2->f0x1a8_64;
    a2->f0x1a4_32 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 12;
    *(uint32_u *)v5 = 0xde76e9b3;
    *(uint32_u *)(v5 + 4) = v1;
    *(uint8_t *)(v5 + 8) = 1;
    return;
}
