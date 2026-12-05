#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0c880.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1403495d0.h"
#include "unsorted/140b15d70.h"
#include "unsorted/141cc4780.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e737c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14504eed0.h"

int8_t sub_145a0c880(struct s_141cc4780_0 *a1, struct s_145a0c880_1 *a2, struct s_141cc4780_2 *a3, struct s_145a0c880_3 *a4)
{
    struct s_145a0c880_32 *v1;
    struct s_145a0c880_33 *v2;
    uint64_t v3, v5, v6;
    struct s_140b162f0_0 *v4;
    uint128_t v7;

    if ((uint8_t)sub_141cc4780(a1, a2, a3) == 0) {
        return 0;
    }
    if (a4 != NULL) {
        if ((uint8_t)sub_144e52850(a4->f0x9c_32) != 0) {
            v1 = (struct s_145a0c880_32 *)sub_14504fd40(a4);
            if (v1 != NULL) {
                if ((uint8_t)sub_144e737c0(v1->f0x70_64, v1->f0x78_64, 5) != 0) goto L_145a0c961;
            }
            v2 = (struct s_145a0c880_33 *)sub_14504fd40(a4);
            if (v2 == NULL) goto L_145a0c8ff;
            if ((uint8_t)sub_144e737c0(v2->f0x70_64, v2->f0x78_64, 2) == 0) goto L_145a0c8ff;
        L_145a0c961:
            v3 = sub_144fa1860(a2->f0x9c_32);
            if (v3 != 0) {
                return 1;
            }
            return 0;
        }
    }
L_145a0c8ff:
    v4 = (struct s_140b162f0_0 *)sub_144fa1860(a2->f0x9c_32);
    if (v4 != NULL) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(v4, 12,   &v3,   &v7);
        if (!((float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f > as_f32((uint32_t)v7))) {
            return 1;
        }
    }
    return 0;
}
