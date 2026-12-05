#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438aab60.h"
#include "unsorted/140294b60.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/142db4fd0.h"
#include "unsorted/1438b2ed0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ecf830.h"

void sub_1438aab60(struct class_146519000 *a1)
{
    struct s_1438aab60_33 *v1;

    sub_144ecf9d0(a1);
    v1 = (struct s_1438aab60_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((v1->f0x11_8 & 8) != 0 && v1->f0x8e8_64 != 0) {
            sub_144ecf9b0(); return;
        }
        sub_142db4fd0(v1, 0);
    }
    sub_1438b2ed0(a1);
    sub_144ecf9b0(); return;
}
