#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c28f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14099ada0.h"
#include "unsorted/141672d50.h"
#include "unsorted/141bd9110.h"
#include "unsorted/142fec420.h"
#include "unsorted/144f9fd70.h"

void sub_1458c28f0(struct s_1458c28f0_0 *a1)
{
    struct s_1458c28f0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141bd9110(a1) != 0) {
        v1 = (struct s_1458c28f0_32 *)sub_144fa4e80(a1->f0x9c_32);
        if (v1 != NULL && (int8_t)v1->f0x181_8 < 0) {
            sub_142ffbac0(a1); return;
        }
    }
    sub_1416753d0(a1, 1); return;
}
