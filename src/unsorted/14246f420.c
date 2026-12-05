#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246f420.h"
#include "unsorted/14018d860.h"
#include "unsorted/140317110.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1407c7bb0.h"
#include "unsorted/1409517a0.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/14246f320.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145213ee0.h"
#include "unsorted/1452b3070.h"

void sub_14246f420(struct s_14246f420_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v6;
    struct s_1409519a0_0 *v4;
    uint64_t v5;
    uint64_t local_3d0;
    uint32_t local_3c8;
    uint32_t local_3c0;
    uint8_t local_3b8[8];
    uint8_t local_3e[38];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450e1330(a1->f0x28_64, 7) == 0) {
        return;
    }
    v1 = (void *)a1->f0x348_64;
    if (v1 == NULL) {
        return;
    }
    if (VCALL(v1, 11)(v1, 7)   == 0) {
        return;
    }
    v2 = (void *)a1->f0x348_64;
    v3 = *(uint32_u *)(VCALL(v2, 11)(v2)   + 156);
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return;
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(&g_1475a4798);
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    *(uint32_u *)local_3b8 = 0x471c330d;
    sub_14246f320(&local_3d0, a1, local_3b8);
    v5 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_3d0, local_3b8);
    if (*(uint32_u *)local_3b8 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_3b8 = v5 | 0xffffffff00000000;
        sub_145213ee0(local_3b8, &local_3c0);
        v6 = local_3c0;
        sub_145213ee0(&local_3d0, &local_3c8);
        if (v6 != local_3c8) {
            sub_1452b3070(local_3b8);
            sub_1404a75b0(*(uint64_u *)&g_1475a1d18, local_3d0, 0, local_3b8);
            sub_144de1380(local_3e);
        }
    }
    return;
}
