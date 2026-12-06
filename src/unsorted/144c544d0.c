#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c544d0.h"
#include "unsorted/1400699b0.h"
#include "unsorted/1421478c0.h"
#include "unsorted/145227760.h"

void sub_144c544d0(struct s_144c544d0_0 *a1)
{
    struct s_144c544d0_32 *v1;
    uint64_t local_10;

    if ((a1->f0x88_8 & 8) != 0) {
        sub_145227d00((void *)a1 + 80, &local_10);
        v1 = (struct s_144c544d0_32 *)local_10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            v1->f0x315_8 = 1;
        }
    }
    return;
}
