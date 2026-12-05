#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c0a8c0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14087d240.h"
#include "unsorted/144d9a260.h"

void sub_145c0a8c0(struct s_145c0a8c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v7;
    void *v3, *v4, *v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 2;
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a1 + v2;
        *(uint32_u *)(v3 + 36) = 0;
        v4 = v3 + 40;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v3 + 32) = 0;
        *(uint64_u *)v4 = 0;
        sub_14087d240((void *)a1 + 16 + v2);
        v6 = v3 + 24;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)v6 = 0;
        v2 = v2 + 48;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != v2);
    a1->f0x0_64 = 2;
    return;
}
