#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f3e6e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e740.h"
#include "unsorted/1450975b0.h"

void *sub_144f3e6e0(struct s_144f3e6e0_0 *a1)
{
    uint64_t v1;
    struct s_144f3e6e0_32 *v2;
    struct s_144f3e6e0_33 *v3;

    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_144f3e6e0_32 *)sub_1450975b0(v1 + 5136, 0);
    if (v2 != NULL) {
        v3 = (struct s_144f3e6e0_33 *)sub_144f3e740(a1, 0);
        if (v3 == NULL || v3->f0x20_32 == *(uint32_u *)(*(uint64_u *)(v2->f0x28_64 + 40) + 32)) {
            return (void *)v2;
        }
    }
    return NULL;
}
