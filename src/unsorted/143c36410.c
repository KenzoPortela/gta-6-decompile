#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c36410.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407ba630.h"
#include "unsorted/141b3cd50.h"
#include "unsorted/14522cfc0.h"
#include "unsorted/14530eff0.h"

int8_t sub_143c36410(struct s_143c36410_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    struct s_14522cfc0_0 *v3;
    bool v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14522cfc0_0 *)sub_1407ba630(local_20);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_14530eff0(v3, 40);
    v5 = sub_141b3cd50(v3);
    if ((uint8_t)v4 == 0) {
        v6 = (uint32_t)v5 < 2;
    } else {
        v6 = (uint32_t)v5 < 4;
    }
    return v6;
}
