#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145857fa0.h"
#include "unsorted/140019da0.h"
#include "unsorted/1401881b0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/140ad6430.h"
#include "unsorted/141b43980.h"
#include "unsorted/141b439f0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1458580a0.h"
#include "unsorted/145858130.h"

int8_t sub_145857fa0(struct s_145857fa0_0 *a1)
{
    uint32_t v1;
    uint16_t v2, v4;
    uint64_t v3, v6;
    struct s_140adce30_0 *v5;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x78_32;
    sub_140019da0(a1->f0x74_32, &local_24);
    sub_140019da0(a1->f0x70_32, &local_28);
    sub_141b439f0(local_28, local_24, v1);
    sub_141b43980(a1);
    a1->f0xe4_32 = 0;
    a1->f0xec_16 = 257;
    a1->f0xee_8 = 0;
    sub_145302dc0((void *)a1 + 200, 0);
    *(uint128_t *)((void *)a1 + 208) = 0;
    v2 = a1->f0xc0_16;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)(a1->f0xb8_64 + (v3 << 3));
            if (v5 != NULL) {
                sub_140adce30(v5, 15);
                v4 = a1->f0xc0_16;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    sub_145858130(a1->f0xb8_64, a1->f0xc2_16);
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    v6 = sub_1458580a0((void *)a1 + 160);
    a1->f0xf0_32 = 0;
    return v6;
}
