#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145869b60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140a53260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"

void sub_145869b60(struct class_1463c30a0 *a1)
{
    struct s_145869b60_33 *v1;

    sub_144ecf9d0(a1);
    v1 = (struct s_145869b60_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (a1->f0x830_64 == v1->f0x1610_64) {
            sub_14004f4b0(v1);
        }
    }
    sub_144ecf9b0(); return;
}
