#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453494b0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140072420.h"
#include "unsorted/14052fa30.h"

void sub_1453494b0(uint32_t a1, void *a2, struct s_1453494b0_2 *a3)
{
    uint64_t v1;
    struct s_1453494b0_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a2 + v1);
            a3->f0x27_8 = v2->f0x10_8 != 0;
            if ((uint32_t)sub_145349500(a3, v2) == 1) break;
            if (((uint64_t)a1 << 3) - 8 != v1) {
                v1 = v1 + 8;
            } else {
                break;
            }
        }
    }
    return;
}

uint64_t sub_145349500(void *a1, struct s_145349500_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 * 24 - 24;
        v3 = v1;
        for (;;) {
            v4 = a2->f0x8_64 + v2;
            v5 = sub_145349560(*(uint64_u *)v4, a1, v4 + 8);
            if (v3 < 2) {
                return v5;
            }
            if ((uint32_t)v5 != 0) {
                return v5;
            }
            v2 = v2 - 24;
            v3 = v3 - 1;
        }
    }
    return 0;
}

uint64_t sub_145349560(void *a1, uint64_t a2, uint64_t a3)
{
    return VCALL(a1, 14)(a1, a2, a3);
}
