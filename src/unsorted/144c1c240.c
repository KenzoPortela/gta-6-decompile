#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1c240.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140067d10.h"
#include "unsorted/14007a980.h"
#include "unsorted/14017eb10.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14042de80.h"
#include "unsorted/140b60a80.h"
#include "unsorted/140c01bd0.h"
#include "unsorted/14154c9a0.h"
#include "unsorted/141b6b810.h"
#include "unsorted/141cd6820.h"
#include "unsorted/14292b600.h"
#include "unsorted/142afc550.h"
#include "unsorted/145bb6da0.h"

int32_t sub_144c1c240(struct s_140b60a80_1 *a1)
{
    struct s_14323eb60_0 *v1;
    struct s_144c1c240_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_80[24];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[21];

    v1 = (struct s_14323eb60_0 *)sub_141cd6820();
    sub_140b60a80(local_80, a1);
    v2 = (struct s_144c1c240_32 *)sub_143240090(v1, local_80);
    if (v2 == NULL) {
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 8;
    } else {
        *(uint32_u *)local_80 = 0xffffffff;
        *(uint128_u *)&local_80[4] = 0;
        *(uint32_u *)&local_80[20] = 0;
        sub_1401bd1f0(local_68, 0, 0);
        *(uint128_t *)local_58 = 0;
        sub_141b6bad0(local_48);
        *(uint8_t *)&local_48[20] = 0;
        if ((uint8_t)sub_14323d750(v2->f0x28_64, v2->f0x30_16, local_80, local_58) == 0) {
            v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 8;
        } else {
            v4 = sub_142931860(sub_14154c9a0(), local_80, 0);
            if ((uint8_t)v4 != 0) {
                v3 = v4;
            } else {
                sub_142afea70(*(uint64_u *)&g_14aae3b70, *(uint32_u *)&local_58[8]);
                v3 = 0;
            }
        }
        sub_145bb6da0(local_80);
    }
    return v3;
}
