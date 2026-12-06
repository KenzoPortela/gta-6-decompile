#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a1d20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145effa50.h"
#include "unsorted/145effab0.h"

int32_t sub_1420a1d20(void)
{
    void *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint128_u *)(v1 + 4024) = 0;
    sub_1455dc7f4(sub_145effa50);
    *(uint128_u *)(v1 + 4040) = 0;
    return sub_1455dc7f4(sub_145effab0);
}
