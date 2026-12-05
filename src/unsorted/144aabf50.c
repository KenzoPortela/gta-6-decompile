#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aabf50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140c1e6a0.h"
#include "unsorted/140d35050.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14526e340.h"

int32_t sub_144aabf50(struct s_144aabf50_0 *a1, struct s_144aabf50_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_144aabf50_32 *v3;
    struct s_144aabf50_33 *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144aabf50_32 *)sub_140d35050(local_20);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 != 0) {
        v6 = sub_14526e340(local_20);
        if (((v6 == 0) | (v3 == NULL)) == 0) {
            v7 = (struct s_144aabf50_33 *)sub_144eb3780(v3->f0x9c_32);
            if (v7 != NULL) {
                return sub_140c1e6a0(v7->f0xf54_32, v7->f0xf58_64, v6);
            }
        }
    }
    return 0;
}
