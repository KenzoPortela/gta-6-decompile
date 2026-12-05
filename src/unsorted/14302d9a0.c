#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302d9a0.h"
#include "unsorted/140001000.h"
#include "unsorted/144131270.h"

int32_t sub_14302d9a0(struct s_144138ac0_0 *a1, struct s_14302d9a0_1 *a2)
{
    int32_t v1;
    void *v2;
    int64_t v3;
    uint32_t v4, v5;

    v1 = a2->f0x100_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a2 + 16;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)v2;
        if (v5 != 0) {
            sub_144138ac0(a1, v5);
            v4 = a2->f0x100_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 24;
    } while (v3 < (int32_t)v4);
    return v4;
}
