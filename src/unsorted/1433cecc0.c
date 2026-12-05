#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433cecc0.h"
#include "unsorted/140004330.h"
#include "unsorted/14050c660.h"
#include "unsorted/140eccb60.h"
#include "unsorted/144e23700.h"

void sub_1433cecc0(struct class_1463fba30 *a1)
{
    struct s_1433cecc0_33 *v1;

    if ((uint8_t)sub_140eccea0(a1, 0) == 0) {
        return;
    }
    v1 = (struct s_1433cecc0_33 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x11_8 = v1->f0x11_8 & 0xdf;
    }
    sub_140ecd880(a1, 0); return;
}
