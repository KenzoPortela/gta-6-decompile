#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b764c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140064f50.h"
#include "unsorted/140299090.h"
#include "unsorted/1428d0410.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14580bb30.h"

void sub_141b764c0(struct s_141b764c0_0 *a1, struct s_141b764c0_1 *a2)
{
    sub_140004b40(&g_1479f76f8);
    sub_14580bb30((void *)a1 + 168, a2);
    if (a1->f0x0_32 >= 2) {
        a1->f0x0_32 = 1;
    }
    if ((uint8_t)sub_140299090(a2->f0x0_64) == 0) {
        sub_1428d3d70(a1);
    } else {
        sub_1428d3e40(a1);
    }
    sub_144d9dab0(&g_1479f76f8); return;
}
