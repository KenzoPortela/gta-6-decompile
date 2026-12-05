#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9edb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145299b70.h"

void sub_144a9edb0(struct s_144a9edb0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144a9edb0_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9edb0_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            sub_145299b70(sub_144ec2d10(v3->f0x9c_32), a2, 0); return;
        }
    }
    return;
}
