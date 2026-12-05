#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be1930.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1405e2810.h"
#include "unsorted/144eda820.h"
#include "unsorted/14526e340.h"

void sub_144be1930(struct s_144be1930_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_144be1930_32 *v3;
    struct s_144be1930_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be1930_32 *)sub_14526e340(local_28);
        if (v3 != NULL) {
            v4 = (struct s_144be1930_33 *)sub_144eda820(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x310_32 = as_u32(a2);
            }
        }
    }
    return;
}
