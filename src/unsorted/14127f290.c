#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14127f290.h"
#include "unsorted/14038d440.h"
#include "unsorted/140759c40.h"
#include "unsorted/14127f2f0.h"
#include "unsorted/14127f300.h"
#include "unsorted/14127f310.h"

uint64_t sub_14127f290(struct s_14127f290_0 *a1, struct s_14127f290_1 *a2)
{
    uint64_t v1;
    struct s_14127f290_32 *v2;
    uint8_t v3;

    v1 = sub_14127f310(a2, 13);
    v2 = (struct s_14127f290_32 *)a2->f0x1250_64;
    if (v2 != NULL && v2->f0x480_32 == 13) {
        sub_14127f2f0(v2, a1->f0x0_32);
        sub_14127f300(v2, a1->f0x4_32);
        v3 = a1->f0x8_8;
        v2->f0x9ab_8 = v3;
        v1 = (v1 & 0xffffffffffffff00) | v3;
    }
    return v1;
}
