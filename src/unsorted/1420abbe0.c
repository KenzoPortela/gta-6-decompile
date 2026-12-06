#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420abbe0.h"
#include "unsorted/144d9a260.h"

struct s_1420abbe0_16 *sub_1420abbe0(void)
{
    struct s_1420abbe0_16 *v1;

    v1 = (struct s_1420abbe0_16 *)sub_144d9c160(12, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x4_16 = 0xffff;
        v1->f0x6_8 = 255;
        v1->f0x8_32 = 0xffffffff;
    }
    return v1;
}
