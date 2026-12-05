#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d790a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/141b764c0.h"
#include "unsorted/1428d0410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455df2b0.h"

void sub_141d790a0(struct s_141d790a0_0 *a1, void *a2)
{
    uint8_t v1;

    sub_140004b40(&g_1479f76f8);
    sub_1428d3d70(a1);
    if ((int32_t)sub_1455df2b0(a2, (void *)a1 + 136)   < 0) {
        v1 = a1->f0x90_8;
        if (v1 > 4) {
            a1->f0xa0_32 = 3;
        } else {
            a1->f0x90_8 = v1 + 1;
            sub_1428d3e80(a1);
        }
    } else {
        a1->f0xa0_32 = 2;
    }
    if (a2 != NULL) {
        sub_144d9c130(a2);
    }
    sub_144d9dab0(&g_1479f76f8); return;
}
