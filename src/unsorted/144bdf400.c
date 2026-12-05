#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bdf400.h"
#include "unsorted/140001000.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1450d8ed0.h"

void sub_144bdf400(struct s_144bdf400_0 *a1, float a2)
{
    struct s_144bdf400_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bdf400_32 *)sub_1450dbe50(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x98_32 = as_u32(a2);
        }
    }
    return;
}
