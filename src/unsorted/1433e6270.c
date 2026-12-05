#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433e6270.h"
#include "unsorted/14001a900.h"
#include "unsorted/1428552d0.h"

void sub_1433e6270(struct s_1433e6270_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x70_32;
    if ((uint8_t)((int8_t)v1 < 0) != a2) {
        a1->f0x70_32 = (v1 & 0xffffff7f) | ((uint32_t)a2 << 7);
        if (a2 != 0) {
            sub_14285b1b0(a1); return;
        }
    }
    return;
}
