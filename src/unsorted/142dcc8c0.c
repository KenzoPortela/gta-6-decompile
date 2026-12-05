#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dcc8c0.h"
#include "unsorted/140674c70.h"

int8_t sub_142dcc8c0(struct s_142dcc8c0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x145_8 & 0xfd) | (a2 << 1);
    a1->f0x145_8 = v1;
    return v1;
}
