#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246b9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140358c00.h"
#include "unsorted/141068dd0.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/141cc4c10.h"
#include "unsorted/142462d30.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/145b3ba70.h"

void sub_14246b9b0(struct s_145b3ba70_0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t r12;
    uint8_t v1;
    uint32_t v2;
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint8_t local_288[592];

    v1 = a5;
    v2 = (r12 & 0xffffffffffffff00) | a6;
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_288))->ctor_2(a2, 195, a3);
    sub_1424663f0(((struct class_1466e56c0 *)(local_288)), a3, v1, v2);
    sub_142465850(((struct class_1466e56c0 *)(local_288)), a4);
    local_2a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_2a8, local_298);
    sub_141cc4c10(((struct class_1466e56c0 *)(local_288)), local_298, 0);
    sub_145b3ba70(a1, a2, ((struct class_1466e56c0 *)(local_288)));
    class_1466e56b8__dtor((struct class_1466e56b8 *)local_288);
    return;
}
