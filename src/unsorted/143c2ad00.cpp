#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2ad00.h"
#include "unsorted/140a54d90.h"
#include "unsorted/1419f44c0.h"
#include "unsorted/1429ea310.h"

int32_t sub_143c2ad00(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[56];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        local_68 = v1;
        local_58 = v3;
        ((struct class_146309ca0 *)((struct class_146309ca0 *)local_40))->ctor_3(&local_68, &local_58, a3);
        v2 = sub_1419f4530(sub_140a54d90(), ((uint64_t)(local_40)));
    }
    return v2;
}
