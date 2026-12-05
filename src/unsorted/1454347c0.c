#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454347c0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140982670.h"

int32_t sub_1454347c0(void *a1, struct s_1454347c0_1 *a2, void *a3, void *a4)
{
    int32_t v1, v2, v3, v4, v5, v12;
    void *v6;
    uint16_t v7;
    uint64_t v8, v10;
    uint32_t v9, v11, v13;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)a3;
    v1 = (uint32_t)sub_1409828c0(a2, &local_48, 0);
    v2 = v1 > 1 ? v1 : 1;
    v3 = a2->f0x14_32 - 1;
    local_58 = *(uint128_t *)a4;
    v4 = (uint32_t)sub_1409828c0(a2, &local_58, 0) + 1;
    v5 = v4 >= v3 ? v3 : v4;
    v6 = (void *)a2 + ((uint64_t)(uint32_t)v5 << 6);
    *(uint128_t *)a1 = *(uint128_t *)(v6 + 32);
    if (v5 < v2) {
        return 0;
    }
    v7 = ((uint32_t)*(uint16_u *)(v6 + 72) >> 1) & 1;
    v8 = (uint64_t)(uint32_t)v5 + 0xffffffff;
    v9 = v5 + 1;
    for (;;) {
        v10 = (uint64_t)a2 + 32 + ((uint64_t)(uint32_t)v8 << 6);
        v11 = (uint32_t)*(uint16_u *)(v10 + 40) & 2;
        if (v7 != (uint16_t)(v11 >> 1)) break;
        v12 = v9 - 1;
        *(uint128_t *)a1 = *(uint128_t *)v10;
        if (v2 >= v12) {
            return 0;
        }
        v8 = v8 - 1;
        v9 = v12;
    }
    if ((uint16_t)v11 == 0) {
        v13 = 1;
    } else {
        *(uint128_t *)a1 = *(uint128_t *)v10;
        v13 = 1;
    }
    return v13;
}
