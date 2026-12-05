#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145864160.h"
#include "unsorted/140001000.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140a71f30.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1418532d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450caf90.h"

void sub_145864160(struct class_14666e750 *a1)
{
    struct s_1450caf90_0 *v1;
    struct class_14666b350 *v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1450caf90_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct class_14666b350 *)sub_14130ca10();
    if (v2 != NULL) {
        ((struct class_14666b350 *)(v2))->ctor(v1, 0, 0);
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v2)), 0);
    sub_144ecf9b0(); return;
}
