#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145316360.h"
#include "unsorted/140bb6770.h"

int8_t sub_145316360(struct s_145316360_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x639_8 & 0xcf) | (a2 << 4);
    a1->f0x639_8 = v1;
    return v1;
}
