#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145becfa0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1419e6220.h"
#include "unsorted/141de8560.h"
#include "unsorted/1434106a0.h"
#include "unsorted/1434106d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_145becfa0(void)
{
    struct s_145becfa0_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_14875f958;
    if (v1 != NULL) {
        sub_1434106d0(v1);
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        sub_144d9c130(v1, 16);
    }
    v3 = sub_144f97130(16);
    if (v3 != 0) {
        *(uint128_u *)v3 = 0;
    }
    *(uint64_u *)&g_14875f958 = v3;
    sub_141de8660(); return;
}
