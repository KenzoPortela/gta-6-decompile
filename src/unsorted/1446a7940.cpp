#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446a7940.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1401ad270.h"
#include "unsorted/14030c090.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/14101e810.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/1419fd800.h"
#include "unsorted/142e8ffa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144fe0120.h"

void sub_1446a7940(struct class_146660ef0 *a1, struct s_141023780_0 *a2)
{
    struct s_144fe0120_1 *v1;
    struct s_1446a7940_33 *v2;
    struct s_1419fd800_0 *v3;
    uint64_t v4;
    uint32_t local_1ec;
    uint8_t local_1e8[228];
    uint8_t local_c8[184];

    ((struct class_146660ef0 *)(a1))->vf2(a2);
    v1 = (struct s_144fe0120_1 *)sub_141023780(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446a7940_33 *)sub_142e8ffa0(((struct s_140014c20_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), v1, 0x20040, 3.4028235e38f);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1419fd800_0 *)sub_144dd30d0(v2->f0x9c_32);
    if (v3 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        local_1ec = 0x78234468;
        sub_1419fd800(v3, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v4 = *(uint64_u *)&local_1e8[216];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
    }
    return;
}
