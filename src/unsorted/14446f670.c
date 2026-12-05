#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14446f670.h"
#include "unsorted/140aede00.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/143cd9810.h"
#include "unsorted/14546c500.h"

void sub_14446f670(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5;
    uint64_t v2, v4;
    uint128_t v3;
    uint128_t local_28;

    v1 = a5;
    if (v1 == 0x41f8f66) {
        sub_142a0a5b0(sub_14546c500(), &local_28, a2);
        v2 = (uint64_t)&local_28;
        v3 = *(uint128_t *)v2;
    } else if (v1 != 0x34d90761) {
        v3 = 0;
    } else {
        sub_140aede00(sub_14546c500(), &local_28, a2);
        v4 = (uint64_t)&local_28;
        v3 = *(uint128_t *)v4;
    }
    v5 = *(uint32_u *)*(uint64_u *)a1;
    local_28 = v3;
    sub_143cdae20(&local_28, 0x4c481189, v5);
    return;
}
