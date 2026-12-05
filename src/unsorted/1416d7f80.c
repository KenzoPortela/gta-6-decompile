#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d7f80.h"
#include "unsorted/140004380.h"
#include "unsorted/140004870.h"
#include "unsorted/140007b80.h"
#include "unsorted/140886070.h"

int8_t sub_1416d7f80(struct s_1416d7fc0_0 *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_140004870;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1416d7fc0(a1, local_20);
}

int8_t sub_1416d7fc0(struct s_1416d7fc0_0 *a1, struct s_1416d7fc0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    void *v4;

    if (a1->f0x80_32 != 0) {
        v1 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        if (v1 == 0) {
            v3 = ((fn_t)v2)((void *)a1 + 128, a2);
        } else {
            v3 = ((fn_t)v2)(v1, (void *)a1 + 128);
        }
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    if (a1->f0xf8_32 - 1 >= 3) {
        return 0;
    }
    v4 = (void *)a1 + 8;
    v5 = a2->f0x8_64;
    v6 = a2->f0x0_64;
    if (v6 == 0) {
        v7 = ((fn_t)v5)(v4, a2);
    } else {
        v7 = ((fn_t)v5)(v6, v4);
    }
    if ((uint8_t)v7 != 0) {
        return 1;
    }
    return 0;
}
