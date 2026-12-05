#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c9260.h"
#include "unsorted/144da66d0.h"

int32_t sub_1455c9260(struct s_1455c9260_0 *a1, struct s_1455c9260_0 *a2)
{
    uint8_t v1;

    v1 = a1->f0x8_8;
    if ((uint32_t)((uint64_t)v1 - 99) > 2 && v1 != 104) {
        if (v1 != 103 && v1 != 102) {
            return 0;
        }
        a1 = a2;
    }
    return a1->f0xa_16;
}
