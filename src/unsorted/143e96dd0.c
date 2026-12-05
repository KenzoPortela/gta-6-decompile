#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e96dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d01d50.h"
#include "unsorted/1420a0320.h"
#include "unsorted/14526e340.h"

void sub_143e96dd0(struct s_143e96dd0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_140d01d50_0 *v3;
    struct s_143e96dd0_32 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140d01d50_0 *)sub_14526e340(local_20);
    }
    v4 = (struct s_143e96dd0_32 *)sub_1420a0320(v3);
    if (v4 != NULL) {
        v4->f0x10_32 = (v4->f0x10_32 & 0xffffffef) | ((uint32_t)a2 << 4);
        if (a2 != 0) {
            sub_140d01d50(v3); return;
        }
    }
    return;
}
