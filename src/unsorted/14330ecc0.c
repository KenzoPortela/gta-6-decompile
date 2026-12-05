#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14330ecc0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140c3e750.h"
#include "unsorted/14330ebd0.h"
#include "unsorted/1457dd180.h"
#include "unsorted/145d518d0.h"

void sub_14330ecc0(struct s_14330ecc0_0 *a1, struct s_14330ecc0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v11, v13, v14, v15, v17;
    uint64_t v3, v5, v8, v12, v16;
    uint8_t local_40[12];
    uint8_t local_34[12];

    v1 = a2->f0x14_32;
    v2 = a1->f0xa0_32;
    sub_1401807d0(local_34, 0x6112a557, v2, v1);
    sub_1401807d0(local_40, 0xe3a164e, v2, v1);
    v3 = sub_140c3e750(local_34);
    v4 = a2->f0x18_32;
    if ((uint32_t)v3 == v4) {
        sub_1457dd180(local_40, 1);
        return;
    }
    if ((uint32_t)v3 == 0) {
        v5 = v4;
    } else {
        v6 = a2->f0x14_32;
        v7 = a1->f0xa4_32;
        sub_1401807d0(local_34, 0x6112a557, v7, v6);
        sub_1401807d0(local_40, 0xe3a164e, v7, v6);
        v8 = sub_140c3e750(local_34);
        v9 = a2->f0x18_32;
        if ((uint32_t)v8 == v9) {
            sub_1457dd180(local_40, 1);
            return;
        }
        if ((uint32_t)v8 == 0) {
            v5 = v9;
        } else {
            v10 = a2->f0x14_32;
            v11 = a1->f0xa8_32;
            sub_1401807d0(local_34, 0x6112a557, v11, v10);
            sub_1401807d0(local_40, 0xe3a164e, v11, v10);
            v12 = sub_140c3e750(local_34);
            v13 = a2->f0x18_32;
            if ((uint32_t)v12 == v13) {
                sub_1457dd180(local_40, 1);
                return;
            }
            if ((uint32_t)v12 == 0) {
                v5 = v13;
            } else {
                v14 = a2->f0x14_32;
                v15 = a1->f0xac_32;
                sub_1401807d0(local_34, 0x6112a557, v15, v14);
                sub_1401807d0(local_40, 0xe3a164e, v15, v14);
                v16 = sub_140c3e750(local_34);
                v17 = a2->f0x18_32;
                if ((uint32_t)v16 == v17) {
                    sub_1457dd180(local_40, 1);
                    return;
                }
                if ((uint32_t)v16 != 0) {
                    return;
                }
                v5 = v17;
            }
        }
    }
    sub_145d518d0(local_34, v5);
    sub_1457dd180(local_40, 1);
    return;
}
