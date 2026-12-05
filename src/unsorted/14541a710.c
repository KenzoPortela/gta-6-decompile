#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14541a710.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/144f99170.h"
#include "unsorted/1450703d0.h"

void sub_14541a710(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_1450703d0_0 *v1;

    if (*(int32_u *)a2 > -1) {
        v1 = (struct s_1450703d0_0 *)sub_144f99170(a1);
        if (v1 != NULL) {
            sub_1450703d0(v1, a2, a3); return;
        }
    }
    return;
}
