#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142144cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1413395e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1452dd690.h"

int8_t sub_142144cd0(struct s_142144cd0_0 *a1)
{
    struct s_142144cd0_32 *v1;
    struct s_142144cd0_33 *v2;
    uint64_t v3;

    if (a1 != NULL) {
        v1 = (struct s_142144cd0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_142144cd0_33 *)sub_1452dd690(v1->f0x650_64);
            if (v2 != NULL) {
                v3 = sub_1413397d0(v2->f0x1a0_32, v2->f0x1f0_8);
                if (v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
