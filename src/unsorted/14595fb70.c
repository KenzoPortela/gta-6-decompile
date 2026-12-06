#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14595fb70.h"
#include "unsorted/1406ecac0.h"
#include "unsorted/141c80180.h"
#include "unsorted/144d9a260.h"

struct s_14595fb70_16 *sub_14595fb70(void)
{
    uint64_t v1;
    struct s_14595fb70_16 *v2;

    sub_141c80180();
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 312);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2->f0x138_64 = 0;
    return v2;
}
