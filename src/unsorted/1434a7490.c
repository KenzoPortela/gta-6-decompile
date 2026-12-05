#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434a7490.h"
#include "unsorted/140001000.h"
#include "unsorted/140513ef0.h"
#include "unsorted/140e18c40.h"
#include "unsorted/143498c70.h"
#include "unsorted/1452be290.h"

void sub_1434a7490(struct s_140e19b70_0 *a1, struct s_1452c44c0_0 *a2)
{
    uint64_t local_38;
    uint8_t local_28[28];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0x3f800000;
    *(uint8_t *)&local_28[20] = 1;
    *(uint32_u *)&local_28[24] = 0;
    local_38 = (uint64_t)a2;
    sub_1434a51b0(local_28, a2);
    sub_140e19b70(a1, &local_38);
    return;
}
