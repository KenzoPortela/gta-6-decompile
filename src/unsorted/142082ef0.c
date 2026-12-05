#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142082ef0.h"
#include "unsorted/14001a900.h"
#include "unsorted/144f1f5f0.h"

void sub_142082ef0(void *a1, uint32_t a2)
{
    struct s_142082ef0_32 *v1;
    void *v2;

    v1 = (struct s_142082ef0_32 *)sub_144f1f810(a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, a1); return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
