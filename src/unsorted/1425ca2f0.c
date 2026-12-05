#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ca2f0.h"
#include "unsorted/144d9a260.h"

void sub_1425ca2f0(void)
{
    struct s_1425ca2f0_32 *v1;

    v1 = (struct s_1425ca2f0_32 *)sub_144d9c160(64);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        v1->f0x30_64 = 0xffffffff;
        v1->f0x3c_32 = 0;
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
    }
    return;
}
