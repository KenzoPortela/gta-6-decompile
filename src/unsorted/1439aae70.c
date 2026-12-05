#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439aae70.h"

int8_t sub_1439aae70(uint64_t a1, struct s_1439aae70_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1, v4, v5, v6;
    void *v2, *v3;

    v1 = a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = a1 < 16;
    v5 = v4;
    if (((a2 == NULL) | v4) == 0) {
        if (a2->f0x35bdd_8 != 2) {
            a2->f0x35bdd_8 = 1;
            *(uint128_t *)((void *)a2 + 0x35b80) = *(uint128_t *)v3;
            *(uint128_t *)((void *)a2 + 0x35b90) = *(uint128_t *)v2;
            a2->f0x35ba0_32 = a4;
            a2->f0x35ba4_32 = 0;
            v6 = a2->f0x35ba8_8 & 0xfc;
            a2->f0x35ba8_8 = (v1 << 1) | a3 | v6;
            v5 = v6;
        }
    }
    return v5;
}
