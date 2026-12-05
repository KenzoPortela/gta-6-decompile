#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143725330.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1401ad270.h"
#include "unsorted/142de6450.h"
#include "unsorted/1437252e0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1464f3470::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v5;
    struct s_143725330_32 *v2;
    struct s_143725330_33 *v3;
    void *v4;
    uint32_t v6;
    uint32_t local_24;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143725330_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL || v2->f0x30_8 != 4) {
        return 0;
    }
    v3 = (struct s_143725330_33 *)sub_1401b01d0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x10_64;
        if (v4 != NULL) {
            v5 = VCALL(v4, 60)(v4);
            v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 == 0) {
                return v6;
            }
            VCALL(v4, 73)(v4, &local_24);
            if ((uint8_t)sub_142de6770(local_24, ((void *)(v1)))   != 0) {
                return v6;
            }
        }
    }
    return 0;
}
