#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d94b80.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

uint64_t sub_144d94b80(uint64_t a1, struct s_144d94b80_1 *a2)
{
    uint64_t v1;

    a2->f0x2c_32 = 0;
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    sub_1403c9020((void *)a2 + 16);
    return sub_1403c9020(a2);
}
