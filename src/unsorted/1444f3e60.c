#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f3e60.h"
#include "unsorted/140001000.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/140d35050.h"
#include "unsorted/1449e13f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144fe39f0.h"

int32_t sub_1444f3e60(void *a1)
{
    uint128_t v1;
    struct s_1444f3e60_32 *v2;
    struct s_1444f3e60_33 *v3;
    struct s_1449e13f0_0 *v4;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_1444f3e60_32 *)sub_140d35050(local_10);
    if (v2 != NULL) {
        v3 = (struct s_1444f3e60_33 *)sub_144fe39f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1449e13f0_0 *)sub_144eb7510(v3->f0x78_64, 475);
            if (v4 != NULL) {
                return sub_1449e13f0(v4);
            }
        }
    }
    return 0;
}
