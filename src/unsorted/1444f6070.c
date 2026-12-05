#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f6070.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140300360.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14526e340.h"

int32_t sub_1444f6070(struct s_1444f6070_0 *a1)
{
    uint64_t v1, v2;
    struct s_1444f6070_32 *v3;
    struct s_140300360_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444f6070_32 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            v4 = (struct s_140300360_0 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
            if (v4 != NULL) {
                return sub_140300360(v4);
            }
        }
    }
    return 0;
}
