#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c435a0.h"
#include "unsorted/143c42f40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a4bc90.h"

struct s_143c435a0_0 *sub_143c435a0(struct s_143c435a0_0 *a1, struct s_143c42f40_1 *a2)
{
    struct s_145a4bc90_0 *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (struct s_145a4bc90_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 744;
        do {
            sub_145a4bc90(v1);
            v1 = (void *)v1 + 744;
            v3 = v3 - 744;
        } while (v3 != 0);
        v1 = (struct s_145a4bc90_0 *)a1->f0x8_64;
    }
    v4 = (void *)a1 + 16;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v4 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = 2;
    sub_143c42f40(a1, a2);
    return a1;
}
