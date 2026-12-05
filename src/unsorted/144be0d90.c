#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be0d90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/144f013e0.h"

void sub_144be0d90(struct s_144be0d90_0 *a1, uint32_t a2)
{
    struct s_144be0d90_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be0d90_32 *)sub_144f013e0(a1->f0x9c_32);
        if (v1 != NULL) {
            if (v1->f0x2e0_32 != a2) {
                v1->f0x2e0_32 = a2;
            }
        }
    }
    return;
}
