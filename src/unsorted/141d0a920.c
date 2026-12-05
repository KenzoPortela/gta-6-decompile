#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0a920.h"
#include "unsorted/140003c80.h"
#include "unsorted/140066af0.h"
#include "unsorted/141df2f50.h"
#include "unsorted/144d9a260.h"

void sub_141d0a920(struct s_141d0a920_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    sub_141df2f50(a1);
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 32;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x18_64 = 3;
    a1->f0x0_64 = 3;
    return;
}
