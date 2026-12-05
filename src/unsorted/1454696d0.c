#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454696d0.h"
#include "unsorted/1400400b0.h"
#include "unsorted/14011e390.h"
#include "unsorted/140ac7a60.h"

void *sub_1454696d0(void *a1, struct s_1454696d0_1 *a2, struct s_140ac7a60_1 *a3, struct s_140ac7a60_2 *a4)
{
    uint8_t v1;

    if ((a2->f0x125_8 & 2) != 0) {
        v1 = (uint8_t)sub_140ac7a60(a2, a3, a4);
    } else {
        v1 = 0;
    }
    *(uint8_t *)a1 = v1;
    return a1;
}
