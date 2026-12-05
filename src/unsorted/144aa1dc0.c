#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa1dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1403dbab0.h"
#include "unsorted/140d35050.h"
#include "unsorted/1450563d0.h"

void sub_144aa1dc0(struct s_144aa1dc0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa1dc0_32 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa1dc0_32 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            v4 = v3->f0x9c_32;
            if ((uint8_t)sub_1403dbab0(v4) != 0) {
                *(uint8_t *)(sub_1450572a0(v4) + 160) = a2;
            }
        }
    }
    return;
}
