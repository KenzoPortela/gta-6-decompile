#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba0720.h"
#include "unsorted/144d9a260.h"

void sub_143ba0720(void)
{
    struct s_143ba0720_32 *v1;

    v1 = (struct s_143ba0720_32 *)sub_144d9c160(152);
    if (v1 != NULL) {
        v1->f0x58_64 = 0;
        v1->f0x60_32 = 0;
        v1->f0x68_64 = 0;
        v1->f0x70_32 = 0;
        v1->f0x78_64 = 0;
        v1->f0x80_32 = 0;
        v1->f0x88_64 = 0;
        v1->f0x90_32 = 0;
        v1->f0x4c_64 = 0;
        *(uint128_u *)((void *)v1 + 60) = 0;
    }
    return;
}
