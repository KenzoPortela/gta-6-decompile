#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea9bc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140a20370.h"
#include "unsorted/140c753c0.h"
#include "unsorted/141290630.h"
#include "unsorted/144e9b630.h"
#include "unsorted/145a74bb0.h"
#include "unsorted/145ea9c50.h"

void sub_145ea9bc0(struct s_145ea9bc0_0 *a1, struct s_145ea9bc0_1 *a2)
{
    struct s_145ea9bc0_32 *v1, *v6;
    uint64_t v2, v3, v4, v5;

    if (a1->f0x30_64 == 0) {
        return;
    }
    sub_140c75480(a1);
    v1 = (struct s_145ea9bc0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_144e9b630(a1); return;
    }
    do {
        v2 = v1->f0x0_64;
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (v3 == 0) {
            v5 = ((fn_t)v4)(v2);
        } else {
            v5 = ((fn_t)v4)(v3, v2);
        }
        if ((uint8_t)v5 == 0) {
            v6 = (struct s_145ea9bc0_32 *)v1->f0x8_64;
            sub_145ea9c50((void *)a1 + 32, v1);
            sub_1412908b0(a1, v1);
            v1 = v6;
        } else {
            v1 = (struct s_145ea9bc0_32 *)v1->f0x8_64;
        }
    } while (v1 != NULL);
    sub_144e9b630(a1); return;
}
