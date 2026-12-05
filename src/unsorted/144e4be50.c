#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"

void *sub_144e4be50(struct s_144e4be50_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint16_t v1;
    void *v2, *v3, *v4, *v6, *v7;
    uint64_t v5, v8;
    uint8_t local_88[48];
    uint8_t local_58[10];
    uint128_t local_48;
    uint128_t local_38;

    *(uint16_u *)&local_58[8] = 0;
    *(uint64_u *)local_58 = 0;
    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a6;
        v3 = (void *)a5;
        v4 = (void *)a1->f0x0_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            if ((uint8_t)(*(uint8_t *)(v6 + 36) - 5) < 253) {
                v7 = v2;
            } else {
                v7 = v3;
            }
            v8 = *(int32_u *)(v6 + 32);
            v5 = v5 + 48;
            *(uint8_t *)(local_88 + v8 + 48) = *(uint8_t *)((*(uint8_t *)(v6 + 37) != 0 ? (uint64_t)v3 : (uint64_t)v7) + v8);
        } while ((uint64_t)((uint32_t)v1 << 4) * 3 != v5);
    }
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    return (void *)sub_144e4bf10(a1, a2, &local_48, &local_38, local_58);
}
