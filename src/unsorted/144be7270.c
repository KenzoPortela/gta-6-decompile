#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be7270.h"
#include "unsorted/140007b80.h"
#include "unsorted/14264b630.h"
#include "unsorted/14526e340.h"
#include "unsorted/1452df110.h"

int32_t sub_144be7270(struct s_144be7270_0 *a1)
{
    uint64_t v1, v2;
    struct s_144be7270_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be7270_32 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            return sub_1452df110(v3->f0x28_64, v3->f0x9c_32);
        }
    }
    return 0;
}
