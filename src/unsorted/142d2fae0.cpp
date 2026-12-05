#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2fae0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14040c660.h"
#include "unsorted/1414f2170.h"
#include "unsorted/144691bc0.h"
#include "unsorted/144691d80.h"

uint64_t class_146375b70__vf11(uint64_t a1, uint64_t a2, struct s_142d2fae0_2 *a3)
{
    void *v1, *v8, *v9, *v10;
    struct s_142d2fae0_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    uint32_t v11;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)sub_1414f26b0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    VCALL(v1, 5)(v1, &local_28);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) == 0) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v9))->ctor_4();
            local_18 = local_28;
            sub_144691d80(((struct s_140080b90_33 *)(v9)), &local_18);
            v10 = ((char *)(v9)) + 296;
            v11 = *(uint32_u *)v10;
            if (((uint8_t)~v11 & 3) != 0) {
                *(uint32_u *)v10 = v11 | 3;
            }
            *(uint32_u *)(((char *)(v9)) + 1488) = 1;
            return (uint64_t)v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
