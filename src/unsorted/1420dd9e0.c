#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420dd9e0.h"
#include "unsorted/1403504e0.h"
#include "unsorted/140543a00.h"
#include "unsorted/1450e0d10.h"

int8_t class_14661fe70__vf11(uint64_t a1, struct s_1450e13c0_0 *a2)
{
    struct s_1420dd9e0_32 *v1;
    struct s_1420dd9e0_33 *v2;
    uint8_t v3;

    v1 = (struct s_1420dd9e0_32 *)sub_1450e13a0(a2);
    if (v1 != NULL) {
        v2 = (struct s_1420dd9e0_33 *)v1->f0x10_64;
        v3 = (v2->f0x349_8 & 4) >> 2;
    } else {
        v3 = 0;
    }
    return v3;
}
