#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aac370.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/141d1f420.h"
#include "unsorted/14360f8a0.h"
#include "unsorted/144f96a30.h"

void class_1464777e0::vf1(struct s_14002dec0_36 *a2)
{
    struct s_145aac370_32 *v1;
    struct s_145aac370_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    struct s_145aac370_34 *v6;

    v1 = (struct s_145aac370_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145aac370_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x2c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x30_64;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        if ((uint8_t)VCALL(v6, 0)(v6, 0x974d2537)   != 0) break;
        v5 = v5 + 8;
        if ((uint64_t)v3 << 3 == v5) {
            return;
        }
    }
    sub_141d1f420(((struct s_14360f8e0_0 *)(v6)), this->f0x10_32, f32_to_i64_trunc(this->f0x14_f32 * 1000.0f)); return;
}
