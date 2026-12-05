#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ab900.h"
#include "unsorted/140be7770.h"
#include "unsorted/141331fb0.h"

void sub_1426ab900(struct s_1426ab900_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;
    v256_t v5, v6;

    v1 = a1->f0x28c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)((void *)a1 + 8 + ((uint32_t)*(uint16_u *)((void *)a1 + (v2 << 1) + 588) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x28c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    v6 = *(v256_t *)&g_146161720;
    a1->f0x28c_32 = 0;
    *(v256_u *)((void *)a1 + 520) = v5;
    *(v256_u *)((void *)a1 + 552) = v6;
    a1->f0x248_16 = 32;
    return;
}
