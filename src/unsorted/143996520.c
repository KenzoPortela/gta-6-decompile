#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143996520.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/14030c4a0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1420cad50.h"
#include "unsorted/145026bd0.h"

void sub_143996520(struct s_143996520_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_143996520_32 *v3;
    struct s_1420cad50_1 *v4;
    void *v5;
    uint8_t local_38[24];

    v1 = class_1462e6510__vf36((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return;
    }
    if (sub_14030c4a0(v3->f0x20_64, 0x369f66cd) != 0) {
        return;
    }
    sub_14021d8c0(local_38, a1->f0x8_64 & 0xfffffffffffffff0, 0, 0);
    v4 = (struct s_1420cad50_1 *)sub_14021d280(local_38);
    if (v4 != NULL) {
        sub_1404b0710(v3, 0x369f66cd, v4);
    }
    v5 = *(ptr_u *)&local_38[16];
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    return;
}
