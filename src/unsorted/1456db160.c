#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456db160.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140835770.h"
#include "unsorted/14169d2d0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/1452b3070.h"

void sub_1456db160(struct s_1456db160_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t local_3c8[890];
    uint8_t local_4e[46];

    sub_14169d340(a1->f0x464_64);
    sub_1452b3070(local_3c8);
    sub_1404a7310(a1->f0x10_64, a2, (void *)a1 + 1124, local_3c8, 1);
    v1 = sub_144da31b0((void *)a1 + 1124);
    v2 = a1->f0x10_64 + 384;
    *(uint8_t *)v2 = *(uint8_t *)v2 | (v1 != 0);
    sub_144de1380(local_4e);
    return;
}
