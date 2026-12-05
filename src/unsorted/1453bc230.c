#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453bc230.h"
#include "unsorted/1402af490.h"
#include "unsorted/14076f0a0.h"
#include "unsorted/145149940.h"

int8_t sub_1453bc230(uint32_t a1, uint32_t a2, uint8_t a3, struct s_1453bc230_3 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    v256_t v4, v5, v7, v8;
    uint64_t v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    sub_145149940(a4, &local_58, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_58)) & 7) != 0) {
        sub_145149940(a4, &local_68, 1);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_68)) & 7) != 0) {
            sub_145149940(a4, &local_78, 2);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_78)) & 7) != 0) {
                sub_145149940(a4, &local_88, 3);
                v2 = movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_88));
                v3 = ~(uint8_t)v2;
                if ((v3 & 7) != 0) {
                    v4 = *(v256_u *)a4;
                    v5 = *(v256_u *)((void *)a4 + 32);
                    *(v256_u *)(v1 + 48) = *(v256_u *)((void *)a4 + 48);
                    *(v256_u *)(v1 + 32) = v5;
                    *(v256_u *)v1 = v4;
                    v6 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
                    return 1;
                }
            }
        }
    }
    v6 = sub_14076f0a0(a2, a1, a4->f0x78_32, a3, a4->f0xa8_8, v1, a4);
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    v7 = *(v256_u *)v1;
    v8 = *(v256_u *)(v1 + 32);
    *(v256_u *)((void *)a4 + 48) = *(v256_u *)(v1 + 48);
    *(v256_u *)((void *)a4 + 32) = v8;
    *(v256_u *)a4 = v7;
    return 1;
}
