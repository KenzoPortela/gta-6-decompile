#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421444f0.h"
#include "unsorted/140001000.h"
#include "unsorted/144e72170.h"

void sub_1421444f0(struct s_1421444f0_0 *a1, float a2)
{
    struct s_1421444f0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1421444f0_32 *)sub_144e726b0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (0.0f > a2) {
            v1->f0x368_8 = 0;
        } else {
            v1->f0x368_8 = 1;
            v1->f0x374_f32 = a2;
        }
    }
    return;
}
