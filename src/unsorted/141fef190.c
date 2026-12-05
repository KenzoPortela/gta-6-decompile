#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fef190.h"
#include "unsorted/140052c00.h"
#include "unsorted/140386b20.h"
#include "unsorted/140655950.h"

void sub_141fef190(struct s_141fef190_0 *a1, uint32_t a2, float a3)
{
    struct s_141fef190_32 *v1;

    v1 = (struct s_141fef190_32 *)sub_140655950(a1->f0x30_32);
    if (v1 != NULL) {
        if (!(v1->f0x84_f32 > a3)) {
            return;
        }
    }
    a1->f0x30_32 = a2;
    return;
}
