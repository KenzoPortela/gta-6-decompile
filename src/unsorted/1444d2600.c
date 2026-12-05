#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d2600.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140502de0.h"
#include "unsorted/142974740.h"
#include "unsorted/14526e340.h"

void sub_1444d2600(struct s_1444d2600_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1444d2600_32 *v3;
    struct s_1444d2600_33 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444d2600_32 *)sub_14526e340(local_20);
    if (v3 != NULL) {
        v4 = (struct s_1444d2600_33 *)sub_1404dd490(v3->f0x9c_32);
        if (v4 != NULL) {
            if (sub_140504440(v4->f0x50_64, v4->f0x58_32, a2) != 0) {
                sub_142974740(v4, a2); return;
            }
        }
    }
    return;
}
