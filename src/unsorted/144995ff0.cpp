#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144995ff0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/14110eec0.h"
#include "unsorted/141269f80.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/1452fe1d0.h"
#include "unsorted/145748ca0.h"

void sub_144995ff0(struct class_1466a6a90 *a1)
{
    void *v1, *v8, *v9, *v10;
    struct s_144995ff0_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    uint128_t local_168;
    uint8_t local_158[101];
    uint8_t local_e8[193];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)local_e8 = 0;
    v1 = ((char *)((void *)a1)) + 384;
    *(uint128_t *)&local_e8[16] = *(uint128_t *)v1;
    *(uint128_t *)&local_e8[32] = 0;
    *(uint8_t *)&local_e8[48] = a1->f0x1a0_8;
    *(uint128_u *)&local_e8[56] = 0;
    *(uint8_t *)&local_e8[72] = a1->f0x1b8_8;
    *(uint32_u *)&local_e8[96] = 0;
    *(uint128_t *)&local_e8[80] = 0;
    *(uint32_u *)&local_e8[100] = a1->f0x1d4_32;
    *(uint32_u *)&local_e8[104] = 0;
    *(uint8_t *)&local_e8[108] = 0;
    *(uint128_t *)&local_e8[112] = 0;
    *(uint32_u *)&local_e8[128] = a1->f0x1f0_32;
    *(uint32_u *)&local_e8[132] = a1->f0x1f4_32;
    *(uint128_t *)&local_e8[144] = 0;
    *(uint128_t *)&local_e8[160] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_e8[176] = 0;
    *(uint8_t *)&local_e8[192] = a1->f0x230_8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        local_168 = *(uint128_t *)v1;
    } else {
        sub_1452fe1d0(((struct s_1401774e0_36 *)(a1)), &local_168);
    }
    sub_1451b9ca0(local_e8, &local_168);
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
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v9))->ctor(((struct s_140fdecc0_1 *)(local_158)), ((struct s_14003d350_38 *)(sub_140177fa0(a1->f0x1f0_32))), 0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v9)), 0);
            v10 = ((char *)(v9)) + 724;
            *(uint8_t *)v10 = *(uint8_t *)v10 | 8;
            a1->f0x3c7_8 = a1->f0x3c7_8 & 0xf7;
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
