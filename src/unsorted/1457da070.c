#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457da070.h"
#include "unsorted/140014c60.h"
#include "unsorted/140379840.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1457da0b0.h"
#include "unsorted/145a529a0.h"

void sub_1457da070(struct class_1466a9750 *a1)
{
    struct s_1457da070_32 *v1;
    struct s_1457da070_33 *v2;

    sub_144ecf9d0(a1);
    v1 = (struct s_1457da070_32 *)sub_145a529a0(a1->f0x268_32);
    v2 = (struct s_1457da070_33 *)v1->f0x48_64;
    if (v2 != NULL && v2->f0x18_64 != 0) {
        v1->f0x61_8 = 0;
        sub_1457da0b0(a1);
    }
    sub_144ecf9b0(); return;
}
