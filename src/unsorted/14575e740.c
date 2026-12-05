#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575e740.h"
#include "unsorted/140004330.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ef6280.h"

void sub_14575e740(struct class_146519000 *a1)
{
    struct s_14575e740_33 *v1;

    sub_144ecf9d0(a1);
    v1 = (struct s_14575e740_33 *)sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x11_8 = v1->f0x11_8 & 0xdf;
    }
    sub_144ecf9b0(); return;
}
