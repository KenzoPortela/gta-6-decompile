#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143202f10.h"
#include "unsorted/140001000.h"
#include "unsorted/141b80de0.h"

int8_t sub_143202f10(struct s_143202f10_0 *a1)
{
    uint8_t v1;
    bool v2;
    uint64_t v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x4_32 == 7;
        v3 = sub_141b811b0(a1, 0x6bc4afe8);
        v1 = (uint8_t)v3 & v2;
    }
    return v1;
}
