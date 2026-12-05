#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e3b40.h"
#include "unsorted/140784610.h"
#include "unsorted/14502fd60.h"

int32_t sub_1452e3b40(void)
{
    int32_t v1;
    uint32_t v2;

    v1 = (uint32_t)sub_14502fd60();
    if (v1 == -1) {
        v2 = 3;
    } else {
        v2 = *(uint32_u *)(g_1487668a0 + ((int64_t)v1 << 2));
    }
    return v2;
}
