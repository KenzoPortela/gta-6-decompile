#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14548c060.h"
#include "unsorted/140001000.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1450976b0.h"

int32_t sub_14548c060(struct s_14548c060_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1450976b0(a1, 0, 0) != 0) {
        v1 = (*(uint8_t *)(sub_144e63d10(a1->f0x9c_32) + 564) & 0x40) >> 6;
    } else {
        v1 = 0;
    }
    return v1;
}
