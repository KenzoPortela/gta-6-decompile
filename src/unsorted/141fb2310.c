#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb2310.h"
#include "unsorted/1428cd220.h"
#include "unsorted/1455db8cc.h"

void *sub_141fb2310(void)
{
    struct s_141fb2310_33 *v1;

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2136) == 0) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x858_8 = 1;
        v1->f0x838_64 = 0;
        sub_1455dc7f4(sub_1428ce580);
    }
    return (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2096);
}
