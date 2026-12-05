#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e8aa0.h"
#include "unsorted/1415372d0.h"

void sub_1424e8aa0(struct s_1424e8aa0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x588_64;
    v2 = a1->f0x59e_8 + (a1->f0x59d_8 + (uint32_t)a1->f0x59c_8);
    if (a1->f0x5c4_8 != 1) {
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = v3 + 64;
                *(uint64_u *)a2 = *(uint64_u *)v1 + v3;
                v3 = v4;
                a2 = a2 + 8;
            } while (v2 << 6 != v3);
        }
    } else if (v2 != 0) {
        v5 = 0;
        do {
            *(uint64_u *)(a2 + (v5 << 3)) = *(uint64_u *)v1;
            v5 = v5 + 1;
            v1 = v1 + 40;
        } while (v2 != v5);
    }
    return;
}
