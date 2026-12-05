#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14369d100.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1403dbce0.h"
#include "unsorted/1407bf010.h"
#include "unsorted/140b7d940.h"
#include "unsorted/140e5b240.h"
#include "unsorted/1452f7180.h"

int32_t class_1464ead50__vf74(uint64_t a1, void *a2)
{
    struct s_14369d100_32 *v1;
    struct s_14369d100_33 *v2;
    struct s_14369d100_35 *v3;
    uint32_t v4, v5;
    uint8_t local_30[8];

    v1 = *(ptr_u *)a2;
    sub_1407bf010(local_30, v1->f0x20_64, v1->f0x9c_32, 0);
    v2 = (struct s_14369d100_33 *)sub_1452f7180(*(uint32_u *)&local_30[4]);
    if (((v2 == NULL) | ((uint8_t)sub_140b7d940(local_30) ^ 1)) != 0) {
        return 71;
    }
    if ((*(uint8_t *)(v2->f0x10_64 + 865) & 0x10) == 0) {
        return 1;
    }
    v3 = (struct s_14369d100_35 *)sub_1403dbce0(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 479;
    } else if ((int32_t)v3->f0x11a0_32 < 1) {
        v4 = 1;
    } else if ((v3->f0x11cb_8 & 2) == 0) {
        v4 = 479;
    } else {
        v5 = v3->f0x338_32;
        v4 = *(int32_u *)((v5 < v3->f0x330_16 ? (uint64_t)v5 * 20 + v3->f0x328_64 : 0) + 12) < 1 ? (uint32_t)479 : 1;
    }
    return v4;
}
