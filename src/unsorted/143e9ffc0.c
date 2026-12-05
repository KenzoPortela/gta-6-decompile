#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9ffc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/142568b00.h"
#include "unsorted/143e9ff10.h"
#include "unsorted/144e52850.h"

int32_t sub_143e9ffc0(struct s_143e9ff10_0 *a1, struct s_143e9ff10_1 *a2, uint8_t a3)
{
    struct s_143e9ffc0_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    sub_143e9ff10(a1, a2);
    if (a3 == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
            return 0;
        }
    }
    v2 = *(uint128_t *)a1;
    local_38 = *(uint128_t *)a2;
    local_28 = v2;
    v3 = sub_142568b00(&local_28, &local_38, v1);
    return v3;
}
