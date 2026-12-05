#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab5b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140d35050.h"
#include "unsorted/14575f6e0.h"

void sub_144ab5b70(struct s_144ab5b70_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    struct s_1457604b0_1 *v3;
    void *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1457604b0_1 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = sub_1457604b0(*(uint64_u *)&g_14ab56e30, v3);
            if (v4 != 0) {
                v5 = (void *)(v4 + 0x3078);
                *(uint8_t *)v5 = *(uint8_t *)v5 | 8;
                *(uint8_t *)(v4 + 7774) = a2;
            }
        }
    }
    return;
}
