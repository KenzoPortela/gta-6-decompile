#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430524f0.h"
#include "unsorted/140101200.h"
#include "unsorted/143648130.h"
#include "unsorted/144f97130.h"
#include "unsorted/14581e2f0.h"

uint64_t sub_1430524f0(struct s_1430524f0_0 *a1, struct s_1430524f0_1 *a2)
{
    struct class_14647d620 *v1;
    uint128_t v2;
    struct class_14647d620 *v3;

    v1 = (struct class_14647d620 *)sub_14581e9d0((void *)a1 - 256,   &v2);
    a2->f0x0_32 = v2;
    if ((a1->f0x48_8 & 8) == 0) {
        v3 = (struct class_14647d620 *)sub_144f97130(24);
        v1 = (struct class_14647d620 *)((struct class_14647d620 *)(v3))->ctor();
        a2->f0x28_64 = (uint64_t)v3;
        v3->f0xc_32 = 0xae170c1e;
    }
    return (uint64_t)v1;
}
