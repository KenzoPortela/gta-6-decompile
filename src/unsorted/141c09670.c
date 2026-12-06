#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c09670.h"
#include "unsorted/140018bd0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407dd420.h"
#include "unsorted/1409dd790.h"
#include "unsorted/141a21050.h"
#include "unsorted/141bfac00.h"
#include "unsorted/142928fd0.h"
#include "unsorted/14292b600.h"

int32_t sub_141c09670(struct s_141a21120_0 *a1, uint32_t a2)
{
    struct s_141c09670_32 *v1;
    struct s_141c09670_33 *v2;
    struct s_14292f440_2 *v3;
    uint32_t v4;
    uint8_t local_30[24];

    v1 = *(ptr_u *)&g_147f00510;
    if (v1 != NULL) {
        v2 = (struct s_141c09670_33 *)v1->f0x2b0_64;
        if (v2 != NULL) {
            v3 = (struct s_14292f440_2 *)sub_142929ad0(v2->f0x20_32, v2->f0x28_64, a2);
            if (v3 != NULL) {
                sub_14292f440(local_30, a2, v3);
                v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_141a21120(a1, local_30) == 1);
                sub_1403c9020(local_30);
                return v4;
            }
        }
    }
    return 0;
}
