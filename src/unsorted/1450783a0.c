#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450783a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140032130.h"
#include "unsorted/14019c160.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/144f212e0.h"
#include "unsorted/145077900.h"
#include "unsorted/1450787d0.h"

void *sub_1450783a0(struct s_1450783a0_0 *a1, struct s_1401ef860_0 *a2, struct s_1450783a0_2 *a3)
{
    struct s_145077900_1 *v1;
    struct s_145078990_0 *v2;
    uint64_t v3;
    void *v4;
    uint8_t local_38[24];

    v1 = (struct s_145077900_1 *)sub_144f21750(a1->f0x2a0_64, a3->f0x0_32, a3->f0x4_32, a2);
    if (v1 != NULL) {
        v2 = (struct s_145078990_0 *)sub_145077900(a1, v1);
        if (v2 != NULL) {
            v3 = a3->f0x4_64;
            *(uint32_u *)&local_38[16] = (uint32_t)(v3 >> 32);
            *(uint32_u *)&local_38[20] = v3;
            *(uint128_t *)local_38 = *(uint128_t *)((void *)a3 + 16);
            v4 = (void *)sub_145078990(v2, local_38);
            return v4;
        }
    }
    return NULL;
}
