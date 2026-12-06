#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b58c0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

struct s_1447b58c0_16 *sub_1447b58c0(void)
{
    struct s_1447b58c0_16 *v1;

    v1 = (struct s_1447b58c0_16 *)sub_144d9c160(32, 16);
    if (v1 != NULL) {
        v1->f0x0_16 = 1;
        v1->f0x2_8 = 0;
        *(uint64_u *)((void *)v1 + 16) = 0xbf800000bf800000;
        *(uint64_u *)((void *)v1 + 24) = 0xbf800000bf800000;
    }
    return v1;
}
