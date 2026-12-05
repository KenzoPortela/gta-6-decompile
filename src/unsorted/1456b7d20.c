#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456b7d20.h"
#include "unsorted/140001000.h"
#include "unsorted/14005c700.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14165d6a0.h"

void sub_1456b7d20(struct s_1456b7d20_0 *a1)
{
    sub_1456b7d40(a1->f0x1b0_32, a1->f0x1b8_64); return;
}

void sub_1456b7d40(uint32_t a1, struct s_14165dd10_0 *a2)
{
    struct s_1456b7d40_32 *v1;

    v1 = (struct s_1456b7d40_32 *)sub_1403be750(a1, a2);
    if (v1 != NULL) {
        v1->f0x9_8 = v1->f0x9_8 | 8;
    }
    return;
}
