#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441fa860.h"
#include "unsorted/140001000.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144f998c0.h"

void sub_1441fa860(struct s_1400d0320_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v8, v9;
    uint32_t v2, v4, v7;
    int32_t v5, v10, v11;
    struct s_1441fa860_32 *v6;
    uint8_t local_118[56];

    v1 = sub_144f99da0(a2);
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_118[48] = v1;
    v2 = 0;
    v3 = 1;
    v4 = 1;
    do {
        v5 = v2 == 19 ? 0 : v2 + 1;
        v6 = *(ptr_u *)(local_118 + ((int64_t)v5 << 3) + 40);
        sub_1400d0320(a1, v6, 0);
        v7 = v6->f0x9c_32;
        v8 = sub_144f99da0(v7);
        v9 = sub_144f99dc0(v7);
        if ((int32_t)v3 > 20 || v8 == 0) {
            v3 = (uint32_t)(v3 - 1);
        } else {
            v10 = v4 == 19 ? 0 : v4 + 1;
            *(uint64_u *)(local_118 + ((int64_t)v10 << 3) + 40) = v8;
            v4 = v10;
        }
        if ((((int32_t)v3 < 20) & (v9 != 0)) == 1) {
            v11 = v4 == 19 ? 0 : v4 + 1;
            *(uint64_u *)(local_118 + ((int64_t)v11 << 3) + 40) = v9;
            v3 = (uint32_t)v3 + 1;
            v4 = v11;
        }
        v2 = v5;
    } while ((uint32_t)v3 != 0);
    return;
}
