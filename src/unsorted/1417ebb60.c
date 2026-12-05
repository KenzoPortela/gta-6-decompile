#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ebb60.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1401881b0.h"

int32_t sub_1417ebb60(struct s_1417ebb60_0 *a1)
{
    sub_1417ebb80(a1);
    return a1->f0x1a0_32;
}

int8_t sub_1417ebb80(struct s_1417ebb80_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x218_8;
    if ((v1 & 2) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 2;
        a1->f0x218_8 = v3;
        v2 = v3;
    }
    return v2;
}
