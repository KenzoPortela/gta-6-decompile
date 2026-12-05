#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d9a9a0.h"
#include "unsorted/140003c00.h"
#include "unsorted/140003c80.h"
#include "unsorted/140066af0.h"
#include "unsorted/144b86830.h"

int32_t sub_141d9a9a0(struct s_141d9a9a0_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    sub_144b8aee0(a1);
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 24;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x10_64 = 1;
    a1->f0x0_64 = 1;
    return 1;
}
