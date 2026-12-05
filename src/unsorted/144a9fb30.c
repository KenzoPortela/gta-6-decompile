#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9fb30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/143833250.h"

void sub_144a9fb30(struct s_144a9fb30_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9fb30_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9fb30_32 *)sub_140d35050(local_18);
        if (v3 != NULL && v3->f0xfa_8 == 13) {
            sub_1438394a0(v3, a2); return;
        }
    }
    return;
}
