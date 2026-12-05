#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144996590.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/14110eec0.h"
#include "unsorted/141713c10.h"
#include "unsorted/141a7c910.h"
#include "unsorted/1449a6d70.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/1452fe1a0.h"

void sub_144996590(struct class_1466a6a90 *a1)
{
    uint128_t v1;
    uint64_t v2, v5, v13, v14, v15, v17;
    uint8_t v3;
    uint32_t v4, v8, v11;
    struct s_144996590_32 *v6;
    uint16_t v7;
    bool v9, v16;
    void *v10, *v18, *v19;
    struct s_144996590_33 *v12;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[101];
    uint8_t local_108[193];

    if ((uint8_t)sub_1449a6e20(a1, &local_1a8) == 0) {
        return;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    v1 = local_1a8;
    v2 = (uint64_t)a1 + 384;
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[64] = a1->f0x140_32;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[88] = 0;
    *(uint32_u *)&local_178[92] = a1->f0x15c_32;
    *(uint32_u *)&local_178[96] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)&local_108[16] = *(uint128_t *)v2;
    *(uint128_t *)&local_108[32] = 0;
    *(uint8_t *)&local_108[48] = a1->f0x1a0_8;
    *(uint128_u *)&local_108[56] = 0;
    *(uint8_t *)&local_108[72] = a1->f0x1b8_8;
    *(uint32_u *)&local_108[96] = 0;
    *(uint128_t *)&local_108[80] = 0;
    *(uint32_u *)&local_108[100] = a1->f0x1d4_32;
    *(uint32_u *)&local_108[104] = 0;
    *(uint8_t *)&local_108[108] = 0;
    *(uint128_t *)&local_108[112] = 0;
    *(uint32_u *)&local_108[128] = a1->f0x1f0_32;
    *(uint32_u *)&local_108[132] = a1->f0x1f4_32;
    *(uint128_t *)&local_108[144] = 0;
    *(uint128_t *)&local_108[160] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_108[176] = 0;
    v3 = a1->f0x230_8;
    local_188 = v1;
    *(uint8_t *)&local_108[192] = v3;
    sub_1452fe1a0(local_178, &local_188);
    local_198 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0 ? (uint64_t)&local_1a8 : v2);
    sub_1451b9ca0(local_108, &local_198);
    v4 = a1->f0x3c0_32;
    v5 = (uint64_t)v4 & 0xffff;
    if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
        if (v6 != NULL) {
            v7 = v6->f0x8_16;
            v8 = v4 >> 16;
            v9 = v6->f0x48_16 != 0;
            if (v8 < v7 && ((v7 != 0) | v9) != 0) {
                v10 = (void *)v6->f0x0_64;
                if (v10 != NULL && *(uint8_t *)(((char *)(v10)) + (uint64_t)v8 * 52 + 46) != 0) {
                    v11 = *(uint32_u *)&local_178[64];
                    if (!((v11 >> 9) & 1)) {
                        *(uint32_u *)&local_178[64] = v11 | 0x200;
                    }
                }
            }
        }
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = v12->f0x20_64;
        v16 = v13 == v15;
        v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
        if (v13 == v15) {
            v12->f0x10_32 = v12->f0x10_32 + 1;
            v17 = v12->f0x28_64 + v14;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
            v18 = (void *)v12->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v19);
            }
            ((struct class_1466bf8f0 *)((struct class_1466bf8f0 *)v19))->ctor(((struct s_140fdecc0_1 *)(local_178)), 0, 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v19)), 0);
            return;
        }
        v13 = v16 ? v13 : v15;
    }
    __trap("bp");
}
