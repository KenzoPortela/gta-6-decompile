#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be1830.h"
#include "unsorted/140001000.h"
#include "unsorted/140ac20f0.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/144eda820.h"
#include "unsorted/14578f8a0.h"

void sub_144be1830(struct s_144be1830_0 *a1, uint32_t a2)
{
    struct s_14578f8a0_0 *v1;
    struct s_144be1830_32 *v2;

    if (a1 != NULL) {
        v1 = (struct s_14578f8a0_0 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144be1830_32 *)sub_14578f8a0(v1);
            if (v2 != NULL) {
                v2->f0x1cc_32 = a2;
            }
        }
    }
    return;
}
