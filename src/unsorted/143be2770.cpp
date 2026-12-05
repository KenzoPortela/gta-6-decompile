#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be2770.h"
#include "unsorted/140049600.h"
#include "unsorted/1426ffa90.h"
#include "unsorted/14529f910.h"

void sub_143be2770(struct s_143be2770_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[264];

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x40_32;
    local_128 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    local_138 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    ((struct class_14623cdb0 *)((struct class_14623cdb0 *)local_118))->ctor(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_138, ((uint64_t)(&local_128)), v2);
    VCALL(v1, 1)(v1, local_118, 0);
    class_146209880__dtor((struct class_146209880 *)local_118);
    return;
}
