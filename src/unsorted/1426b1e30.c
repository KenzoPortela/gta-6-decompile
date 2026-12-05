#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426b1e30.h"
#include "unsorted/140001000.h"
#include "unsorted/14123c490.h"

void sub_1426b1e30(struct s_1426b1e30_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x4_32 - 1;
    if (v1 != a2) {
        *(v256_u *)((void *)a1 + ((uint64_t)a2 << 5) + 16) = *(v256_u *)((void *)a1 + ((uint64_t)v1 << 5) + 16);
    }
    a1->f0x4_32 = v1;
    return;
}
