#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420629f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/1452dfc40.h"

void sub_1420629f0(struct class_146519000 *a1)
{
    struct s_1420629f0_32 *v1;
    struct s_1420629f0_33 *v2;
    uint32_t v3;
    struct s_1452dfc40_1 *v4;

    v1 = (struct s_1420629f0_32 *)a1->f0x10_64;
    v2 = (struct s_1420629f0_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x158_32;
    if (v3 <= 12 && ((uint32_t)5644 >> (v3 & 0x1f)) & 1) {
        v4 = (struct s_1452dfc40_1 *)sub_1419dce80(v1, 0, 1, 1, 1);
        if (v4 != NULL) {
            sub_14020d670(a1, v4, 1); return;
        }
    }
    return;
}
