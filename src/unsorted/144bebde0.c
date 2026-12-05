#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bebde0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1451d0330.h"
#include "unsorted/14526e340.h"

int8_t sub_144bebde0(struct s_144bebde0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144bebde0_32 *v3;
    struct s_144bebde0_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144bebde0_32 *)sub_14526e340(local_10);
    if (v3 != NULL) {
        v4 = (struct s_144bebde0_33 *)sub_144fdf400(v3->f0x9c_32);
        if (v4 == NULL) {
            return 1;
        }
        return sub_1451d0330(v4->f0x8_64, (uint8_t)v4->f0x10_32);
    }
    return 0;
}
