#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145059f80.h"
#include "unsorted/1401807d0.h"
#include "unsorted/14019bbb0.h"
#include "unsorted/1406fe480.h"
#include "unsorted/1411d9b40.h"
#include "unsorted/145059fd0.h"
#include "unsorted/145059fe0.h"

uint64_t sub_145059f80(struct s_145059fe0_0 *a1, struct s_145059fe0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)sub_145059fd0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)v1;
        v4 = *(uint64_u *)(v3 + 216);
        if (v4 != (uint64_t)sub_1411da040) {
            if (v4 != (uint64_t)sub_1406fe480) {
                return ((fn_t)v4)(v1, v4, sub_1406fe480);
            }
            v2 = (v3 & 0xffffffffffffff00) | 2;
        } else {
            v2 = (v3 & 0xffffffffffffff00) | 8;
        }
    }
    return v2;
}
