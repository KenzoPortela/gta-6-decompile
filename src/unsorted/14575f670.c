#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575f670.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1407f2530.h"
#include "unsorted/141460120.h"
#include "unsorted/144fce000.h"

void sub_14575f670(struct class_14666eb90 *a1, uint32_t a2)
{
    struct s_14575f670_32 *v1;
    struct s_14575f670_33 *v2;
    struct s_14575f670_34 *v3;

    v1 = (struct s_14575f670_32 *)a1->f0x10_64;
    v2 = (struct s_14575f670_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14575f670_34 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   != 0) {
                sub_1414661b0(a1, v1, v3, a2);
            }
        }
    }
    sub_141462b00(a1, 2); return;
}
