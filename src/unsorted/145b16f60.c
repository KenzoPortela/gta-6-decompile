#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b16f60.h"
#include "unsorted/140001000.h"
#include "unsorted/1414f9630.h"

int8_t sub_145b16f60(struct s_145b16f60_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((a2 & 0x1fc0000) == 0x40000) {
        v1 = sub_1414fa040(a1->f0x9c_32);
        v2 = 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
    }
    return 0;
}
