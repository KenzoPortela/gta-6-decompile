#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a52750.h"
#include "unsorted/14052f920.h"

int8_t sub_142a52750(struct s_142a52750_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x4c_8 & 0xfd;
    a1->f0x4c_8 = (a2 << 1) | v1;
    return v1;
}
