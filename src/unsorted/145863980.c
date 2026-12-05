#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145863980.h"
#include "unsorted/145116f90.h"

int8_t sub_145863980(void *a1, void *a2, uint16_t a3)
{
    uint128_t v1;
    uint64_t v2, v4;
    void *v3;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    *(uint128_t *)local_a8 = *(uint128_t *)(a1 + 80);
    *(uint128_t *)&local_a8[16] = *(uint128_t *)(a1 + 96);
    v1 = *(uint128_t *)(a1 + 16);
    local_88 = *(uint128_t *)(a1 + 32);
    local_78 = v1;
    sub_145116f90(&local_78, &local_88, local_68);
    if (a3 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(*(uint64_u *)(a2 + v2) + 24);
        if (v3 == NULL) goto continue_b4;
        v4 = VCALL(v3, 16)(v3, local_a8, local_68);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_b4:
        v2 = v2 + 8;
    } while ((uint32_t)a3 << 3 != v2);
    return 0;
}
