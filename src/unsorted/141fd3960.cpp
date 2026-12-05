#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd3960.h"
#include "unsorted/14050b920.h"
#include "unsorted/14067f8e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f474e0.h"
#include "unsorted/144f47530.h"
#include "unsorted/144f9fd70.h"

int32_t class_14634d550::vf28()
{
    uint64_t v1, v7;
    uint32_t v2, v3, v5;
    struct s_141fd3960_33 *v4;
    void *v6;
    uint8_t local_24[4];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_144f474e0(v2, 0) != 0) {
        v3 = v2;
    } else if ((uint8_t)sub_144f47530(v2) != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_141fd3960_33 *)sub_144f013e0(v2);
        if ((v4 == NULL || (v4->f0x5a1_8 & 1) == 0) && (this->f0x260_8 & 1) == 0) {
            v5 = 1;
            sub_144ecf9b0();
            return v5;
        }
        if ((this->f0x268_8 & 1) != 0) {
            v6 = (void *)this->f0x20_64;
            if (((v6 == NULL) | (this->f0x68_32 == 0)) != 0) {
                v5 = 1;
                sub_144ecf9b0();
                return v5;
            }
            if ((uint8_t)VCALL(v6, 6)(v6, 0, 0, local_24)   != 0) {
                v5 = 1;
                sub_144ecf9b0();
                return v5;
            }
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
    }
    v7 = sub_144fa1860(v3) + 3686;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
    v5 = 0;
    sub_144ecf9b0();
    return v5;
}
