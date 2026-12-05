#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d9b80.h"
#include "unsorted/140005030.h"

struct s_1455d9b80_0 *sub_1455d9b80(struct s_1455d9b80_0 *a1)
{
    uint64_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = 0;
    v1 = 65;
    do {
        *(uint32_u *)((void *)a1 + (v1 << 2) - 252) = v1 - 65;
        *(uint64_u *)((void *)a1 + (v1 << 3)) = 0;
        v1 = v1 + 1;
    } while (v1 != 193);
    return a1;
}
