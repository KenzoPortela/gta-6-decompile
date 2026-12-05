#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aba180.h"
#include "unsorted/1401881b0.h"

int8_t sub_141aba180(struct s_141aba180_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x218_8;
    if ((v1 & 8) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 8;
        a1->f0x218_8 = v3;
        v2 = v3;
    }
    return v2;
}
