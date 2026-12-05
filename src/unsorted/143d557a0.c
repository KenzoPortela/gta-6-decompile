#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d557a0.h"

int8_t sub_143d557a0(struct s_143d557a0_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250) - 12;
    if (v1 >= 3) {
        a1->f0x220_8 = a1->f0x220_8 & 0xbf;
    }
    return v1;
}
