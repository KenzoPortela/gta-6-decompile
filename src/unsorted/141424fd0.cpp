#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141424fd0.h"
#include "unsorted/140bbc4d0.h"
#include "unsorted/140bbc8d0.h"
#include "unsorted/141484d20.h"
#include "unsorted/14548f140.h"

void class_1465bf450::vf9()
{
    sub_141425000(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_141425000(struct class_1465bf450 *a1)
{
    struct s_141425000_32 *v1;

    a1->f0x30_32 = 1;
    v1 = (struct s_141425000_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 133, ((char *)((void *)a1)) + 96); return;
}
