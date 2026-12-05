#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142566000.h"
#include "unsorted/140d20ef0.h"

int8_t sub_142566000(uint64_t a1, struct s_142566000_1 *a2)
{
    struct s_142566000_34 *v1;
    uint16_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)(a2->f0x78_64 + 40) + 16);
    v2 = v1->f0x348_32;
    if (((uint8_t)v2 & 0x10) != 0 || (v1->f0x34c_8 & 0x20) != 0) {
        return !((v2 >> 10) & 1);
    }
    return 0;
}
