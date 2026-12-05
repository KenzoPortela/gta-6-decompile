#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b4b540.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14076ac80.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/140ec2870.h"
#include "unsorted/143b4a500.h"
#include "unsorted/1453defa0.h"

int8_t sub_143b4b540(struct s_143b4a500_0 *a1, struct s_143b4b540_1 *a2)
{
    uint64_t v1;
    uint8_t local_20[16];

    if (a2->f0x494_8 == 0) {
        if ((a2->f0x5c0_8 & 0x24) != 0) goto L_b2;
        if ((uint8_t)sub_140585d30(a2->f0x5d8_64) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_14057a860() == 0) {
        return 0;
    }
L_b2:
    if ((uint8_t)sub_143b4a500(a1, a2) != 0) {
        return 0;
    }
    if ((a2->f0x5c0_8 & 2) == 0) {
        if ((uint8_t)sub_140579ad0((void *)a2 + 1072) == 0) {
            return 0;
        }
    }
    if (((uint8_t)~(uint32_t)a2->f0x5c2_16 & 0x14) != 0) {
        return 0;
    }
    sub_140c50210(local_20, a2->f0x5e0_16, a2->f0x5e8_64);
    v1 = sub_1453df180(*(uint16_u *)local_20, *(uint64_u *)&local_20[8]);
    if ((uint8_t)v1 != 0) {
        v1 = sub_140ec2870(local_20, a2->f0x0_32);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}
