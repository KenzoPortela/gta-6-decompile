#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145798060.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140101200.h"
#include "unsorted/14020c490.h"
#include "unsorted/1407f31c0.h"
#include "unsorted/1416a3280.h"
#include "unsorted/141b8b3a0.h"
#include "unsorted/1442f70a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1451cabb0.h"

void class_1465ca490::vf7(struct s_140212470_32 *a2)
{
    struct s_145798060_32 *v1;
    struct s_1416a3280_0 *v2;
    struct s_145798060_33 *v3;
    uint8_t local_34[8];

    v1 = (struct s_145798060_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a2->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416a3280_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_1407f31c0(((struct s_1407f31c0_0 *)(local_34)));
    if ((uint8_t)sub_141b8b3a0(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 8)), v1, ((struct s_140300b20_1 *)(local_34))) == 0) {
        return;
    }
    if (this->f0x18_8 == 1) {
        v3 = (struct s_145798060_33 *)sub_1451cada0(v1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x48_8 = v3->f0x48_8 & 0xdf;
        }
    }
    *(uint32_u *)&local_34[4] = 3;
    sub_1416a3280(v2, ((struct s_14020a340_34 *)(local_34)));
    return;
}
