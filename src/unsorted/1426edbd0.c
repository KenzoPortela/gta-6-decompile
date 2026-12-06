#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426edbd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006a130.h"
#include "unsorted/140c036e0.h"
#include "unsorted/14195ac80.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1452f71a0.h"

int32_t class_1462184c0__vf86(uint64_t a1, struct s_1426edbd0_1 *a2)
{
    uint32_t v1, v3, v10;
    struct s_1426edbd0_32 *v2;
    struct s_1426edbd0_33 *v4;
    struct s_1426edbd0_35 *v5;
    int32_t v6;
    struct s_1426edbd0_36 *v7;
    uint64_t v8, v9;

    if ((a2->f0xb1_8 & 4) == 0) {
        return 233;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1426edbd0_32 *)sub_1452f71a0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 2) != 0) {
            return 235;
        }
        if (((v2->f0x14_32 & 0x12) | (v3 & 0x10)) != 0) {
            return 235;
        }
    }
    v4 = (struct s_1426edbd0_33 *)sub_144da6540(v1);
    if (v4 != NULL) {
        if ((v4->f0x1008_8 & 2) != 0) {
            return 236;
        }
    }
    v5 = *(ptr_u *)(sub_144da10f0(v1) + 1616);
    v6 = v5->f0x10_32;
    if (v6 >= 0) {
        v7 = *(ptr_u *)((void *)v5 + ((int64_t)v6 << 3) + 32);
        if (v7 != NULL) {
            if ((v7->f0xd0_32 & 0x7ff) == 39) {
                return 237;
            }
        }
    }
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return 9;
    }
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        v8 = sub_144f3aef0(v1);
        if (v8 != 0) {
            v9 = sub_1450e52e0(v8 + 16, 117);
            if ((uint32_t)v9 != 0) {
                if ((uint32_t)sub_144dc06c0((uint32_t)v9, 117)   < 1000) {
                    return 238;
                }
            }
        }
    }
    v10 = (uint8_t)sub_14195ac80(a2) != 0 ? (uint32_t)1 : 239;
    return v10;
}
