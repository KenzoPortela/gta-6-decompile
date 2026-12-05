#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c04460.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140090e10.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/1437e11d0.h"
#include "unsorted/1437e1330.h"
#include "unsorted/14526e340.h"

void sub_144c04460(struct s_144c04460_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144c04460_32 *v3;
    struct s_1437e1330_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c04460_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_1437e1330_0 *)sub_14074f4f0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_1437e1330(v4, a2); return;
            }
        }
    }
    return;
}
