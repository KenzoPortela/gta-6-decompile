#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6bd30.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140c80b90.h"
#include "unsorted/140f2c1b0.h"
#include "unsorted/140f2c1c0.h"
#include "unsorted/14105bdc0.h"
#include "unsorted/1419a8f30.h"
#include "unsorted/14233a610.h"
#include "unsorted/14530d380.h"

void class_1461b7930::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_140f2c1b0(&local_28);
    v1 = local_24;
    if (v1 != local_28) {
        if (this->f0x4a_8 == 1) {
            sub_140f2c1c0(&local_2c);
            if (v1 == local_2c) {
                v2 = 0xda4d50f6;
                v3 = 0;
                sub_14233a700(this, v2, v3);
                return;
            }
        }
        sub_14105bdc0(&local_30);
        if (v1 != local_30) {
            return;
        }
        if ((uint8_t)sub_140c80c60(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))))) == 0) {
            return;
        }
        v2 = 0x984750e7;
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        sub_14233a700(this, v2, v3);
        return;
    }
    v2 = 0x984750e7;
    v3 = 0;
    sub_14233a700(this, v2, v3);
    return;
}
