#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448911d0.h"
#include "unsorted/14176bba0.h"

int8_t sub_1448911d0(struct s_1448911d0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x561_8 & 0x7f) | (a2 << 7);
    a1->f0x561_8 = v1;
    return v1;
}
