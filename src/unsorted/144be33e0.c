#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be33e0.h"
#include "unsorted/140001000.h"
#include "unsorted/141b61240.h"

void sub_144be33e0(struct s_141b61240_0 *a1, float a2)
{
    struct s_144be33e0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    if (a2 >= 0.0f) {
        if (1.0f >= a2) {
            v1 = (struct s_144be33e0_32 *)sub_141b61240(a1);
            if (v1 != NULL) {
                v1->f0xb14_f32 = a2;
            }
        }
    }
    return;
}
