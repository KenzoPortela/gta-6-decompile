#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141279100.h"
#include "unsorted/1417c4350.h"
#include "unsorted/1433b66a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145edbba0.h"

void sub_141279100(void *a1, void *a2, uint32_t a3)
{
    struct s_1433b66a0_0 *v1;

    v1 = *(ptr_u *)&g_14875b708;
    if (v1 == NULL) {
        v1 = (struct s_1433b66a0_0 *)sub_144f97130(24);
        if (v1 != NULL) {
            sub_145edbba0(v1);
        }
        *(ptr_u *)&g_14875b708 = v1;
    }
    sub_1433b66a0(v1, a1, a2, a3); return;
}
