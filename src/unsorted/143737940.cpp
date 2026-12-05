#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143737940.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140a51a70.h"
#include "unsorted/140a60570.h"
#include "unsorted/1437378e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452e9060.h"

int32_t class_1464ed8b0::vf6(struct s_14004dc20_0 *a2)
{
    struct s_140a60be0_0 *v1;
    uint64_t v2, v5;
    struct s_143737940_32 *v3;
    uint32_t v4;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[184];

    v1 = (struct s_140a60be0_0 *)sub_144e6ea00(a2, 0);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_143737940_32 *)sub_140a60af0(v1, 0);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452e9060(55) == 0) {
        v4 = 0;
    } else {
        local_1fc = 0xe6131226;
        if ((uint8_t)VCALL(v3, 11)(v3, &local_1fc, 0)   == 0) {
            local_1fc = 0xbec018ad;
        }
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        *(uint8_t *)&local_1f8[23] = 0;
        sub_140a51a70(((struct class_14631d910 *)(v3)), &local_1fc, ((struct s_1408b1e60_1 *)(local_1f8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v5 = *(uint64_u *)&local_1f8[216];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v4 = ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
    }
    return v4;
}
