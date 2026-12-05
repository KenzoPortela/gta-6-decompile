#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143132480.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140607770.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/143132390.h"
#include "unsorted/14488fc30.h"

int8_t class_1463ce020::vf7()
{
    uint64_t v1, v3, v4;
    struct s_143132480_34 *v2;
    uint64_t local_10;

    v1 = this->f0x28_64;
    if (v1 == 0) {
        sub_140240750(((struct class_1463cd830 *)(*(uint64_u *)(this->f0x18_64 + 72))), &local_10, *(uint32_u *)(this->f0x8_64 + 88), 1, 0);
        v2 = (struct s_143132480_34 *)local_10;
        if (v2 != NULL) {
            if ((uint32_t)VCALL(v2, 6)(v2)   == 30) {
                v3 = ((uint64_t)(sub_14488fc30(v2->f0x108_64)));
                if (v3 != 0) {
                    return 1;
                }
            }
        }
    } else if ((uint8_t)sub_1407d1050(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), v1) != 0) {
        v4 = sub_1407cefe0(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), this->f0x28_64);
        if ((uint8_t)v4 == 0) {
            return 1;
        }
    }
    return 0;
}
