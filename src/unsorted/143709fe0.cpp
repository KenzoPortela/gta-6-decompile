#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143709fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140b43950.h"
#include "unsorted/141bcc9c0.h"
#include "unsorted/143018f30.h"
#include "unsorted/143709f70.h"
#include "unsorted/1440b0530.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f68b80.h"

int32_t class_1464ffad0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_143709fe0_32 *v1;
    struct s_143709fe0_33 *v2;
    uint32_t v3;
    struct s_1440b12e0_0 *v4;
    uint64_t v5, v6;

    v1 = (struct s_143709fe0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143709fe0_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v4 = (struct s_1440b12e0_0 *)sub_140b43950(v1, 0, 1, 0);
    if (v4 != NULL) {
        v5 = sub_1440b12e0(v4);
        v6 = (uint32_t)v5;
        if ((uint8_t)sub_141bcc9c0(v2->f0x55b4_32, v2->f0x55b8_64, (uint32_t)v5) != 0) {
            return v3;
        }
        if (this->f0x14_8 == 0) {
            if ((uint8_t)sub_143018f30(v1, (uint32_t)v5) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
