#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d29800.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1452fbe00.h"

void sub_145d29800(struct s_145d29800_0 *a1, struct s_145d29800_1 *a2)
{
    struct s_145d29800_32 *v1;
    struct s_1452fbe00_1 *v2;

    v1 = (struct s_145d29800_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = (struct s_1452fbe00_1 *)sub_144f3f020(v1->f0x9c_32);
        if (v2 != NULL) {
            a2->f0xc_32 = (uint32_t)sub_141779710(v1, v2, 1, 1, 1);
            a2->f0x10_32 = (uint32_t)sub_141779710(a1->f0x50_64, v2, 0, 1, 1);
        }
    }
    return;
}
