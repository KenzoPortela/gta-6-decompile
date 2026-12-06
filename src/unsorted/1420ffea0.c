#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ffea0.h"
#include "unsorted/140003730.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d047b0.h"
#include "unsorted/140ea7550.h"

void sub_1420ffea0(struct s_1420ffea0_0 *a1, void *a2)
{
    struct s_1420ffea0_32 *v1;
    struct s_1420ffea0_33 *v2;

    v1 = (struct s_1420ffea0_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        v1 = (struct s_1420ffea0_32 *)sub_140eb3740(a1);
        if (v1 == NULL) {
            sub_140ea99f0(a1, a2); return;
        }
    }
    v2 = (struct s_1420ffea0_33 *)v1->f0x20_64;
    *(ptr_u *)a2 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    return;
}
