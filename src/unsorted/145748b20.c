#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145748b20.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1431217f0.h"
#include "unsorted/144fe39f0.h"

void sub_145748b20(struct s_1431263a0_0 *a1, uint32_t a2)
{
    struct s_145748b20_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145748b20_32 *)sub_144fe39f0(a2);
        if (v1 != NULL && (v1->f0x60_8 & 8) != 0) {
            sub_1431263a0(a1); return;
        }
    }
    return;
}
