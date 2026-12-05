#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c4370.h"
#include "unsorted/140001000.h"
#include "unsorted/14004b660.h"
#include "unsorted/140f60180.h"
#include "unsorted/14179dd90.h"
#include "unsorted/144309cb0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145584bc0.h"

void class_1465c7b60::vf6()
{
    struct s_1420c4370_32 *v1;
    struct s_1420c4370_33 *v2;
    struct s_145584bc0_0 *v3;
    struct s_1420c4370_34 *v4;
    uint64_t v5, v6;

    v1 = (struct s_1420c4370_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420c4370_33 *)this->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145584bc0_0 *)sub_144f12500(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1420c4370_34 *)v2->f0x10_64;
    if (v4->f0x110_16 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    for (;;) {
        if (*(uint8_t *)(this->f0x38_64 + v5) == 1) {
            sub_144309cb0(((struct s_1404f8c60_0 *)(v4->f0x108_64 + v6)), v3);
            v2 = (struct s_1420c4370_33 *)this->f0x40_64;
        }
        v4 = (struct s_1420c4370_34 *)v2->f0x10_64;
        v5 = v5 + 1;
        if (v5 >= v4->f0x110_16) break;
        v6 = v6 + 32;
    }
    return;
}
