#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be8310.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/140cad3d0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f8d270.h"
#include "unsorted/14526e340.h"
#include "unsorted/145647140.h"

int8_t sub_144be8310(struct s_144be8310_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v2, v6, v8;
    struct s_140cad790_1 *v3;
    struct s_1400f70b0_0 *v4;
    int32_t v5;
    void *v7;
    uint8_t local_40a8[80];
    uint128_t local_4058;
    uint8_t local_4048[16];

    __chkstk();
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_4048 = v1;
    *(uint64_u *)&local_4048[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_140cad790_1 *)sub_14526e340(local_4048);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14ab72e08;
    local_4058 = *(uint128_t *)a2;
    v5 = (uint32_t)sub_144f8d270(v4, &local_4058, a3, local_4048, 1024, 0);
    if (v5 < 1) {
        return 0;
    }
    v6 = 0;
    do {
        v7 = (void *)(*(uint64_u *)(*(uint64_u *)(local_40a8 + v6 + 96) - 32) & 0xfffffffffffffff0);
        if (v3 == v7) goto continue_b7;
        if ((uint8_t)sub_144e23920(*(uint32_u *)(v7 + 156)) != 0) goto continue_b7;
        v8 = sub_140cad6d0(v7, v3, 1, 0, 0, 0, 1, 1, 1, 1);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    continue_b7:
        v6 = v6 + 16;
    } while ((uint64_t)(uint32_t)v5 << 4 != v6);
    return 0;
}
