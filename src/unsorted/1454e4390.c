#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e4390.h"
#include "unsorted/140233970.h"
#include "unsorted/140fe71a0.h"
#include "unsorted/141130930.h"

int32_t sub_1454e4390(struct s_1454e4390_0 *a1, struct s_1454e4390_1 *a2)
{
    int32_t v1;
    int64_t v2;
    uint32_t v3;
    uint64_t v4, v7;
    uint8_t v5;
    void *v6, *v8, *v9, *v10, *v11, *v12;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x38_64 + (v2 << 2);
        v5 = *(uint8_t *)(v4 + 1);
        if ((((~v5 & 5) == 0) | ((v5 & 9) != 1)) == 0 && *(uint8_t *)(v4 + 2) == 0) {
            v6 = (void *)a1->f0x48_64;
            v7 = (uint64_t)*(uint8_t *)v4 * 608;
            sub_140fe71a0(a2->f0x20_64, 0, &local_48, &local_58);
            v8 = v6 + v7;
            v9 = v8 + 176;
            v10 = v8 + 336;
            *(uint128_t *)v10 = v_fadd32x4(v_fsub32x4(local_48, *(uint128_u *)v9), *(uint128_u *)v10);
            v11 = v8 + 192;
            v12 = v8 + 352;
            *(uint128_t *)v12 = v_fadd32x4(v_fsub32x4(local_58, *(uint128_u *)v11), *(uint128_u *)v12);
            *(uint128_t *)v9 = local_48;
            *(uint128_t *)v11 = local_58;
            v3 = a1->f0x34_32;
        }
        v2 = v2 + 1;
    } while (v2 < (int32_t)v3);
    return v3;
}
