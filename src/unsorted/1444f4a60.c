#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f4a60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401cb250.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/144da10f0.h"
#include "unsorted/14526e340.h"

uint64_t sub_1444f4a60(struct s_1444f4a60_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v6;
    struct s_1444f4a60_32 *v3;
    struct s_1444f4a60_33 *v4;
    struct s_1444f4a60_34 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f4a60_32 *)sub_14526e340(local_18);
    if (v3 != NULL) {
        v4 = (struct s_1444f4a60_33 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1444f4a60_34 *)sub_1405fe450(v4->f0x650_64);
            if (v5 != NULL) {
                v6 = ~v5->f0x2f0_64 & a2;
                return (v6 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
            }
        }
    }
    return 0;
}
