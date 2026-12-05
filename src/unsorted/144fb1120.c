#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb1120.h"
#include "unsorted/140001000.h"
#include "unsorted/14010a3c0.h"
#include "unsorted/14010a440.h"
#include "unsorted/14205cf50.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e681d0.h"

void sub_144fb1120(struct s_144fb1120_0 *a1, struct s_144fb1120_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_144fb1120_32 *v4;
    struct s_14010a440_0 *v5;

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)(sub_144db6340(a1->f0x9c_32) + 1664);
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a2 + v3 + 8);
            sub_14010a3c0(v2, v4->f0x50_64, v4->f0x71_8);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = (struct s_14010a440_0 *)sub_144e681d0(a1->f0x9c_32);
    if (v5 != NULL) {
        sub_14010a440(v5); return;
    }
    return;
}
