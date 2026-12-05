#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1d030.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/142bf8980.h"

void sub_144c1d030(struct s_144c1d030_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c1d030_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1d030_32 *)sub_14133bbd0(local_10);
        if (v3 != NULL) {
            sub_142bf8a70(v3->f0x9c_32); return;
        }
    }
    return;
}
