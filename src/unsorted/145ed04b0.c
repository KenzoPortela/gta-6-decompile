#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed04b0.h"
#include "unsorted/14000ae60.h"

void sub_145ed04b0(void *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint128_t v2;
    struct s_145ed04b0_32 *v3;
    uint16_t v4;
    bool v6;
    void *v7;

    *(uint32_u *)a1 = a2;
    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        v2 = 0;
        *(uint128_t *)(a1 + 16) = v2;
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v3 == NULL) {
        v2 = 0;
        *(uint128_t *)(a1 + 16) = v2;
        return;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4 || ((v4 != 0) | v6) == 0) {
        v2 = 0;
    } else {
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint128_u *)(v7 + (uint64_t)v5 * 52);
        }
    }
    *(uint128_t *)(a1 + 16) = v2;
    return;
}
