#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa5940.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14051ab40.h"
#include "unsorted/140d35050.h"
#include "unsorted/144aa58d0.h"

void sub_144aa5940(struct s_144aa5940_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_140520fa0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140520fa0_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_144aa58d0(v3, 0, a2); return;
        }
    }
    return;
}
