#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143792010.h"
#include "unsorted/140086830.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140613120.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/1411a1870.h"
#include "unsorted/142e8c890.h"
#include "unsorted/1453f7240.h"

int8_t class_14650db20__vf5(uint64_t a1, struct s_143792010_1 *a2)
{
    uint8_t v1, v4;
    struct s_140a22d30_0 *v2;
    uint64_t v3, v6;
    struct s_1453f7240_0 *v5;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = sub_1411a1870(v2, v1);
    if (v3 == 0) {
        v4 = 2;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 8);
        v6 = sub_142e8ea40(v5, sub_140a22d30(v2, v1), v3);
        v4 = 2 - (uint8_t)v6;
    }
    return v4;
}
