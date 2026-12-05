#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d2e90.h"
#include "unsorted/14006aa70.h"
#include "unsorted/1402a4a80.h"
#include "unsorted/1453d2f00.h"

void *sub_1453d2e90(uint32_t a1, void *a2, struct s_1453d2e90_2 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1453d2e90_33 *v3;
    int32_t v4;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(a3->f0xe0_64 + 160);
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        v4 = (uint32_t)sub_1453d2f00(v3->f0xe4_32, v3->f0xe8_64, v1);
        if (v4 >= 0) break;
        v2 = v2 + 8;
        if ((uint64_t)a1 << 3 == v2) {
            return NULL;
        }
    }
    *(uint32_u *)a4 = v4;
    return (void *)v3;
}
