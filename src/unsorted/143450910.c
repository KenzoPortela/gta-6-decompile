#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143450910.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140114490.h"
#include "unsorted/144da10f0.h"
#include "unsorted/145203960.h"

void sub_143450910(void *a1, struct s_143450910_1 *a2)
{
    struct s_143450910_32 *v1;
    struct s_143450910_33 *v2;
    struct s_143450910_34 *v3;
    uint32_t v4;

    if (a2 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v1 = (struct s_143450910_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143450910_33 *)sub_145203960(v1->f0x650_64, v1->f0x660_64, 366, 1);
        if (v2 != NULL) {
            v3 = (struct s_143450910_34 *)v2->f0x128_64;
            *(uint128_u *)a1 = *(uint128_u *)((void *)v2 + 288);
            if (v3 == NULL) {
                return;
            }
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            return;
        }
    }
    *(uint128_u *)a1 = 0;
    return;
}
