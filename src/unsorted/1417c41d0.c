#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c41d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"

void sub_1417c41d0(struct s_144db7a60_0 *a1)
{
    struct s_1417c41d0_32 *v1;
    struct s_1417c41d0_33 *v2;

    v1 = (struct s_1417c41d0_32 *)sub_144db7a60(a1);
    if (v1 != NULL) {
        v2 = (struct s_1417c41d0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x844_32 = 0;
            v2->f0x850_32 = 0;
            v2->f0x85c_32 = 0xffffffff;
        }
    }
    return;
}
