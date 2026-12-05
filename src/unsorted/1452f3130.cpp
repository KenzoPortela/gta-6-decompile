#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f3130.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14530d380.h"

void sub_1452f3130(struct s_1452f3130_0 *a1)
{
    struct s_1452f3130_32 *v1, *v3;
    void *v2;
    uint32_t v4, v6, v7;
    struct s_1452f3130_33 *v5;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_1452f3130_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x8_64 = 0;
        return;
    }
    ((struct class_1461ad280 *)((struct class_1461ad280 *)local_28))->ctor(v1->f0x14_32);
    sub_14530d770(((struct s_14530d770_0 *)(v1)), local_38);
    v2 = *(ptr_u *)local_38;
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 5)(v2, local_28)   != 0) goto L_b3;
    }
    v3 = (struct s_1452f3130_32 *)a1->f0x8_64;
    v4 = v3->f0x8_32;
    v3->f0x8_32 = v4 - 1;
    if (v4 == 1) {
        VCALL(v3, 0)(v3, 1);
    }
L_b3:
    v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_38[8]));
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    a1->f0x8_64 = 0;
    return;
}
