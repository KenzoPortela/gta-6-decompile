#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db0950.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/141154e20.h"
#include "unsorted/141212ad0.h"

void sub_145db0950(struct s_145db0950_0 *a1)
{
    struct s_145db0950_32 *v1;

    v1 = (struct s_145db0950_32 *)sub_141212ad0(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if ((uint8_t)sub_141154e20(a1, v1) == 0) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}
