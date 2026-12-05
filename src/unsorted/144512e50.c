#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144512e50.h"
#include "unsorted/140001000.h"
#include "unsorted/14026efb0.h"
#include "unsorted/140283720.h"
#include "unsorted/141248370.h"
#include "unsorted/14282fe70.h"

void sub_144512e50(struct s_141248370_0 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_1402837d0_0 *v2;

    v1 = sub_141248370(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + ((int64_t)a2 << 3) + 112);
        if (v2 != NULL) {
            sub_14282fe70(v2); return;
        }
    }
    return;
}
