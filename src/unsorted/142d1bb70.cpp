#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d1bb70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1406602a0.h"
#include "unsorted/141044b60.h"
#include "unsorted/141044ef0.h"
#include "unsorted/141044f20.h"
#include "unsorted/141044f30.h"
#include "unsorted/142d1b590.h"
#include "unsorted/1446a0590.h"
#include "unsorted/1446a9680.h"
#include "unsorted/1453a7680.h"
#include "unsorted/140067880.h"

void class_1463766a0::vf19(void *a2, struct s_1406604a0_0 *a3)
{
    struct s_142d1bb70_32 *v1;
    struct s_1453a7b60_0 *v2;
    uint32_t v3;
    struct s_142d1bb70_33 *v4;
    int32_t v5;
    uint128_t local_128;
    uint8_t local_118[48];
    uint8_t local_e8[16];
    uint8_t local_d8[96];

    v1 = ((struct s_141044b60_32 *)(*(ptr_u *)a2));
    local_128 = u128(0x4000000040000000, 0x4000000040000000);
    sub_141044f30(((struct s_140082520_32 *)(local_d8)));
    v2 = (struct s_1453a7b60_0 *)v1->f0x2a070_64;
    if ((int32_t)sub_1453a7b60(v2) < 1) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_142d1bb70_33 *)sub_1453a7bd0(v2, v3);
        if (v4 == NULL) goto continue_b5;
        if ((uint8_t)sub_1446a0f30(v4) != 0) {
            sub_1446a9680(local_e8, v4);
            *(uint64_u *)local_118 = 0x3f800000;
            *(uint64_u *)&local_118[8] = 0;
            *(uint64_u *)&local_118[16] = 0x3f80000000000000;
            *(uint64_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[32] = 0;
            *(uint64_u *)&local_118[40] = 0x3f800000;
            sub_141044ef0(((struct s_140082520_32 *)(local_d8)), local_118, &local_128, 1);
            ((struct class_1463720d0 *)(this))->sub_141044f20(((struct s_140660330_0 *)(local_d8)), v4->f0x9c_32, a3);
        }
    continue_b5:
        v2 = (struct s_1453a7b60_0 *)v1->f0x2a070_64;
        v5 = v3 + 1;
        if (v5 < (int32_t)sub_1453a7b60(v2)) {
            v3 = v5;
        } else {
            break;
        }
    }
    return;
}
