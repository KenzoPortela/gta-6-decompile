#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422e54d0.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405c63d0.h"
#include "unsorted/142a80560.h"

void sub_1422e54d0(struct s_1422e54d0_0 *a1, struct s_1422e54d0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1422e54d0_32 *v4;
    struct s_142a80560_0 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = *(int32_u *)v1;
    v3 = *(int32_u *)a1->f0x8_64 + v2;
    if ((int32_t)v3 >= *(int32_u *)a1->f0x10_64) {
        v4 = (struct s_1422e54d0_32 *)a1->f0x18_64;
        v5 = (struct s_142a80560_0 *)sub_1405c63d0(v4->f0x16c_32, v4->f0x170_64, v3);
        if (v5 != NULL) {
            sub_142a80560(v5, a2->f0x18_64);
            v1 = (void *)a1->f0x0_64;
            v2 = *(uint32_u *)v1;
        }
    }
    *(uint32_u *)v1 = (uint32_t)v2 + 1;
    return;
}
