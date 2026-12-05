#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14521ffc0.h"
#include "unsorted/140034d40.h"
#include "unsorted/14003a7d0.h"
#include "unsorted/144e4a420.h"
#include "unsorted/145220050.h"

void sub_14521ffc0(struct s_14521ffc0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v8;
    bool v3;
    struct s_144e4a420_0 *v4, *v7;

    v1 = sub_145220050(a1, (uint64_t)a2 | 0xc00000000);
    *(uint128_t *)v1 = *(uint128_t *)a3;
    v2 = a1->f0x14_32;
    v3 = v2 < 0x40000000;
    if (!v3) {
        if ((v2 & 0x7ffe) != 0) {
            v4 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v5 = v2 & 0x7fff;
            sub_144e4a420(v4, (void *)v4 + (v5 << 5), v5);
            v6 = a1->f0x14_32;
            a1->f0x14_32 = v6 & 0x3fffffff;
            return;
        }
    }
    if (v3) {
        return;
    }
    if ((v2 & 0x7ffe) != 0) {
        v7 = (struct s_144e4a420_0 *)a1->f0x0_64;
        v8 = v2 & 0x7fff;
        sub_144e4a420(v7, (void *)v7 + (v8 << 5), v8);
        v6 = a1->f0x14_32;
        a1->f0x14_32 = v6 & 0x3fffffff;
        return;
    }
    v6 = v2;
    a1->f0x14_32 = v6 & 0x3fffffff;
    return;
}
