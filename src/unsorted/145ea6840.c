#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea6840.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1406aeb00.h"
#include "unsorted/142210390.h"

void sub_145ea6840(struct s_1422115f0_0 *a1, uint32_t a2, struct s_142211310_1 *a3)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        v1 = a2;
        v2 = (v1 << 3) + (v1 << 6);
        for (;;) {
            sub_1422115f0(a1, a3);
            a3 = (void *)a3 + 72;
            v3 = v2 - 72;
            if (v2 == 72) break;
            v2 = v3;
        }
    }
    return;
}
