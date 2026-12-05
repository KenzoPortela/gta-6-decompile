#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203ea70.h"
#include "unsorted/14020c490.h"
#include "unsorted/140deb150.h"

void sub_14203ea70(struct s_14203ea70_0 *a1)
{
    struct s_14203ea70_32 *v1;

    v1 = (struct s_14203ea70_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (sub_14020cc20(v1->f0x28_64) != 0) {
            VCALL(v1, 0)(v1); return;
        }
    }
    return;
}
