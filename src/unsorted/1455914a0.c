#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455914a0.h"
#include "unsorted/143210fb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ed3870.h"

void sub_1455914a0(struct s_1455914a0_0 *a1)
{
    uint64_t v1;

    if ((a1->f0x1a_8 & 2) != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x20_32 = 0;
    sub_144ed3870((void *)a1 + 8); return;
}
