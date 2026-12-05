#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be38c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1407ba8d0.h"
#include "unsorted/1439a0340.h"

void sub_144be38c0(struct s_144be38c0_0 *a1, uint32_t a2)
{
    struct s_144be38c0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be38c0_32 *)sub_1407ba8d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1439a7530(v1->f0x8_64, a2); return;
        }
    }
    return;
}
