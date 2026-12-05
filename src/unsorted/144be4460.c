#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be4460.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140392ef0.h"
#include "unsorted/144f66340.h"

void sub_144be4460(struct s_144be4460_0 *a1)
{
    struct s_144be4460_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be4460_32 *)sub_144f664d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_140392ef0(v1, 1);
            v1->f0x10_8 = v1->f0x10_8 & 0xfe;
        }
    }
    return;
}
