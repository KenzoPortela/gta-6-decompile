#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a2e90.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14257f700.h"
#include "unsorted/144d9a260.h"

struct s_1422a2e90_0 *sub_1422a2e90(struct s_1422a2e90_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    sub_14257f700((void *)a1 + 24);
    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v1 + v3 + 96);
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v1 + 15 + v3) & 0xfffffffffffffff0);
            }
            v3 = v3 + 104;
        } while ((uint64_t)v2 * 104 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}
