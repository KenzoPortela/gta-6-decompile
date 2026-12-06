#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e859b0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1420a1920.h"

int32_t sub_143e859b0(struct s_143e859b0_0 *a1)
{
    uint64_t v1;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc5dcdcd7fa57f0de;
    }
    local_18 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_1420a1920(&local_18);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return v1;
}
