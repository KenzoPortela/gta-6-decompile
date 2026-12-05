#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399aea0.h"
#include "unsorted/14034f950.h"
#include "unsorted/142a8ffe0.h"
#include "unsorted/145008a70.h"

void sub_14399aea0(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_14399aea0_32 *v3;

    v1 = (void *)sub_145009180(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14399aea0_32 *)VCALL(v1, 8)(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_142a94b70(v3->f0x20_64);
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}
