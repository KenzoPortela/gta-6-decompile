#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf3430.h"
#include "unsorted/140001000.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14138dc70.h"
#include "unsorted/14159e6a0.h"
#include "unsorted/1417773b0.h"

void sub_141cf3430(struct s_141cf3430_0 *a1, void *a2)
{
    struct s_141cf3430_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14177d580_2 *v4;

    v1 = (struct s_141cf3430_32 *)a1->f0x2298_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 5)(v1);
        if ((uint8_t)sub_14138dc70((uint32_t)v2) != 0) {
            v3 = a1->f0x10_32 & 1;
            v4 = (struct s_14177d580_2 *)sub_14159e730(a1->f0x2298_64, a1->f0x22a0_8, (uint8_t)v3);
            sub_14177d580(a2, *(uint64_u *)((void *)v1 + ((uint64_t)(v3 == 0) << 3) + 752), v4); return;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}
