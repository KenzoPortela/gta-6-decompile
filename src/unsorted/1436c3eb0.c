#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c3eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/145478af0.h"

void sub_1436c3eb0(void *a1)
{
    struct s_1436c3eb0_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1436c3eb0_32 *)VCALL(a1, 96)(a1);
    if (v1 != NULL) {
        v2 = sub_144f3aef0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (void *)(v2 + 16);
            sub_145478af0(v3, 247, *(uint32_u *)&g_14abbef40);
            sub_145478af0(v3, 246, 0); return;
        }
    }
    return;
}
