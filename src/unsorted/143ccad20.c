#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ccad20.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1408087c0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eda060.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14506d5a0.h"

int8_t sub_143ccad20(uint64_t a1, struct s_143ccad20_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144eda060(v1) == 0) {
        v2 = 0;
    } else if ((uint8_t)sub_14506d5a0(v1) == 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144e72540(v1) != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144e52860(v1) != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144e23920(v1) != 0) {
        v2 = 0;
    } else if (((uint32_t)*(uint16_u *)(sub_144fa1860(v1) + 3672) & 0x1040) != 0) {
        v2 = 0;
    } else {
        v3 = (void *)(a1 & 0xfffffffffffffff0);
        if ((uint8_t)sub_1408087c0(*(uint32_u *)(v3 + 160), *(uint32_u *)(v3 + 164), a2->f0xa0_32, a2->f0xa4_32, 0) == 0) {
            v2 = 0;
        } else {
            v4 = sub_144efb010(v1);
            if ((uint8_t)v4 != 0) {
                v5 = sub_140082c90(a2, 37, v3);
                v4 = sub_144dc06c0((uint32_t)v5);
                if ((uint32_t)v4 < *(uint32_u *)&g_1492def48) {
                    return 0;
                }
            }
            v2 = 1;
        }
    }
    return v2;
}
