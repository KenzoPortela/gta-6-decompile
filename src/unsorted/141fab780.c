#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fab780.h"
#include "unsorted/14050c330.h"
#include "unsorted/140591110.h"
#include "unsorted/140591410.h"
#include "unsorted/141ac87d0.h"

void sub_141fab780(struct s_141fab780_0 *a1, struct s_141fab780_1 *a2)
{
    struct s_141fab780_32 *v1;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = (struct s_141fab780_32 *)a1->f0x0_64;
    sub_140591110(a2, a1->f0x8_64);
    if (*(uint8_t *)a1->f0x10_64 != 1) {
        return;
    }
    if (v1->f0x30_64 == 0) {
        sub_141ac87d0(local_20);
        if ((uint8_t)VCALL(a2, 3)(a2, local_20)   == 0) {
            sub_141ac87d0(local_1c);
            a2 = (struct s_141fab780_1 *)sub_140593f40(a2, local_1c);
        }
        v1->f0x30_64 = (uint64_t)a2;
    }
    return;
}
