#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d6d20.h"
#include "unsorted/14011bb20.h"
#include "unsorted/140c1df80.h"

int8_t sub_1456d6d20(struct s_1456d6d20_0 *a1)
{
    uint64_t v1;

    v1 = sub_1456d6d40(a1);
    if ((uint8_t)v1 != 0) {
        a1->f0x901_8 = 1;
    }
    return v1;
}

int8_t sub_1456d6d40(struct s_1456d6d40_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x4c0_32;
    a1->f0x4c0_32 = 0;
    return v1 != 0;
}
