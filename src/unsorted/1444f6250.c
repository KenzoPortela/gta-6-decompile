#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f6250.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14526e340.h"

int32_t sub_1444f6250(struct s_1444f6250_0 *a1)
{
    uint64_t v1, v2;
    struct s_1444f6250_32 *v3;
    struct s_1444f6250_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444f6250_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_1444f6250_33 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
            if (v4 == NULL) {
                return 0xffffffff;
            }
            return v4->f0x550_32;
        }
    }
    return 0xffffffff;
}
