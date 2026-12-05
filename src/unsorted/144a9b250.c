#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9b250.h"
#include "unsorted/140007b80.h"
#include "unsorted/140844220.h"
#include "unsorted/140c51680.h"

void sub_144a9b250(struct s_144a9b250_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = sub_140c51680(local_10);
        if (v3 != 0) {
            *(uint32_u *)&g_146dc9b90 = 2;
            *(uint64_u *)&g_14a4bc000 = v3;
        }
    }
    return;
}
