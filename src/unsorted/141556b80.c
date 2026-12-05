#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141556b80.h"
#include "unsorted/140001000.h"
#include "unsorted/141014620.h"
#include "unsorted/141479c40.h"
#include "unsorted/141556be0.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dd9c70.h"

void sub_141556b80(struct s_141556b80_0 *a1)
{
    struct s_141556b80_32 *v1;
    void *v2, *v3;

    v1 = (struct s_141556b80_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xf48be66a);
            if (v3 != NULL) {
                sub_141556be0(v3); return;
            }
        }
    }
    return;
}
