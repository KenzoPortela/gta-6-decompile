#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e98d0.h"
#include "unsorted/1405dfdc0.h"
#include "unsorted/1432e96e0.h"

void sub_1432e98d0(struct s_1432e98d0_0 *a1, struct s_1432e98d0_1 *a2, void *a3, uint8_t a4)
{
    struct s_1432e98d0_32 *v1;

    if (a1 == NULL) {
        v1 = (struct s_1432e98d0_32 *)a2->f0x10_64;
        sub_1432e96e0(v1->f0x9c_32, v1->f0xa0_64, a3, a4); return;
    }
    sub_1432e9900(a1->f0x10_64, a3, a4); return;
}

uint64_t sub_1432e9900(struct s_1432e9900_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a3;
    if (a1->f0x6c_32 <= a3) {
        v2 = 0x2a13d29a;
    } else {
        v2 = *(uint32_u *)(a1->f0x70_64 + v1 * 20 + 4);
        v1 = v1 * 5;
    }
    *(uint32_u *)a2 = v2;
    return v1;
}
