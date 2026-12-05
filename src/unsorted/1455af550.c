#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455af550.h"
#include "unsorted/1406ee1d0.h"

uint128_t sub_1455af550(struct s_1455af550_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5;
    void *v2;

    v1 = *(uint128_u *)a2;
    v2 = (void *)a1 + 0x12350;
    v3 = *(uint128_u *)v2;
    if (v1 != v3) {
        *(uint128_u *)v2 = *(uint128_u *)a2;
        v4 = *(uint128_u *)v2;
        v5 = *(uint128_u *)((void *)a1 + 0x123d0);
        a1->f0x12520_64 = ((uint32_t)(v4 != v5) << 28) | (a1->f0x12520_64 & 0xffffffffefffffff);
        return v4 ^ v5;
    }
    return v1 ^ v3;
}
