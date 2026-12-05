#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a997a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140d35050.h"
#include "unsorted/143d2e540.h"
#include "unsorted/1450563d0.h"

void sub_144a997a0(struct s_144a997a0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144a997a0_32 *v3;
    struct s_143d317a0_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a997a0_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = (struct s_143d317a0_0 *)sub_1450572a0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_143d317a0(v4); return;
            }
        }
    }
    return;
}
