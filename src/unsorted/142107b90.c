#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142107b90.h"
#include "unsorted/140001000.h"
#include "unsorted/14062ebd0.h"
#include "unsorted/141223540.h"

void sub_142107b90(uint32_t a1)
{
    struct s_142107b90_32 *v1;
    uint32_t v2;

    v1 = (struct s_142107b90_32 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14abbef40;
        if (v2 > v1->f0x1c4_32) {
            v1->f0x1c0_32 = v2;
        }
        v1->f0x1c4_32 = v2 + 100;
    }
    return;
}
