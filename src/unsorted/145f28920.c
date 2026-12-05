#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f28920.h"
#include "unsorted/140439a60.h"
#include "unsorted/14099ada0.h"
#include "unsorted/144641510.h"

void sub_145f28920(struct class_146660100 *a1)
{
    struct s_145f28920_32 *v1;

    a1->f0x132_8 = a1->f0x132_8 & 0x7f;
    v1 = (struct s_145f28920_32 *)a1->f0x5c0_64;
    if (v1 != NULL) {
        if ((v1->f0x7d_8 & 1) == 0) {
            sub_144641510(a1, 1); return;
        }
    }
    return;
}
