#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438f9ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140734840.h"
#include "unsorted/1447b6e60.h"
#include "unsorted/144f514d0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145218c40.h"

int32_t class_14651c380::vf122(struct s_140734840_0 *a2)
{
    struct s_1438f9ce0_32 *v1;
    void *v2;
    struct s_1438f9ce0_33 *v3;

    v1 = (struct s_1438f9ce0_32 *)this->f0x48_64;
    if (((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) != 0) {
        return 1;
    }
    v2 = (void *)sub_1450bb780(v1->f0x9c_32);
    if (v2 != NULL) {
        VCALL(v2, 51)(v2, this, a2);
    }
    sub_14521b3c0(((struct s_14036e160_1 *)(v1)), 1);
    v3 = (struct s_1438f9ce0_33 *)sub_144f515e0(v1);
    if (((v3->f0x31_8 & 0x41) | (v3->f0x36_8 & 6)) != 0 && this->f0x155_8 != 13) {
        sub_1447b73f0(a2);
    }
    return 1;
}
