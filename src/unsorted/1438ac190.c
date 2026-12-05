#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438ac190.h"
#include "unsorted/140001000.h"
#include "unsorted/14012d480.h"
#include "unsorted/14026cae0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1408fcdf0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"
#include "unsorted/1450af8d0.h"

int32_t sub_1438ac190(struct s_1438ac190_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_14026cae0_0 *v2;
    struct s_1438ac190_32 *v3;
    struct s_1438ac190_33 *v4;
    uint64_t v5;
    struct s_1408fcdf0_0 *v6;
    uint8_t local_3c[4];
    uint8_t local_38[16];
    uint8_t local_28[16];

    if ((a2 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14026cae0_0 *)sub_144e23bb0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_14026cae0(v2, 0) == 0) {
        return 0;
    }
    v3 = (struct s_1438ac190_32 *)sub_144dd7540(v1);
    if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
        if ((uint8_t)sub_1450b04f0(v3) == 0) {
            return 0;
        }
    }
    sub_144f92f10(local_38, a1);
    v4 = (struct s_1438ac190_33 *)sub_145042180(local_38);
    v5 = ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
    if (v4 != NULL) {
        v6 = (struct s_1408fcdf0_0 *)sub_144f92f40(v4->f0xc_32, v4->f0x10_64, v4->f0x1c_32);
        if ((((void *)v6 == a1) | (v6 == NULL)) == 0) {
            if ((uint8_t)sub_1408fcdf0(v6, local_28, local_3c, 0, 0) == 0) {
                v5 = 0;
                sub_1450422a0(local_38);
                return v5;
            }
            v5 = 0;
        }
        v5 = (v5 & 0xffffffffffffff00) | 1;
    }
    sub_1450422a0(local_38);
    return v5;
}
