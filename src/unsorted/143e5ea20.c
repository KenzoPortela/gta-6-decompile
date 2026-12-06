#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e5ea20.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e6a930.h"
#include "unsorted/1455c5360.h"

int32_t sub_143e5ea20(struct s_143e5ea20_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    sub_1455c5360();
    if ((int32_t)a1->f0x0_32 >= 1) {
        v1 = 0;
        do {
            sub_144e6a930(a1->f0x8_64, v1, 7, 0);
            v2 = v1 + 1;
            v1 = v2;
        } while ((int32_t)v1 < (int32_t)a1->f0x0_32);
    }
    return sub_144e6a4b0(a1->f0x8_64, 0xffffffff);
}
