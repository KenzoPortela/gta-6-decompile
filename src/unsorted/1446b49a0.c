#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446b49a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140eccb60.h"
#include "unsorted/14384aa10.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1452dfc40.h"

void sub_1446b49a0(struct class_14666b350 *a1)
{
    struct s_14384f830_0 *v1;
    struct s_1452dfc40_1 *v2;

    sub_144ecf9d0(a1);
    v1 = (struct s_14384f830_0 *)a1->f0x10_64;
    a1->f0x250_32 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_1452dfc40_1 *)sub_143850940(v1);
    if (v2 == NULL) {
        sub_140ecd880(a1, 3);
    } else {
        sub_14020d670(a1, v2, 0);
        if ((uint8_t)sub_14384f830(v1) != 0) {
            a1->f0x215_8 = 1;
        }
    }
    sub_144ecf9b0(); return;
}
