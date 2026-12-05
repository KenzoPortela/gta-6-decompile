#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142073620.h"
#include "unsorted/1403365c0.h"

void sub_142073620(struct s_142073620_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x1cc_16;
    if (v1 <= 2047) {
        sub_1403375f0(v1);
        a1->f0x1cc_16 = 0xffff;
    }
    return;
}
