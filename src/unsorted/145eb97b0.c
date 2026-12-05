#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb97b0.h"
#include "unsorted/1407923e0.h"

int8_t sub_145eb97b0(struct s_145eb97b0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x112_8 & 0xbf) | (a2 << 6);
    a1->f0x112_8 = v1;
    return v1;
}
