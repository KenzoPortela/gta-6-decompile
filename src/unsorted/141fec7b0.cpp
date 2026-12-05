#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fec7b0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1417af1f0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f60d10.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145072400.h"

uint128_t sub_141fec7b0(struct s_141fec7b0_0 *a1, void *a2)
{
    uint128_t v1;
    struct s_141fec7b0_32 *v2;
    uint32_t v3, v6;
    struct s_1400746e0_0 *v4;
    uint64_t v5;
    uint32_t local_ac;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    if ((a1->f0xa9_8 & 0x40) == 0) {
        sub_145072400(((struct s_1400ff690_0 *)(local_a8)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 48)));
        if ((uint8_t)sub_144fa4610(((struct s_1401013c0_1 *)(local_a8))) == 0) {
            *(uint128_t *)a2 = 0;
            v1 = 0;
        } else {
            v2 = (struct s_141fec7b0_32 *)sub_144fa45e0(((struct s_1401013c0_1 *)(local_a8)), 1);
            if (v2 != NULL && v2->f0x30_8 == 3) {
                v3 = v2->f0x9c_32;
                if ((uint8_t)sub_144e23920(v3) == 0) {
                    if ((uint8_t)sub_144db7b40(v3) == 0) goto L_141fec818;
                }
                v4 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
                if (v4 != NULL) {
                    local_ac = 0xffffffff;
                    v5 = sub_1400746e0(v4, 0x6686685c, &local_ac);
                    v6 = local_ac;
                    if (((v6 != -1) & (uint8_t)v5) == 1) {
                        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_68 = v256(0, 0, 0, 0);
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->vf29(v6, local_68);
                        *(uint128_t *)(((char *)((void *)a1)) + 288) = *(uint128_t *)&local_68[48];
                        goto L_b7;
                    }
                }
            }
        L_141fec818:
            sub_144fa06a0(((struct s_1401013c0_1 *)(local_a8)), local_68);
            *(uint128_t *)(((char *)((void *)a1)) + 288) = *(uint128_t *)local_68;
        L_b7:
            a1->f0xa9_8 = a1->f0xa9_8 | 0x40;
            v1 = *(uint128_t *)(((char *)((void *)a1)) + 288);
            *(uint128_t *)a2 = v1;
        }
    } else {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 288);
        *(uint128_t *)a2 = v1;
    }
    return v1;
}
