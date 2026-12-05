#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a2020.h"
#include "unsorted/1409d9030.h"
#include "unsorted/144e6a3a0.h"

void sub_1422a2020(void *a1)
{
    struct s_1422a2020_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xa9c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0xaa0_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v3 + v4 + 96);
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)v3 + 15 + v4) & 0xfffffffffffffff0);
            }
            v4 = v4 + 104;
        } while ((uint64_t)v2 * 104 != v4);
    }
    v1->f0xa9c_32 = 0;
    sub_1409da470((void *)v1 + 2704);
    sub_144e6a4b0((void *)v1 + 2728, 0xffffffff); return;
}
