#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f7b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140d35050.h"
#include "unsorted/14114d4c0.h"
#include "unsorted/144e24670.h"

void sub_1444f7b10(void *a1)
{
    uint128_t v1;
    struct s_1444f7b10_32 *v2;
    struct s_14114d590_0 *v3;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_1444f7b10_32 *)sub_140d35050(local_10);
        if (v2 != NULL) {
            v3 = (struct s_14114d590_0 *)sub_144e24670(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_14114d590(v3, 1); return;
            }
        }
    }
    return;
}
