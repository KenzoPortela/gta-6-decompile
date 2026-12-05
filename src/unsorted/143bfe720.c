#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfe720.h"
#include "unsorted/14013b010.h"

int8_t sub_143bfe720(struct s_143bfe720_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x63_8;
    if (v1 != 255) {
        a1->f0x63_8 = a1->f0x63_8 + 1;
    }
    return v1 != 255;
}
