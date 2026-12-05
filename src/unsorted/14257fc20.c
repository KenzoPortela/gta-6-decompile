#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14257fc20.h"
#include "unsorted/140058f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586fbf0.h"

struct s_14257fc20_0 *sub_14257fc20(struct s_14257fc20_0 *a1, struct s_14586ff80_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_14586ff80(a1, a2);
    }
    return a1;
}
