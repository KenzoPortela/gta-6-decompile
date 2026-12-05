#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed4d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140051d40.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144fc4f80.h"

void sub_145ed4d30(void *a1, struct s_145ed4d30_1 *a2)
{
    struct s_145ed4d30_34 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_145ed4d30_34 *)sub_144fc4f80(*(uint64_u *)(sub_144f12500(*(uint32_u *)(*(uint64_u *)a1 + 156)) + 432), 3);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = sub_144d9fa40(v1->f0x9c_32);
        v3 = a2->f0x4_32;
        *(ptr_u *)((void *)a2 + ((uint64_t)v3 << 3) + 8) = a1;
        a2->f0x4_32 = v3 + 2;
        *(uint64_u *)((void *)a2 + ((uint64_t)(v3 + 1) << 3) + 8) = v2;
    }
    return;
}
