#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575ecd0.h"
#include "unsorted/140006c10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"
#include "unsorted/14575ed60.h"

int8_t sub_14575ecd0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_14575ecd0_32 *v3;
    uint8_t local_28[16];

    v1 = sub_144eb3780(a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_14575ed60(v1 + 64, 1, 0, a1, 1, 1, 0, 1);
    sub_144f92f10(local_28, a1);
    v3 = (struct s_14575ecd0_32 *)sub_145042180(local_28);
    if (v3 != NULL) {
        if ((uint32_t)v2 >= v3->f0xc_32) {
            sub_1450422a0(local_28);
            return 1;
        }
    } else if ((int32_t)v2 >= 1) {
        sub_1450422a0(local_28);
        return 1;
    }
    sub_1450422a0(local_28);
    return 0;
}
