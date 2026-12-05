#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d02b50.h"
#include "unsorted/140005030.h"

struct s_141d02b50_0 *sub_141d02b50(struct s_141d02b50_0 *a1)
{
    uint64_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = 0;
    v1 = 33;
    do {
        *(uint32_u *)((void *)a1 + (v1 << 2) - 124) = v1 - 33;
        *(uint64_u *)((void *)a1 + (v1 << 3)) = 0;
        v1 = v1 + 1;
    } while (v1 != 97);
    return a1;
}
