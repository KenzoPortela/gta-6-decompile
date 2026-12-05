#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b6c40.h"
#include "unsorted/140005030.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140982620.h"

void sub_1455b6c40(void *a1, struct s_1455b6c40_1 *a2)
{
    uint16_t v1, v7;
    void *v2, *v4, *v8, *v10;
    uint32_t v3, v12;
    uint64_t v5, v9;
    struct s_1455b6c40_32 *v6;
    uint128_t v11;

    a2->f0x4_32 = 0;
    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = a2->f0x0_32;
    v4 = v2;
    v5 = 0;
    do {
        v6 = *(ptr_u *)v4;
        v7 = v6->f0x48_16;
        if (v7 == 0) goto continue_b7;
        v8 = (void *)v6->f0x40_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + v9);
            v11 = *(uint128_t *)(v10 + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fsub32x4(*(uint128_t *)a1, v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)(v10 + 144))) & 7) != 0) goto continue_b6;
            v12 = v5 + 1;
            a2->f0x4_32 = v12;
            *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v10;
            if (v12 == v3) {
                return;
            }
            v5 = v12;
        continue_b6:
            v9 = v9 + 8;
        } while ((uint32_t)v7 << 3 != v9);
    continue_b7:
        v4 = v4 + 16;
    } while ((uint64_t)v4 != ((uint32_t)v1 << 4) + (uint64_t)v2);
    return;
}
