#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458162f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140439a60.h"
#include "unsorted/141a70270.h"
#include "unsorted/141a702d0.h"
#include "unsorted/141a70400.h"

void sub_1458162f0(struct class_146660100 *a1, struct s_141a70400_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x540_32;
    if (v1 == 0xdd676155 || v1 == 0x1e120bf9 || v1 == 0x5891fda9) {
        sub_141a71850(a1, 6); return;
    }
    if ((uint8_t)sub_141a702d0(a1) != 0) {
        return;
    }
    sub_141a70270(a1);
    sub_141a70400(a1, a2); return;
}
