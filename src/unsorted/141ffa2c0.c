#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffa2c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14063af30.h"
#include "unsorted/1451ae870.h"

int32_t sub_141ffa2c0(void *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v9, v10;
    struct s_141ffa2c0_32 *v3;
    uint16_t v4;
    bool v6;
    void *v7, *v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a2 & 0xffff;
    if (v2 == 0xffff || v2 > 4799) {
        return v1;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v2 << 3) + 3120);
    if (v3 == NULL) {
        return v1;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return v1;
    }
    if (((v4 != 0) | v6) == 0) {
        return v1;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return v1;
    }
    v8 = v7 + (uint64_t)v5 * 52;
    v9 = *(uint8_t *)(v8 + 43);
    if ((*(uint32_u *)(a1 + ((uint64_t)(v9 >> 5) << 2) + 32) >> (v9 & 0x1f)) & 1) {
        if ((*(uint8_t *)(v8 + 15) & 4) == 0) {
            return v1;
        }
        v10 = *(uint32_u *)(a1 + 100);
        if ((uint8_t)sub_14063b230(v10) == 0) {
            return v1;
        }
        if ((uint8_t)sub_1451b1100(v10) == 0) {
            return v1;
        }
    }
    return 0;
}
