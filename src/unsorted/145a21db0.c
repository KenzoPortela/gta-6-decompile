#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a21db0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140417e80.h"
#include "unsorted/1406820d0.h"
#include "unsorted/143d20660.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1452247f0.h"

uint64_t sub_145a21db0(struct class_1461f7d50 *a1)
{
    struct s_145224ba0_1 *v1;
    struct s_145a21db0_33 *v2;
    uint8_t local_48[64];

    v1 = (struct s_145224ba0_1 *)sub_144eb3750(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || (uint64_t)v1 != *(uint64_u *)&g_14ab56e38) {
        return (uint64_t)v1;
    }
    sub_145224aa0(local_48, v1);
    v2 = (struct s_145a21db0_33 *)sub_144ec2d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        if ((uint8_t)sub_143d20660(v2->f0xe0_64) != 0) {
            sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x32511354, local_48);
        }
    }
    v1 = (struct s_145224ba0_1 *)sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x27b72dd8, local_48);
    return (uint64_t)v1;
}
