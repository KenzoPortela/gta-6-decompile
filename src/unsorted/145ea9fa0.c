#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea9fa0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/14530d380.h"

void sub_145ea9fa0(struct s_145ea9fa0_0 *a1)
{
    uint64_t v1;
    struct s_145ea9fa0_32 *v2, *v3;

    v1 = a1->f0x38_64;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = (struct s_145ea9fa0_32 *)a1->f0x28_64;
        if (v2 != NULL) {
            a1->f0x28_64 = v2->f0x50_64;
            v2->f0x50_64 = 0;
            v3 = (struct s_145ea9fa0_32 *)a1->f0x28_64;
            *(uint64_u *)(v3 == NULL ? (uint64_t)a1 + 48 : (uint64_t)v3 + 88) = 0;
            a1->f0x38_64 = v1 - 1;
        }
        ((fn_t)v2->f0x30_64)(((uint64_t)v2 + 15) & 0xfffffffffffffff0, 1);
        sub_14059bf40(a1, v2);
        v1 = a1->f0x38_64;
    } while (v1 != 0);
    return;
}
