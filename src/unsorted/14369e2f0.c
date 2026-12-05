#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14369e2f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b0a80.h"
#include "unsorted/1400b1030.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/145050850.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452cbb00.h"

void class_1464e9890__vf63(uint64_t a1, struct s_14369e2f0_1 *a2)
{
    uint64_t v1;
    struct s_14369e2f0_32 *v2;
    struct s_14369e2f0_33 *v3;

    v1 = sub_1451cada0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_14369e2f0_32 *)sub_1452ce3c0(v1 + 5136, 0);
        if (v2 != NULL) {
            v3 = (struct s_14369e2f0_33 *)sub_145050850(v2->f0x754_32, v2->f0x758_64, 0xa370096);
            if (v3 != NULL) {
                sub_1400b1030(v3, ~v3->f0x2c_8 & 1); return;
            }
        }
    }
    return;
}
