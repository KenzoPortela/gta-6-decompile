#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145223610.h"
#include "unsorted/140004b40.h"
#include "unsorted/14002e040.h"
#include "unsorted/1401377e0.h"
#include "unsorted/14037ba60.h"
#include "unsorted/140d7ba70.h"
#include "unsorted/1447a8bf0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14551d260.h"

struct s_145223610_16 *sub_145223610(struct s_145223610_0 *a1, uint32_t a2, uint64_t a3, uint16_t a4, uint32_t a5)
{
    uint16_t v1;
    void *v2;
    struct s_145223610_32 *v3;
    uint64_t v4, v6;
    uint32_t v5;
    struct s_145223610_16 *v7;

    v1 = a5;
    sub_140004b40(a1);
    if (a1->f0x1310_64 == 0) {
        v2 = (void *)sub_14551d260();
        if (VCALL(v2, 14)(v2)   <= 0xffffff) {
            sub_140d7ba70(a1, 0);
        }
        if (a1->f0x1310_64 == 0) {
            v3 = (struct s_145223610_32 *)sub_1447a9980(a1);
            goto L_b3;
        }
        v4 = 12;
    } else {
        v4 = 12;
    }
    v3 = (struct s_145223610_32 *)sub_1401377e0((void *)a1 + 4848, v4);
    v5 = ((uint64_t)v3 - a1->f0x1300_64) / a1->f0x1318_64;
    v6 = a1->f0x1330_64 + ((uint64_t)(v5 >> 5) << 2);
    *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
L_b3:
    v3->f0x0_32 = a1->f0x12dc_32;
    v3->f0x4_32 = a2;
    v3->f0x8_16 = 1;
    v3->f0xa_16 = v1;
    v7 = (struct s_145223610_16 *)sub_14037ba60(a1, a2);
    v7->f0x0_64 = a3;
    v7->f0x8_64 = (uint64_t)v3;
    v7->f0x10_64 = 0;
    v7->f0x18_32 = a2;
    v7->f0x1c_16 = a4;
    v7->f0x1e_16 = v1;
    sub_144d9dab0(a1);
    return v7;
}
