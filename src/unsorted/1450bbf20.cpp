#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450bbf20.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144df1cf0.h"
#include "unsorted/144df2420.h"
#include "unsorted/1450bbfb0.h"

void sub_1450bbf20(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_144e079f0_1 *v1;
    void *v2;
    uint8_t v3;
    uint128_t local_168;
    uint8_t local_158[304];

    v1 = (struct s_144e079f0_1 *)a6;
    v2 = (void *)a7;
    v3 = a8;
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)local_158))->ctor_3(a2, a3, a4, a5);
    sub_144e079f0(((struct s_14001cf40_0 *)(local_158)), v1, v2, v3);
    sub_144e08210(&local_168, a1, ((struct s_14001cf40_0 *)(local_158)), 0, 1);
    *(uint128_t *)(((char *)(a1)) + 32) = local_168;
    sub_144df1cf0(((struct class_1465e8fd0 *)(local_158)));
    return;
}
