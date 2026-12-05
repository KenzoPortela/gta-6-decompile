#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d9bb0.h"
#include "unsorted/140005030.h"

struct s_1455d9bb0_0 *sub_1455d9bb0(struct s_1455d9bb0_0 *a1)
{
    uint64_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = 0;
    v1 = 257;
    do {
        *(uint32_u *)((void *)a1 + (v1 << 2) - 1020) = v1 - 257;
        *(uint64_u *)((void *)a1 + (v1 << 3)) = 0;
        v1 = v1 + 1;
    } while (v1 != 769);
    return a1;
}
