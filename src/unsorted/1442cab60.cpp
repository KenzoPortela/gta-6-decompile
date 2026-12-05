#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442cab60.h"
#include "unsorted/140070440.h"
#include "unsorted/1417a7e10.h"
#include "unsorted/1418f94e0.h"
#include "unsorted/144e6d7e0.h"

void *class_1465cd550::vf1(void *a2, struct s_1400704c0_1 *a3)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    sub_1442cabd0(&local_1c, a3);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = this->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

int8_t class_1465cd550__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xec982357);
}

void *class_1465cd550__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xec982357;
    return a2;
}

void sub_1442cabd0(void *a1, struct s_144e6e530_1 *a2)
{
    sub_1417a7e40(a1, a2, 0); return;
}
