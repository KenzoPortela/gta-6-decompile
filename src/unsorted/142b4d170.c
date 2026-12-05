#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b4d170.h"
#include "unsorted/140001000.h"
#include "unsorted/141363d90.h"
#include "unsorted/144da10f0.h"

void sub_142b4d170(struct s_142b4d170_0 *a1)
{
    void *v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (void *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_141363d90(v1, 1); return;
        }
    }
    return;
}
