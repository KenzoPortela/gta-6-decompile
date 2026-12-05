#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9d6c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/144db7a10.h"

void sub_144a9d6c0(struct s_144a9d6c0_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_144a9d6c0_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9d6c0_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            *(float_u *)(sub_144db7a10(v3->f0x9c_32) + 1092) = a2;
        }
    }
    return;
}
