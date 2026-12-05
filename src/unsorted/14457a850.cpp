#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457a850.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406fe730.h"
#include "unsorted/14457a6e0.h"

void class_146633390::vf6(void *a2)
{
    uint32_t v1;
    struct s_14457a850_32 *v2;
    uint32_t local_2c;
    uint128_t local_28;

    sub_1406fe770(((struct class_1466315c0 *)(*(uint64_u *)a2)), 16, 1, 1);
    v1 = this->f0x20_32;
    v2 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    local_2c = (v1 & 0xffffff) | (*(uint8_t *)(this->f0x8_64 + 80) == 0 ? 0xff000000 : v1 & 0xff000000);
    local_28 = *(uint128_u *)(((char *)((void *)this)) + 16);
    VCALL(v2, 18)(v2, &local_28, &local_2c, 0);
    return;
}
