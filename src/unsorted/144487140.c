#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144487140.h"
#include "unsorted/140001000.h"
#include "unsorted/140647160.h"
#include "unsorted/141545c40.h"
#include "unsorted/1435f1cb0.h"

int8_t sub_144487140(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_144487140_32 *v1;
    int32_t v2;
    uint16_t v3;
    uint128_t local_38;

    if (a1 != 0) {
        v1 = (struct s_144487140_32 *)sub_141545c40(a1);
        if (v1 != NULL) {
            local_38 = *(uint128_t *)a2;
            v2 = (uint32_t)sub_1435f1cb0(v1, a1, &local_38);
            if (v2 >= 0) {
                v1->f0xc30_32 = 257;
                v1->f0xc3c_32 = *(uint32_u *)&g_14abbef40;
                v1->f0xc38_32 = a3;
                v3 = *(uint16_u *)((void *)v1 + (uint64_t)(uint32_t)v2 * 80 + 76);
                v1->f0xc34_16 = v3;
                return 1;
            }
        }
    }
    return 0;
}
