#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443945e0.h"
#include "unsorted/140003730.h"
#include "unsorted/1401ef610.h"
#include "unsorted/140327f80.h"
#include "unsorted/140807870.h"
#include "unsorted/1443949f0.h"
#include "unsorted/144394c30.h"
#include "unsorted/1447b3020.h"
#include "unsorted/1447b3d10.h"

void sub_1443945e0(struct s_1447b3020_0 *a1, struct s_1443945e0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v4, v10, v11;
    struct s_1443945e0_32 *v2;
    uint8_t v3;
    uint16_t v5;
    uint64_t v6, v7, v8;
    struct s_1443945e0_33 *v9;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = a4;
    local_70 = 0;
    if ((uint8_t)sub_1447b3f60(a3, 2, &local_70) != 0) {
        v2 = (struct s_1443945e0_32 *)local_70;
        v3 = v2->f0x18_8;
        v2->f0x18_8 = v3 == 255 ? 0 : v3;
        if (v3 == 255) {
            v4 = v2->f0x8_32 * 1520;
            v5 = a2->f0x10_16;
            local_74 = a4;
            if (v4 / 100 < v5) {
                sub_1443949f0((void *)v2 + 8, v5);
            }
            if (v5 != 0) {
                v6 = a5;
                v7 = 0;
                do {
                    v8 = a2->f0x0_64 + v7;
                    if ((*(uint64_u *)(v8 + 40) & v6) != 0) {
                        v9 = *(ptr_u *)(v8 + 32);
                        v10 = *(uint32_u *)(v8 + 56);
                        v11 = v9->f0x18_32;
                        *(v256_u *)local_68 = *(v256_u *)v8;
                        sub_144394c30(v2, v9, v11, local_68, v10, 0);
                    }
                    v7 = v7 + 64;
                } while ((uint32_t)v5 << 6 != v7);
            }
            v2->f0x18_8 = v2->f0x18_8 + 1;
            v1 = local_74;
        }
    }
    sub_1447b3020(a1, a3, v1, 2, 0);
    return;
}
