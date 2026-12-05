#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c39970.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/142e7e980.h"
#include "unsorted/142e7eb20.h"
#include "unsorted/144c398b0.h"
#include "unsorted/144f03110.h"
#include "unsorted/14503f7e0.h"

void class_146717720::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c39970_32 *v1;
    struct s_144c39970_33 *v2;
    struct s_144c39970_34 *v3;
    uint32_t v4;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c39970_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c39970_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c39970_34 *)v2->f0x38_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(this->f0x8_64 + 56);
    if (v4 == 0) {
        sub_142e7e980(v3->f0x10_32); return;
    }
    if (v4 == 1) {
        sub_142e7eb20(v3->f0x10_32, __noarg, __noarg); return;
    }
    return;
}
