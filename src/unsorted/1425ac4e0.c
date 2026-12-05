#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ac4e0.h"
#include "unsorted/14068bf70.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1411cd990.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/145469660.h"

void sub_1425ac4e0(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_1451fcdb0_0 *v2;
    uint8_t local_58[8];
    uint32_t local_50;
    uint64_t local_48;

    *(uint64_u *)local_58 = a2 | 0xffffffff00000000;
    sub_145213ee0(local_58, &local_50);
    v1 = local_50;
    v2 = (struct s_1451fcdb0_0 *)sub_144dd3550(sub_144ddb100(1), v1, 49);
    sub_144e65ca0(a1, 0xffffffff);
    if ((uint32_t)sub_1451fcdb0(v2) == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        *(uint32_u *)local_58 = 0;
        sub_145213f90(&local_48, v2, v1, v3);
        sub_14068bfd0(&local_50, local_48, local_58, 0, 0, 1);
        *(uint32_u *)a3 = *(uint32_u *)a3 + *(uint32_u *)local_58;
        v4 = local_50;
        if (v4 <= 0xfffffffd) {
            *(uint32_u *)a1 = v4;
        }
        v5 = v3 + 1;
        if (v5 < (uint32_t)sub_1451fcdb0(v2)) {
            v3 = v5;
        } else {
            break;
        }
    }
    return;
}

void sub_1425ac5d0(void *a1, uint32_t a2, void *a3)
{
    uint32_t local_24;

    sub_145469660(sub_144ddb100(1), &local_24, a2);
    sub_1425ac4e0(a1, local_24, a3); return;
}
