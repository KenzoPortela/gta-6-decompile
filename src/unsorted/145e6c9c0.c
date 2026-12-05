#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6c9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140eccb60.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/1410eabc0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/1414ddfd0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1450e1760.h"
#include "unsorted/1450f85a0.h"

void sub_145e6c9c0(struct class_146663950 *a1)
{
    struct s_145e6c9c0_32 *v1;
    struct s_145e6c9c0_33 *v2;
    struct s_145e6c9c0_34 *v3;
    uint8_t v4;
    void *v5;
    uint64_t v6, v7, v8;

    v1 = (struct s_145e6c9c0_32 *)sub_1450fb340(a1->f0x140_32);
    v2 = (struct s_145e6c9c0_33 *)sub_1410eabc0(v1->f0x9c_32, a1->f0x318_32, a1->f0x10_64, 0);
    if (v2 == NULL) {
        sub_140ecd880(a1, 51); return;
    }
    v3 = (struct s_145e6c9c0_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x12_8 & 0x20) >> 5;
    }
    v5 = (void *)sub_1450e1790(v1, a1->f0x310_32);
    v6 = sub_1450e1760(v5, 0, a1->f0x314_32);
    v7 = sub_1414e2400(v2, v1->f0x9c_32, (uint32_t)v6);
    v8 = sub_1411d25d0(a1);
    if (v4 == 0 && (uint8_t)v7 == 0) {
        if ((uint8_t)v8 != 0) {
            sub_140ecd880(a1, 57); return;
        }
    }
    return;
}
