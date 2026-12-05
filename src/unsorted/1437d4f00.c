#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437d4f00.h"
#include "unsorted/140001000.h"
#include "unsorted/144dd11b0.h"

int8_t sub_1437d4f00(struct s_1437d4f00_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144dd11b0(a1->f0x9c_32);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
