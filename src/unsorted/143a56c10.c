#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a56c10.h"
#include "unsorted/140001000.h"
#include "unsorted/1401e87d0.h"
#include "unsorted/143a4e7e0.h"

int32_t sub_143a56c10(struct s_143a56c10_0 *a1)
{
    struct s_143a56c10_32 *v1;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x100000) {
        return 0;
    }
    v1 = (struct s_143a56c10_32 *)a1->f0x498_64;
    if (v1 == NULL) {
        return sub_143a53b30(a1);
    }
    if (v1->f0x40_32 - 1 > 1) {
        return sub_143a53b30(a1);
    }
    return 0;
}
