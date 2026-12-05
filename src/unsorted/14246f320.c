#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246f320.h"
#include "unsorted/140196350.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1411cd990.h"
#include "unsorted/141a68d00.h"
#include "unsorted/141bb0250.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"

void sub_14246f320(struct s_14246f320_0 *a1, void *a2, void *a3)
{
    struct s_141bb0580_1 *v1;
    uint32_t v2, v4, v5, v8, v9;
    struct s_1451fcd90_0 *v3;
    uint64_t v6, v7;
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;

    v1 = (struct s_141bb0580_1 *)sub_141bb0540(a2 + 848);
    if (v1 == NULL) {
        a1->f0x0_64 = 0xffffffffffffffff;
        return;
    }
    sub_141bb0580(&local_50, v1, 0);
    sub_145213ee0(&local_50, local_48);
    if (*(uint32_u *)local_48 - 1 > 0xfffffffc) {
        a1->f0x0_64 = 0xffffffffffffffff;
        return;
    }
    *(uint64_u *)local_48 = local_50;
    sub_145213ee0(local_48, &local_40);
    v2 = local_40;
    v3 = (struct s_1451fcd90_0 *)sub_144dd3550(sub_144ddb100(1), v2, 49);
    if (v3 == NULL) {
        a1->f0x0_64 = 0xffffffffffffffff;
        return;
    }
    v4 = *(uint32_u *)a3;
    v5 = (uint32_t)sub_1451fcdb0(v3);
    if (v5 == 0) {
        a1->f0x0_64 = 0xffffffffffffffff;
        return;
    }
    v6 = 0;
    v7 = v5 - 1;
    do {
        v8 = (uint32_t)(v6 + v7) >> 1;
        v9 = (uint32_t)sub_1451fcd90(v3, v8);
        if (v9 < v4) {
            v6 = v8 + 1;
        } else {
            if (v9 <= v4) {
                sub_145213f90(a1, v3, v2, v8);
                return;
            }
            v7 = v8 - 1;
        }
    } while ((int32_t)v6 <= (int32_t)v7);
    a1->f0x0_64 = 0xffffffffffffffff;
    return;
}
