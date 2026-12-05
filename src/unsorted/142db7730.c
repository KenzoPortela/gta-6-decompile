#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db7730.h"
#include "unsorted/140001000.h"
#include "unsorted/140051d40.h"
#include "unsorted/140294b60.h"
#include "unsorted/141567b30.h"
#include "unsorted/1416c6150.h"
#include "unsorted/144dd7160.h"
#include "unsorted/145044160.h"

void sub_142db7730(struct s_142db7730_0 *a1)
{
    struct s_142db7730_32 *v1;
    uint32_t v2;
    struct s_141567e40_0 *v3;
    struct s_142db7730_33 *v4;
    uint8_t local_b8[136];

    v1 = (struct s_142db7730_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141567e40_0 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_145044930(v1->f0x30_8, v2) == 0) {
            v4 = (struct s_142db7730_33 *)a1->f0x8_64;
            if ((uint8_t)sub_145044930(v4->f0x30_8, v4->f0x9c_32) == 0) {
                *(uint8_t *)&local_b8[106] = 0;
                *(ptr_u *)local_b8 = v4;
                *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
                *(uint128_t *)&local_b8[32] = 0;
                *(uint64_u *)&local_b8[48] = 0;
                *(uint64_u *)&local_b8[56] = 0x3f80000000000000;
                *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                *(uint128_t *)&local_b8[64] = 0;
                *(uint64_u *)&local_b8[80] = 0;
                *(uint64_u *)&local_b8[88] = 0x3f80000000000000;
                *(uint16_u *)&local_b8[104] = 0;
                *(uint64_u *)&local_b8[96] = 0;
                *(uint64_u *)&local_b8[128] = 0xbf800000;
                *(uint64_u *)&local_b8[112] = 0xbf80000000000000;
                *(uint64_u *)&local_b8[120] = 0x3e80000000000000;
                sub_141567f70(local_b8, v4, a1->f0x10_32, a1->f0x14_32, 0);
                sub_1416c6150(v3, a1->f0x8_64, a1->f0x1c_32, a1->f0x14_32, a1->f0x18_32);
                sub_141567e40(v3, local_b8, a1->f0x1c_32, a1->f0x14_32);
            }
        }
    }
    return;
}
