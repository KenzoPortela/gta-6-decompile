#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145355b40.h"
#include "unsorted/140060340.h"
#include "unsorted/140654c80.h"
#include "unsorted/1419928f0.h"
#include "unsorted/1419a8530.h"
#include "unsorted/145647140.h"

void sub_145355b40(struct s_145355b40_0 *a1, void *a2, void *a3, void *a4)
{
    uint16_t v1;
    void *v2;
    int32_t v3, v8;
    uint64_t v4;
    struct s_145355b40_33 *v5;
    uint32_t v6;
    struct s_145355b40_32 *v7;
    int64_t v9;
    uint8_t local_20e8[48];
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint8_t local_2098[8320];

    __chkstk();
    if (a1->f0x1bc_8 != 1) {
        *(uint32_u *)a4 = 0;
        v1 = a1->f0x178_16;
        if (v1 == 0) {
            return;
        }
        v2 = (void *)a1->f0x170_64;
        v3 = 0;
        v4 = 0;
        do {
            if (v3 > 1039) goto continue_b11;
            v5 = *(ptr_u *)(v2 + v4);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)((void *)v5 + 32)) & v_fcmp_ole32x4(*(uint128_t *)((void *)v5 + 16), *(uint128_u *)(a2 + 16))) & 7) == 0) {
                *(uint32_u *)(a3 + ((int64_t)v3 << 2)) = v5->f0x38_32;
                v6 = *(uint32_u *)a4 + 1;
                *(uint32_u *)a4 = v6;
                v3 = v6;
            }
        continue_b11:
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
    } else {
        v7 = (struct s_145355b40_32 *)a1->f0x140_64;
        if (v7->f0x11_8 == 0) {
            *(uint32_u *)a4 = 0;
        } else {
            local_20a8 = *(uint128_t *)(a2 + 16);
            local_20b8 = *(uint128_t *)a2;
            v8 = (uint32_t)sub_140654eb0(v7->f0x8_64, &local_20b8, &local_20a8, local_2098, 1040);
            *(uint32_u *)a4 = v8 < 1040 ? v8 : 1040;
            if (v8 >= 1) {
                v9 = 0;
                do {
                    *(uint32_u *)(a3 + (v9 << 2)) = *(int32_u *)(local_20e8 + (v9 << 3) + 80) >> 2;
                    v9 = v9 + 1;
                } while (v9 < *(int32_u *)a4);
            }
        }
    }
    return;
}
