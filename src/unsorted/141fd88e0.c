#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd88e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/1450efd40.h"

void sub_141fd88e0(struct s_141fd88e0_0 *a1)
{
    struct s_141fd88e0_32 *v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_141fd88e0_32 *)sub_1450f21c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x56c_8 = v1->f0x56c_8 + 1;
        }
    }
    return;
}
