#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145457890.h"
#include "unsorted/140001000.h"
#include "unsorted/14085e800.h"
#include "unsorted/140a75a50.h"
#include "unsorted/141f77f70.h"
#include "unsorted/14439e780.h"
#include "unsorted/1452399b0.h"
#include "unsorted/1455db8cc.h"

void sub_145457890(struct s_140a75a50_0 *a1)
{
    uint64_t v1;
    float v2;
    uint32_t local_2c;

    v1 = 0;
    do {
        if (*(uint8_t *)(g_149ab17e8 + v1) != *(uint8_t *)(g_149ab18e8 + v1)) {
            sub_1443a1890(a1, (uint32_t)v1, *(uint8_t *)(g_149ab17e8 + (((uint64_t)*(uint32_u *)&g_149ab1ae8 << 8) + v1)) != 0);
        }
        v1 = v1 + 1;
    } while (v1 != 255);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = 0.0f * *(float_u *)&g_14a9e8890;
    local_2c = 3;
    sub_140a75a50(a1, (void *)a1 + 40, 8192, &local_2c, v2);
    sub_140a75a50(a1, (void *)a1 + 44, 8193, &local_2c, 0.0f * *(float_u *)&g_14a9e8894);
    sub_140a75a50(a1, (void *)a1 + 48, 4106, &local_2c, 0);
    sub_140a75a50(a1, (void *)a1 + 52, 4107, &local_2c, 0);
    sub_140a75a50(a1, (void *)a1 + 56, 4104, &local_2c, 0);
    sub_140a75a50(a1, (void *)a1 + 60, 4105, &local_2c, 0x80000000);
    return;
}
