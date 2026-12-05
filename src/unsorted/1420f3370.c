#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f3370.h"
#include "unsorted/1400fb700.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"

uint64_t sub_1420f3370(void *a1, uint32_t a2)
{
    struct s_1420f3370_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint8_t v4, v5;
    uint32_t local_14;

    v1 = (struct s_1420f3370_32 *)sub_1454bfed0(&local_14, a2);
    v2 = local_14;
    if (v2 == 0) {
        v3 = 0;
        *(uint128_u *)a1 = v3;
        return (uint64_t)v1;
    }
    v1 = (struct s_1420f3370_32 *)sub_144f61f30(v2);
    if (v1 == NULL) {
        v3 = 0;
        *(uint128_u *)a1 = v3;
        return (uint64_t)v1;
    }
    v4 = v1->f0x344_8;
    if (v4 == 7) {
        v1 = (struct s_1420f3370_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
        v3 = 0;
        *(uint128_u *)a1 = v3;
        return (uint64_t)v1;
    }
    v1 = (struct s_1420f3370_32 *)sub_144f61f30(v2);
    if (v1->f0x344_8 != 4 && v1->f0x344_8 != 5) {
        v5 = v1->f0x344_8;
        if (v5 != 6) {
            v1 = (struct s_1420f3370_32 *)sub_144f61f30(v2);
            v3 = *(uint128_u *)((void *)v1 + 1040);
            *(uint128_u *)a1 = v3;
            return (uint64_t)v1;
        }
        v1 = (struct s_1420f3370_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v5);
    }
    v3 = 0;
    *(uint128_u *)a1 = v3;
    return (uint64_t)v1;
}
