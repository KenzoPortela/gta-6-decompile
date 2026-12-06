#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142137300.h"
#include "unsorted/140018bd0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140b9df60.h"
#include "unsorted/144e4cd10.h"

void sub_142137300(struct s_142137300_0 *a1, struct s_144e4e3b0_3 *a2)
{
    struct s_142137300_32 *v1;
    struct s_140b9df60_0 *v2;

    v1 = (struct s_142137300_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_140b9df60_0 *)v1->f0x50_64;
        if (v2 != NULL) {
            a1->f0x10_64 = (uint64_t)a2;
            sub_140b9df60(v2, 0xdf552448, a2); return;
        }
    }
    return;
}
