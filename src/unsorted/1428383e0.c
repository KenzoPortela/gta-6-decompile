#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428383e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140844220.h"
#include "unsorted/142965d50.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144f9fd70.h"

void sub_1428383e0(struct s_1428383e0_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_140845a20(a1) == 0) {
        sub_144e2c670(0x2741772);
        return;
    }
    v1 = sub_144fa1860(a1->f0x9c_32);
    if (v1 != 0 && ((*(uint8_t *)(v1 + 3648) & 2) != 0 || (*(uint8_t *)(v1 + 3665) & 1) != 0)) {
        sub_142965d50(a1); return;
    }
    sub_144e2c670(0x2741772);
    return;
}
