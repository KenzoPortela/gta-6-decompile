#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156ef80.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140091fc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/14038bda0.h"
#include "unsorted/14156ef00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144fc6390.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145238ab0.h"
#include "unsorted/14529bf40.h"

int8_t sub_14156ef80(struct s_14156ef80_0 *a1)
{
    uint32_t v1;
    struct s_14156ef80_32 *v2;
    struct s_14156ef80_34 *v3;
    void *v4;
    struct s_14156ef80_33 *v5;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[40];
    uint8_t local_68[80];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14156ef80_32 *)sub_144e63d10(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1400cbe90(v2->f0x8_64) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14529bf40(v2->f0x688_64) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144fc6390(v2) == 0) {
            v3 = (struct s_14156ef80_34 *)sub_1450f21c0(v1);
            if (v3 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_144ead4e0(v3->f0x8_64, v3->f0x28_64) == 0) {
                return 0;
            }
            sub_1402c1010(local_98);
            v4 = (void *)a1 + 112;
            local_b8 = *(uint128_t *)v4;
            sub_144dc3790(&local_b8, local_98);
            *(uint32_u *)&local_98[20] = 5;
            v5 = (struct s_14156ef80_33 *)sub_1402c1040(local_98);
            if ((uint8_t)(uint64_t)v5 != 0) {
                if (*(float_u *)&local_98[36] >= 0.25f) {
                    return 1;
                }
            }
            sub_14038bda0(local_68);
            local_c8 = *(uint128_t *)v4;
            sub_144dc3790(&local_c8, local_a8);
            v5 = (struct s_14156ef80_33 *)sub_14014ce10(local_68, local_a8);
            if ((uint8_t)(uint64_t)v5 == 0) {
                return 0;
            }
            return 1;
        }
    }
    v5 = (struct s_14156ef80_33 *)sub_145238d70(v1);
    if (v5 == NULL || v5->f0x58_32 == -1 || v5->f0x5c_32 == 0xffff || (v5->f0x74_8 & 0x20) == 0) {
        return 0;
    }
    return 1;
}
