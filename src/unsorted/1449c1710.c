#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449c1710.h"
#include "unsorted/140001000.h"
#include "unsorted/140007de0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141460120.h"
#include "unsorted/14195f600.h"
#include "unsorted/141d58930.h"
#include "unsorted/144eb14c0.h"

void sub_1449c1710(struct s_1449c1710_0 *a1, struct s_1449c1710_1 *a2)
{
    struct s_1449c1710_32 *v1;
    struct s_1449c1710_33 *v2;
    struct s_1449c1710_34 *v3;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1449c1710_32 *)sub_141d58ac0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x60_32 = 0x40800000;
    if (a1 != NULL) {
        v2 = (struct s_1449c1710_33 *)sub_144eb3750(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1449c1710_34 *)sub_141460980(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_14195f600(v3->f0x14_32, 123, 0); return;
            }
        }
    }
    return;
}
