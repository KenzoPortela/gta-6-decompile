#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446333c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140154070.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/14526f770.h"
#include "unsorted/145451d80.h"

uint64_t sub_1446333c0(void *a1, int32_t a2, void *a3, struct s_1446333c0_3 *a4)
{
    uint64_t v1;
    struct s_1446333c0_32 *v2;
    int32_t v3;
    void *v4, *v6;
    uint32_t v5;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = sub_14526f770(a4->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_1446333c0_32 *)sub_145451d80(v1);
        if (v2 != NULL && (v2->f0x36_8 & 4) != 0) {
            return (uint64_t)v2;
        }
    }
    v3 = *(uint32_u *)a3;
    if (v3 >= a2) {
        return v3;
    }
    v4 = *(ptr_u *)&g_14ab56e38;
    if (v4 == NULL) {
        return v3;
    }
    v5 = *(uint32_u *)&g_14a95083c;
    v2 = (struct s_1446333c0_32 *)(uint64_t)((int64_t)v3 * 96);
    v6 = a1 + (uint64_t)v2;
    local_48 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_48, local_38);
    sub_1414cab20(v6, local_38, v5, 100.0f, 0x42480000);
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    return (uint64_t)v2;
}
