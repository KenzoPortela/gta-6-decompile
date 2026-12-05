#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f285a0.h"
#include "unsorted/140040870.h"
#include "unsorted/1401516f0.h"
#include "unsorted/14087cf90.h"

void sub_143f285a0(struct s_143f285a0_0 *a1, struct s_143f285a0_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5, *v6;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3);
            v3 = v3 + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    v4 = *(uint32_u *)&g_149933fec;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149933ff0;
        v6 = v5;
        do {
            ((fn_t)*(uint64_u *)(v6 + 8))(*(uint64_u *)v6);
            v6 = v6 + 16;
        } while ((uint64_t)v6 != ((uint64_t)v4 << 4) + (uint64_t)v5);
    }
    VCALL(a2, 2)(a2);
    a2->f0x8_64 = 0;
    return;
}
